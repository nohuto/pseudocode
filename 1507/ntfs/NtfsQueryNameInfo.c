/*
 * XREFs of NtfsQueryNameInfo @ 0x1C00A3EA0
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00D1120 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfCurrentCommittedVersion @ 0x1C00406DC (TxfCurrentCommittedVersion.c)
 *     TxfCheckForDefaultReader @ 0x1C0047F90 (TxfCheckForDefaultReader.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C00A3CA4 (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     TxfDereferenceTxfVscb @ 0x1C01AF668 (TxfDereferenceTxfVscb.c)
 */

__int64 __fastcall NtfsQueryNameInfo(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5, int *a6, __int64 a7)
{
  __int64 v8; // r10
  unsigned int v9; // r12d
  _UNICODE_STRING *v10; // rbx
  char v11; // r9
  char v12; // dl
  char v13; // r13
  __int64 v14; // rcx
  const void **v15; // r8
  unsigned __int16 v16; // dx
  unsigned int v17; // edx
  _WORD *v18; // r13
  unsigned int v19; // edi
  int v20; // eax
  unsigned int Length; // esi
  unsigned int v22; // edi
  __int16 v23; // ax
  _WORD *v24; // rsi
  _WORD *v25; // rsi
  unsigned int v26; // r14d
  unsigned int v27; // r15d
  _WORD *v28; // rsi
  unsigned int v29; // r14d
  __int64 v30; // r11
  int v31; // eax
  __int64 v32; // rcx
  __int64 v33; // rax
  const void **v34; // rdx
  unsigned __int16 v35; // ax
  _QWORD *v37; // rdx
  __int64 v38; // rcx
  PWCH Buffer; // rcx
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rcx
  int v43; // ebx
  __int64 v44; // rdi
  char v45; // [rsp+30h] [rbp-E8h]
  char v46; // [rsp+31h] [rbp-E7h]
  char v47; // [rsp+32h] [rbp-E6h] BYREF
  char v48; // [rsp+33h] [rbp-E5h]
  unsigned int v49; // [rsp+34h] [rbp-E4h]
  __int64 v50; // [rsp+38h] [rbp-E0h]
  int v51[2]; // [rsp+40h] [rbp-D8h] BYREF
  const void **v52; // [rsp+48h] [rbp-D0h]
  __int64 v53; // [rsp+50h] [rbp-C8h]
  unsigned __int16 v54; // [rsp+58h] [rbp-C0h]
  _BYTE Src[14]; // [rsp+5Ah] [rbp-BEh] BYREF
  __int64 v56; // [rsp+68h] [rbp-B0h]
  _WORD *v57; // [rsp+70h] [rbp-A8h]
  _UNICODE_STRING *v58; // [rsp+78h] [rbp-A0h]
  _UNICODE_STRING v59; // [rsp+80h] [rbp-98h] BYREF
  _QWORD v60[10]; // [rsp+90h] [rbp-88h] BYREF

  v48 = a4;
  v56 = a2;
  v8 = a1;
  v50 = a1;
  v9 = 0;
  v10 = 0LL;
  v58 = 0LL;
  v52 = 0LL;
  v53 = 0LL;
  v54 = 0;
  memset(Src, 0, sizeof(Src));
  v11 = 0;
  v45 = 0;
  v12 = 0;
  v46 = 0;
  *(_QWORD *)v51 = 0LL;
  v13 = 0;
  v47 = 0;
  v59.Buffer = 0LL;
  *(_DWORD *)a5 = 0;
  *(_WORD *)(a5 + 4) = 0;
  *a6 -= 4;
  v14 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 296LL);
  if ( v14 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v14 + 136), 1u);
    v11 = 1;
    v45 = 1;
    if ( a7 )
    {
      v40 = *(_QWORD *)(a7 + 80);
      if ( v40 && *(_DWORD *)(v40 + 36)
        || *(int *)(a7 + 4) >= 0
        && (!v40 || !*(_QWORD *)(v40 + 56))
        && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 296LL) + 4LL) & 0x200000) != 0 )
      {
        v12 = 1;
        v46 = 1;
      }
      else
      {
        v12 = 0;
      }
      if ( (*(_DWORD *)(a7 + 8) & 0x20) != 0 )
      {
        v41 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 296LL) + 24LL);
        if ( !v41 || (*(_DWORD *)(v41 + 16) & 2) != 0 )
          v13 = 1;
      }
    }
    else
    {
      TxfCheckForDefaultReader(v56, a3, (__int64 *)v51);
      if ( *(_QWORD *)v51 )
      {
        TxfDereferenceTxfVscb(v51[0]);
        v11 = 0;
        v45 = 0;
        v12 = 1;
        v46 = 1;
        *(_QWORD *)v51 = 0LL;
      }
      else
      {
        v12 = 0;
        v11 = 1;
      }
    }
    if ( v11 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 296LL) + 136LL));
      v11 = 0;
      v45 = 0;
      v12 = v46;
    }
    v8 = v50;
  }
  if ( !v48 && a7 && !v13 && ((*(_DWORD *)(a7 + 4) & 8) == 0 || (*(_DWORD *)(a7 + 8) & 8) != 0) )
  {
    v10 = (_UNICODE_STRING *)(a7 + 16);
    v58 = (_UNICODE_STRING *)(a7 + 16);
  }
  if ( !v10 )
  {
    v37 = 0LL;
    if ( a7 )
    {
      if ( (*(_DWORD *)(a7 + 4) & 0x80u) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(v8, -1073741790, 986445);
          v8 = v50;
        }
        NtfsRaiseStatusInternal(v8, -1073741790, 0, 0, 986445LL);
      }
      v38 = *(_QWORD *)(a7 + 72);
      if ( !v38 || (*(_DWORD *)(v38 + 4) & 2) != 0 )
      {
        if ( (*(_DWORD *)(a7 + 8) & 8) != 0 )
        {
          v42 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 280LL);
          if ( v42 )
          {
            if ( _InterlockedCompareExchange((volatile signed __int32 *)(v42 + 132), 4, 4) == 2 )
            {
              memset(v60, 0, 0x44uLL);
              v60[0] = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 280LL) + 80LL) + 168LL)
                                 + 8LL);
              LOBYTE(v60[8]) = 1;
              v37 = v60;
              v8 = v50;
            }
            v53 = v54;
          }
        }
      }
      else
      {
        v37 = *(_QWORD **)(v38 + 208);
      }
    }
    if ( v48 && !v37 && a7 && (*(_DWORD *)(a7 + 4) & 8) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(v8, -1073741811, 986511);
        v8 = v50;
      }
      NtfsRaiseStatusInternal(v8, -1073741811, 0, 0, 986511LL);
    }
    LODWORD(v56) = NtfsBuildNormalizedNameWithSystemSpecialCases(v8, a3, &v59, &v47, 1, (__int64)v37);
    if ( (int)v56 < 0 )
    {
      v43 = v56;
      v44 = v50;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v50, v56, 986533);
      NtfsRaiseStatusInternal(v44, v43, 0, 0, 986533LL);
    }
    v10 = &v59;
    v58 = &v59;
    v12 = v46;
    v11 = v45;
  }
  *(_DWORD *)a5 = v10->Length;
  if ( v12
    && (v32 = *(_QWORD *)(a3 + 512)) != 0
    && (*(_DWORD *)(v32 + 24) & 0x10) != 0
    && (v33 = TxfCurrentCommittedVersion(v32, v11, 1), (*(_QWORD *)v51 = v33) != 0LL) )
  {
    v34 = (const void **)(v33 + 136);
    v35 = *(_WORD *)(v33 + 136);
    if ( v35 )
    {
      *(_DWORD *)a5 += v35 + 2;
      v15 = v34;
      v52 = v34;
      goto LABEL_11;
    }
  }
  else
  {
    v15 = (const void **)(a3 + 248);
    v16 = *(_WORD *)(a3 + 248);
    if ( v16 && (*(_DWORD *)(a3 + 240) != 160 || v16 != 8 || **(_QWORD **)(a3 + 256) != *(_QWORD *)L"$I30") )
    {
      *(_DWORD *)a5 += v16 + 2;
      v52 = (const void **)(a3 + 248);
      goto LABEL_11;
    }
  }
  v15 = v52;
