/*
 * XREFs of TxfDoWriteFileLogging @ 0x1C01C3764
 * Callers:
 *     TxfLogPriorToWrite @ 0x1C00461E0 (TxfLogPriorToWrite.c)
 *     TxfLogOldStreamData @ 0x1C01C5000 (TxfLogOldStreamData.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C01C71BC (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C01C7DC0 (TxfAddUnicodeStringToLogRec.c)
 *     TxfTransWriteLogArray @ 0x1C01DAD88 (TxfTransWriteLogArray.c)
 */

__int64 __fastcall TxfDoWriteFileLogging(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5,
        unsigned __int64 a6,
        __int64 a7,
        int a8,
        int a9)
{
  char v11; // r13
  char v12; // bl
  int v13; // ecx
  unsigned __int64 v14; // r12
  int v15; // edx
  __int64 i; // r8
  __int64 v17; // rax
  int v18; // ebx
  __int64 v19; // r9
  __int64 v20; // r8
  __int64 v21; // rdx
  BOOLEAN v22; // al
  struct _ERESOURCE *v23; // rcx
  __int64 v24; // rbx
  __int64 v25; // rax
  __int64 v26; // rdx
  _QWORD *v27; // rcx
  __int64 *v28; // rax
  __int64 v29; // rcx
  __int64 **v30; // rdx
  __int64 result; // rax
  _WORD v32[2]; // [rsp+50h] [rbp-268h] BYREF
  char v33; // [rsp+54h] [rbp-264h]
  char v34; // [rsp+55h] [rbp-263h]
  int v35; // [rsp+58h] [rbp-260h] BYREF
  unsigned int v36; // [rsp+5Ch] [rbp-25Ch]
  __int64 v37; // [rsp+60h] [rbp-258h]
  _QWORD *v38; // [rsp+68h] [rbp-250h]
  __int64 v39; // [rsp+70h] [rbp-248h]
  __int64 v40; // [rsp+78h] [rbp-240h]
  _QWORD v41[54]; // [rsp+80h] [rbp-238h] BYREF
  _QWORD *v42; // [rsp+230h] [rbp-88h] BYREF
  _DWORD v43[14]; // [rsp+238h] [rbp-80h]

  v39 = a4;
  v37 = a2;
  v40 = a1;
  v38 = a3;
  v11 = 0;
  v34 = 0;
  v12 = 1;
  v33 = 1;
  v36 = 0;
  memset(v41, 0, 0x1A4uLL);
  v41[2] = a3[1];
  v13 = 0;
  LODWORD(v41[15]) = 0;
  HIDWORD(v41[0]) = 6;
  if ( a4 )
  {
    if ( a7 )
      LOWORD(v41[0]) = 3;
    else
      LOWORD(v41[0]) = 1;
    v14 = a6;
  }
  else
  {
    if ( a8 && (*(_BYTE *)(a7 + 30) & 2) != 0 )
    {
      LOWORD(v41[0]) = 3;
      v13 = 1;
      LODWORD(v41[15]) = 1;
    }
    else
    {
      LOWORD(v41[0]) = 2;
    }
    v14 = 0LL;
  }
  if ( a9 && (v41[0] & 2) != 0 )
    LODWORD(v41[15]) = v13 | 2;
  v41[1] = a3[36];
  do
  {
    if ( a7 && v12 )
    {
      WORD2(v41[19]) = *(_WORD *)(a7 + 28);
      v41[18] = CLFS_LSN_INVALID_EXT.ullOffset;
      v41[16] = *(_QWORD *)a7;
      LODWORD(v41[19]) = *(_DWORD *)(a7 + 24);
      LODWORD(v41[20]) = *(_DWORD *)(a7 + 32);
      BYTE6(v41[19]) = *(_BYTE *)(a7 + 30);
      v41[17] = *(_QWORD *)(a7 + 8);
      v15 = 16 * (LODWORD(v41[19]) - 1) + 180;
      v35 = v15;
      for ( i = 0LL; (unsigned int)i < 8 * LODWORD(v41[19]); i = (unsigned int)(i + 1) )
        *((_WORD *)&v41[20] + i + 2) = *(_WORD *)(a7 + 2 * i + 36);
    }
    else
    {
      v15 = 180;
      v35 = 180;
      LOWORD(v41[0]) = 1;
    }
    v42 = v41;
    v43[0] = v15;
    v32[0] = 1;
    TxfAddFileIdentityToLogRec(
      0,
      (unsigned int)&v42,
      (unsigned int)v32,
      (unsigned int)&v35,
      (__int64)&v41[10],
      (__int64)a3);
    v17 = *(_QWORD *)(v37 + 16);
    HIDWORD(v41[12]) = *(_DWORD *)(v17 + 4);
    TxfAddUnicodeStringToLogRec(
      (unsigned int)&v42,
      (unsigned int)v32,
      (unsigned int)&v35,
      (unsigned int)&v41[12],
      v17 + 8);
    v18 = (v41[0] & 2) != 0 ? v35 : 0;
    HIDWORD(v41[14]) = v35;
    LODWORD(v41[14]) = 0;
    v19 = v39;
    if ( v39 )
    {
      v20 = 4LL * v32[0];
      if ( v14 <= 0x2000 )
        v43[4 * v32[0]] = v14;
      else
        v43[4 * v32[0]] = 0x2000;
      v21 = (unsigned int)v43[v20];
      v14 -= v21;
      v41[13] = v36 + a5;
      LODWORD(v41[14]) = v21;
      *(_QWORD *)&v43[v20 - 2] = v36 + v19;
      ++v32[0];
    }
    if ( (v41[0] & 1) != 0 && v33 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(a3[37] + 136LL), 1u);
      v22 = ClfsLsnInvalid((const CLFS_LSN *)(a3[37] + 120LL));
      v23 = *(struct _ERESOURCE **)(a3[37] + 136LL);
      if ( v22 )
      {
        ExReleaseResourceLite(v23);
        KeWaitForSingleObject((PVOID)(*(_QWORD *)(a3[35] + 24LL) + 856LL), Executive, 0, 0, 0LL);
        v11 = 1;
        v34 = 1;
      }
      else
      {
        ExReleaseResourceLite(v23);
      }
    }
    v24 = TxfTransWriteLogArray(
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v37 + 16) + 64LL) + 24LL),
            (unsigned int)&v42,
            v32[0],
            0,
            v40,
            0,
            0,
            v18,
            0LL);
    if ( v11 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a3[37] + 136LL), 1u);
      if ( ClfsLsnInvalid((const CLFS_LSN *)(a3[37] + 120LL)) )
      {
        *(_QWORD *)(a3[37] + 120LL) = v24;
        v25 = a3[37] + 104LL;
        v26 = *(_QWORD *)v25;
        v27 = *(_QWORD **)(a3[37] + 112LL);
        if ( *(_QWORD *)(*(_QWORD *)v25 + 8LL) != v25 || *v27 != v25 )
          __fastfail(3u);
        *v27 = v26;
        *(_QWORD *)(v26 + 8) = v27;
        v28 = (__int64 *)(a3[37] + 104LL);
        v29 = a3[35] + 632LL;
        v30 = *(__int64 ***)(a3[35] + 640LL);
        *v28 = v29;
        v28[1] = (__int64)v30;
        if ( *v30 != (__int64 *)v29 )
          __fastfail(3u);
        *v30 = v28;
        *(_QWORD *)(v29 + 8) = v28;
      }
      KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(a3[35] + 24LL) + 856LL), 0);
      ExReleaseResourceLite(*(PERESOURCE *)(a3[37] + 136LL));
      v11 = 0;
      v34 = 0;
    }
    if ( a7 )
    {
      if ( v33 )
        *(_QWORD *)(a7 + 16) = v24;
    }
    result = 2LL * v32[0];
    v36 += LODWORD(v41[2 * v32[0] + 53]);
    v12 = 0;
    v33 = 0;
  }
  while ( v14 );
  return result;
}
