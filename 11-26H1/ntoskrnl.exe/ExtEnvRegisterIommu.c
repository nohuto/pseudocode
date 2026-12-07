/*
 * XREFs of ExtEnvRegisterIommu
 * Callers:
 *     HalpIommuProcessIvhdEntry
 *     HalpIvtProcessDrhdEntry
 * Callees:
 *     __security_check_cookie
 *     HalpExtBuildResourceIdString
 *     HalpMmAllocateMemoryInternal
 *     memmove
 *     memset_0
 *     RtlCopyUnicodeString
 *     RtlInitUnicodeString
 */

__int64 __fastcall ExtEnvRegisterIommu(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ecx
  _QWORD *v6; // rdx
  _QWORD *v7; // rax
  bool v8; // si
  unsigned int v9; // eax
  unsigned __int16 Length; // r14
  unsigned int v11; // ebp
  void *MemoryInternal; // rax
  __int64 v13; // rbx
  unsigned int v14; // ecx
  unsigned __int64 v15; // rdx
  void *v16; // rcx
  __int64 v17; // rax
  _OWORD *v18; // rax
  unsigned int v19; // eax
  const void *v20; // rdx
  int v21; // eax
  __int64 *v22; // rax
  size_t SizeInWords; // [rsp+38h] [rbp-110h]
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-F8h] BYREF
  WCHAR SourceString[80]; // [rsp+60h] [rbp-E8h] BYREF

  DestinationString = 0LL;
  if ( *(_DWORD *)a1 == 1
    && *(_DWORD *)(a1 + 4) == 104
    && (v5 = *(_DWORD *)(a1 + 20), (v5 & 0xC0000000) == 0)
    && *(_DWORD *)(a1 + 72)
    && (v6 = *(_QWORD **)(a1 + 56), v6[1])
    && ((v5 & 2) == 0 || *(_QWORD *)(*(_QWORD *)(a1 + 64) + 72LL))
    && ((v5 & 0x40) == 0 || v6[15] && v6[16] && v6[17])
    && ((v5 & 0x20) == 0 && (v5 & 0x80u) == 0
     || (v7 = *(_QWORD **)(a1 + 64), v7[1])
     && v7[2]
     && v7[3]
     && v7[4]
     && v7[5]
     && ((v5 & 0x20) == 0 || v7[7] && v7[8] && v7[10] && v7[11] && v7[12])) )
  {
    v8 = 0;
    if ( !*(_DWORD *)(a1 + 16) )
    {
      v8 = *(_QWORD *)(a1 + 8) != 0LL;
    }
    LODWORD(SizeInWords) = 75;
    HalpExtBuildResourceIdString(
      1413894989,
      0,
      0x4300u,
      *(_WORD *)(a1 + 72),
      1u,
      0,
      *(_DWORD *)(a1 + 96),
      SizeInWords,
      SourceString);
    RtlInitUnicodeString(&DestinationString, SourceString);
    v9 = 536;
    if ( !v8 )
    {
      v9 = (*(_DWORD *)(a1 + 16) + 543) & 0xFFFFFFF8;
    }
    Length = DestinationString.Length;
    v11 = (v9 + DestinationString.Length + 9) & 0xFFFFFFF8;
    MemoryInternal = (void *)HalpMmAllocateMemoryInternal(v11, 1u);
    v13 = (__int64)MemoryInternal;
    if ( MemoryInternal )
    {
      memset_0(MemoryInternal, 0, v11);
      v15 = v13 + 543;
      if ( v8 )
      {
        v16 = *(void **)(a1 + 8);
        *(_QWORD *)(v13 + 16) = v16;
      }
      else
      {
        v16 = (void *)(v15 & 0xFFFFFFFFFFFFFFF8uLL);
        *(_QWORD *)(v13 + 16) = v15 & 0xFFFFFFFFFFFFFFF8uLL;
        v15 = (v15 & 0xFFFFFFFFFFFFFFF8uLL | 7) + *(unsigned int *)(a1 + 16);
      }
      *(_BYTE *)(v13 + 40) = 12;
      *(_QWORD *)(v13 + 520) = v15 & 0xFFFFFFFFFFFFFFF8uLL;
      v17 = *(_QWORD *)(a1 + 56);
      *(_OWORD *)(v13 + 56) = *(_OWORD *)v17;
      *(_OWORD *)(v13 + 72) = *(_OWORD *)(v17 + 16);
      *(_OWORD *)(v13 + 88) = *(_OWORD *)(v17 + 32);
      *(_OWORD *)(v13 + 104) = *(_OWORD *)(v17 + 48);
      *(_OWORD *)(v13 + 120) = *(_OWORD *)(v17 + 64);
      *(_OWORD *)(v13 + 136) = *(_OWORD *)(v17 + 80);
      *(_OWORD *)(v13 + 152) = *(_OWORD *)(v17 + 96);
      *(_OWORD *)(v13 + 168) = *(_OWORD *)(v17 + 112);
      *(_OWORD *)(v13 + 184) = *(_OWORD *)(v17 + 128);
      *(_QWORD *)(v13 + 200) = *(_QWORD *)(v17 + 144);
      v18 = *(_OWORD **)(a1 + 64);
      if ( v18 )
      {
        *(_OWORD *)(v13 + 208) = *v18;
        *(_OWORD *)(v13 + 224) = v18[1];
        *(_OWORD *)(v13 + 240) = v18[2];
        *(_OWORD *)(v13 + 256) = v18[3];
        *(_OWORD *)(v13 + 272) = v18[4];
        *(_OWORD *)(v13 + 288) = v18[5];
        *(_OWORD *)(v13 + 304) = v18[6];
        *(_OWORD *)(v13 + 320) = v18[7];
        *(_OWORD *)(v13 + 336) = v18[8];
        *(_OWORD *)(v13 + 352) = v18[9];
        *(_OWORD *)(v13 + 368) = v18[10];
      }
      *(_DWORD *)(v13 + 24) = *(_DWORD *)(a1 + 16);
      *(_DWORD *)(v13 + 464) = *(_DWORD *)(a1 + 20);
      *(_DWORD *)(v13 + 44) = *(_DWORD *)(a1 + 40);
      *(_DWORD *)(v13 + 52) = *(_DWORD *)(a1 + 48);
      *(_DWORD *)(v13 + 48) = *(_DWORD *)(a1 + 44);
      *(_DWORD *)(v13 + 468) = *(_DWORD *)(a1 + 72);
      *(_DWORD *)(v13 + 472) = *(_DWORD *)(a1 + 76);
      *(_DWORD *)(v13 + 476) = *(_DWORD *)(a1 + 80);
      *(_DWORD *)(v13 + 480) = *(_DWORD *)(a1 + 84);
      *(_DWORD *)(v13 + 504) = *(_DWORD *)(a1 + 88);
      *(_DWORD *)(v13 + 432) = *(_DWORD *)(a1 + 92);
      *(_QWORD *)(v13 + 416) = *(_QWORD *)(v13 + 272);
      *(_QWORD *)(v13 + 424) = *(_QWORD *)(v13 + 264);
      *(_QWORD *)(v13 + 400) = 0LL;
      *(_QWORD *)(v13 + 392) = 0LL;
      *(_DWORD *)(v13 + 408) = 0;
      v19 = *(_DWORD *)(a1 + 16);
      if ( v19 )
      {
        v20 = *(const void **)(a1 + 8);
        if ( v20 )
        {
          memmove(v16, v20, v19);
        }
      }
      v21 = *(_DWORD *)(a1 + 96);
      *(_WORD *)(v13 + 512) = 0;
      *(_WORD *)(v13 + 514) = Length + 2;
      *(_DWORD *)(v13 + 508) = v21;
      RtlCopyUnicodeString((PUNICODE_STRING)(v13 + 512), &DestinationString);
      v22 = (__int64 *)qword_140FBBD38;
      if ( *(ULONG_PTR **)qword_140FBBD38 != &HalpIommuList )
      {
        __fastfail(3u);
      }
      ++HalpIommuCount;
      *(_QWORD *)v13 = &HalpIommuList;
      v14 = 0;
      *(_QWORD *)(v13 + 8) = v22;
      *v22 = v13;
      qword_140FBBD38 = v13;
      if ( a3 )
      {
        *a3 = *(_QWORD *)(v13 + 16);
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v14;
}
