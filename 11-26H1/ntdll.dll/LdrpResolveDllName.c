/*
 * XREFs of LdrpResolveDllName
 * Callers:
 *     LdrpAppCompatRedirect
 *     LdrpFindLoadedDll
 *     LdrpFindLoadedDllInternal
 *     LdrpMapDllFullPath
 *     LdrpSearchPath
 * Callees:
 *     LdrpGetFullPath
 *     LdrpGetNtPathFromDosPath
 *     LdrpLogInternal
 *     memmove
 *     RtlpAllocateAtom
 *     RtlpSysVolFree
 */

__int64 __fastcall LdrpResolveDllName(__m128i *a1, UNICODE_STRING *a2, __int64 a3, _OWORD *a4, __int16 a5)
{
  unsigned int v9; // r12d
  bool v10; // bp
  __int64 v11; // rsi
  PVOID Atom; // rax
  const void *v13; // r15
  unsigned int v14; // ebx
  UNICODE_STRING *v15; // rcx
  bool v16; // zf
  NTSTATUS NtPathFromDosPath; // eax
  unsigned int v18; // ebx
  __m128i v19; // xmm0
  unsigned __int16 v20; // r9
  unsigned __int64 v21; // xmm0_8
  unsigned __int16 v22; // dx
  __int16 v23; // cx
  __int64 v24; // rax
  __int16 v25; // dx
  unsigned __int64 v26; // rcx
  unsigned __int64 v28; // rax
  __int64 v29; // rcx
  int FullPath; // eax
  __m128i Src; // [rsp+40h] [rbp-58h] BYREF

  Src = 0LL;
  v9 = 0;
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrfind.c", 1731LL, "LdrpResolveDllName", 3, "DLL name: %wZ\n", a1);
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrfind.c", 1732LL, "LdrpResolveDllName", 5, "%wZ\n", a1);
  if ( (a5 & 0x200) != 0 )
  {
    v10 = 0;
    Src = *a1;
  }
  else
  {
    FullPath = LdrpGetFullPath(a1, (__int64)a2);
    v18 = FullPath;
    if ( FullPath < 0 )
    {
      LdrpLogInternal(
        (__int64)"minkernel\\ldr\\ldrfind.c",
        1853LL,
        "LdrpResolveDllName",
        4,
        "Status: 0x%08lx\n",
        FullPath);
      goto LABEL_15;
    }
    v15 = a2 + 1;
    v16 = &a2[1] == (UNICODE_STRING *)a2->Buffer;
    Src = *(__m128i *)a2;
    v10 = !v16;
    if ( !v16 )
    {
      a2->Buffer = &v15->Length;
      v15->Length = 0;
      a2->MaximumLength = 256;
      goto LABEL_9;
    }
  }
  v11 = Src.m128i_u16[0];
  Atom = 0LL;
  v13 = (const void *)Src.m128i_i64[1];
  Src.m128i_i32[0] = 0;
  Src.m128i_i64[1] = 0LL;
  v14 = v11 + 2;
  if ( (unsigned int)(v11 + 2) > 0xFFFE )
  {
    v18 = -1073741562;
  }
  else if ( (v14 & 1) != 0 )
  {
    v18 = -1073741811;
  }
  else
  {
    Atom = RtlpAllocateAtom(v14);
    Src.m128i_i64[1] = (__int64)Atom;
    if ( Atom )
    {
      Src.m128i_i16[1] = v11 + 2;
      v10 = 1;
      memmove(Atom, v13, v11 + 2);
      Src.m128i_i16[0] = v11;
LABEL_9:
      a2->Length = 0;
      NtPathFromDosPath = LdrpGetNtPathFromDosPath(&Src, a2);
      v18 = NtPathFromDosPath;
      if ( NtPathFromDosPath >= 0 )
      {
        v19 = Src;
        v20 = _mm_cvtsi128_si32(Src);
        *a4 = Src;
        v21 = _mm_srli_si128(v19, 8).m128i_u64[0];
        v22 = v20 >> 1;
        if ( v20 >> 1 )
        {
          do
          {
            v23 = *(_WORD *)(v21 + 2LL * v22 - 2);
            if ( v23 == 92 )
            {
              break;
            }
            if ( v23 == 47 )
            {
              break;
            }
            --v22;
          }
          while ( v22 );
        }
        v24 = v22;
        v25 = 2 * v22;
        *(_WORD *)a3 = v20 - v25;
        v26 = v21 + 2 * v24;
        LOWORD(v24) = Src.m128i_i16[1] - v25;
        *(_QWORD *)(a3 + 8) = v26;
        *(_WORD *)(a3 + 2) = v24;
        LdrpLogInternal((__int64)"minkernel\\ldr\\ldrfind.c", 1853LL, "LdrpResolveDllName", 4, "Status: 0x%08lx\n", v18);
        goto LABEL_15;
      }
      v28 = (unsigned int)(NtPathFromDosPath + 1073741809);
      if ( (unsigned int)v28 <= 0x2C && (v29 = 0x1C3000000011LL, _bittest64(&v29, v28))
        || v18 == -2147483632
        || v18 == -1073741661 )
      {
        LdrpLogInternal(
          (__int64)"minkernel\\ldr\\ldrfind.c",
          1833LL,
          "LdrpResolveDllName",
          2,
          "Original status: 0x%08lx\n",
          v18);
        v9 = v18;
        v18 = -1073741515;
      }
      Atom = (PVOID)Src.m128i_i64[1];
      goto LABEL_21;
    }
    v18 = -1073741801;
  }
LABEL_21:
  if ( v10 )
  {
    if ( Atom )
    {
      RtlpSysVolFree(Atom);
      Src.m128i_i64[1] = 0LL;
    }
    Src.m128i_i32[0] = 0;
  }
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrfind.c", 1853LL, "LdrpResolveDllName", 4, "Status: 0x%08lx\n", v18);
  if ( v9 )
  {
    LdrpLogInternal((__int64)"minkernel\\ldr\\ldrfind.c", 1855LL, "LdrpResolveDllName", 6, "%x-%x\n", v9, v18);
    return v18;
  }
LABEL_15:
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrfind.c", 1857LL, "LdrpResolveDllName", 6, "%x\n", v18);
  return v18;
}