LABEL_11:
  v17 = *(_DWORD *)(a3 + 240);
  if ( v17 == 128
    || v17 == 160 && ((v23 = *(_WORD *)(a3 + 248)) == 0 || v23 == 8 && **(_QWORD **)(a3 + 256) == *(_QWORD *)L"$I30") )
  {
    v18 = *(_WORD **)&Src[6];
  }
  else
  {
    v18 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 4656LL) + 160LL * ((v17 >> 4) - 1));
    v30 = -1LL;
    do
      ++v30;
    while ( v18[v30] );
    v53 = 2 * v30;
    v54 = 2 * v30;
    *(_WORD *)Src = 2 * v30;
    *(_QWORD *)&Src[6] = v18;
    v31 = (unsigned __int16)(2 * v30) + *(_DWORD *)a5 + 2;
    *(_DWORD *)a5 = v31;
    if ( !v15 )
      *(_DWORD *)a5 = v31 + 2;
  }
  v19 = *(_DWORD *)a5;
  v20 = *a6;
  if ( (unsigned int)*a6 < *(_DWORD *)a5 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -2147483643, 986617);
    v9 = -2147483643;
    v20 = *a6;
    v19 = *a6 & 0xFFFFFFFE;
    v18 = *(_WORD **)&Src[6];
    v53 = v54;
  }
  *a6 = v20 - v19;
  Length = v19;
  if ( v10->Length <= v19 )
    Length = v10->Length;
  v49 = Length;
  if ( Length )
    memmove((void *)(a5 + 4), v10->Buffer, Length);
  v22 = v19 - Length;
  v49 = v22;
  if ( v22 )
  {
    v24 = (_WORD *)(v10->Length + a5 + 4);
    *v24 = 58;
    v25 = v24 + 1;
    v57 = v25;
    v26 = v22 - 2;
    v49 = v22 - 2;
    if ( v52 && v22 != 2 )
    {
      v27 = *(unsigned __int16 *)v52;
      if ( v26 < v27 )
        v27 = v22 - 2;
      memmove(v25, v52[1], v27);
      v26 -= v27;
      v49 = v26;
      v25 += (unsigned __int64)v27 >> 1;
      v57 = v25;
    }
    if ( v18 && v26 )
    {
      *v25 = 58;
      v28 = v25 + 1;
      v57 = v28;
      v29 = v26 - 2;
      v49 = v29;
      if ( v29 >= (unsigned __int16)v53 )
        v29 = (unsigned __int16)v53;
      memmove(v28, v18, v29);
    }
  }
  if ( *(_QWORD *)v51 )
    TxfDereferenceTxfVscb(v51[0]);
  if ( v47 )
  {
    Buffer = v10->Buffer;
    if ( Buffer )
      ExFreePoolWithTag(Buffer, 0);
  }
  return v9;
}
