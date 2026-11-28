/*
 * XREFs of TxfDoWriteFileLogging @ 0x140105448
 * Callers:
 *     TxfLogPriorToWrite @ 0x140037B08 (TxfLogPriorToWrite.c)
 *     TxfLogOldStreamData @ 0x14010607C (TxfLogOldStreamData.c)
 * Callees:
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfAddFileIdentityToLogRec @ 0x14016F48C (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x14016FBC4 (TxfAddUnicodeStringToLogRec.c)
 *     TxfTransWriteLogArray @ 0x140196C34 (TxfTransWriteLogArray.c)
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
  __int64 v9; // r15
  char v11; // bl
  char v12; // cl
  int v13; // eax
  unsigned __int64 v14; // r13
  int v15; // edx
  __int64 v16; // r8
  __int64 v17; // rcx
  int v18; // ebx
  unsigned __int16 v19; // r15
  __int64 v20; // rdx
  unsigned __int16 v21; // r15
  BOOLEAN v22; // al
  struct _ERESOURCE *v23; // rcx
  __int64 v24; // rbx
  char v25; // al
  __int64 v26; // rax
  __int64 v27; // rdx
  _QWORD *v28; // rcx
  __int64 *v29; // rcx
  __int64 v30; // rax
  __int64 **v31; // rdx
  __int64 result; // rax
  char v33; // [rsp+50h] [rbp-268h]
  char v34; // [rsp+51h] [rbp-267h]
  _WORD v35[2]; // [rsp+54h] [rbp-264h] BYREF
  int v36; // [rsp+58h] [rbp-260h] BYREF
  unsigned int v37; // [rsp+5Ch] [rbp-25Ch]
  __int64 v38; // [rsp+60h] [rbp-258h]
  __int64 v39; // [rsp+68h] [rbp-250h]
  __int64 v40; // [rsp+70h] [rbp-248h]
  _QWORD *v41; // [rsp+78h] [rbp-240h]
  _QWORD v42[54]; // [rsp+80h] [rbp-238h] BYREF
  _QWORD *v43; // [rsp+230h] [rbp-88h] BYREF
  unsigned int v44[14]; // [rsp+238h] [rbp-80h]

  v9 = a4;
  v38 = a4;
  v39 = a2;
  v40 = a1;
  v41 = a3;
  v33 = 0;
  v11 = 1;
  v34 = 1;
  v37 = 0;
  memset(v42, 0, 0x1A4uLL);
  v42[2] = a3[1];
  LODWORD(v42[15]) = 0;
  HIDWORD(v42[0]) = 6;
  if ( v9 )
  {
    v13 = 0;
    if ( a7 )
    {
      LOWORD(v42[0]) = 3;
      v12 = 3;
    }
    else
    {
      LOWORD(v42[0]) = 1;
      v12 = 1;
    }
    v14 = a6;
  }
  else
  {
    if ( a8 && (*(_BYTE *)(a7 + 30) & 2) != 0 )
    {
      LOWORD(v42[0]) = 3;
      LODWORD(v42[15]) = 1;
      v12 = 3;
      v13 = 1;
    }
    else
    {
      LOWORD(v42[0]) = 2;
      v12 = 2;
      v13 = 0;
    }
    v14 = 0LL;
  }
  if ( a9 && (v12 & 2) != 0 )
    LODWORD(v42[15]) = v13 | 2;
  v42[1] = a3[39];
  do
  {
    if ( a7 && v11 )
    {
      WORD2(v42[19]) = *(_WORD *)(a7 + 28);
      v42[18] = CLFS_LSN_INVALID_EXT.ullOffset;
      v42[16] = *(_QWORD *)a7;
      LODWORD(v42[19]) = *(_DWORD *)(a7 + 24);
      LODWORD(v42[20]) = *(_DWORD *)(a7 + 32);
      BYTE6(v42[19]) = *(_BYTE *)(a7 + 30);
      v42[17] = *(_QWORD *)(a7 + 8);
      v15 = 16 * LODWORD(v42[19]) + 164;
      v36 = v15;
      v16 = 0LL;
      if ( 8 * LODWORD(v42[19]) )
      {
        do
        {
          *((_WORD *)&v42[20] + v16 + 2) = *(_WORD *)(a7 + 2 * v16 + 36);
          v16 = (unsigned int)(v16 + 1);
        }
        while ( (unsigned int)v16 < 8 * LODWORD(v42[19]) );
        v9 = v38;
      }
    }
    else
    {
      v15 = 180;
      v36 = 180;
      LOWORD(v42[0]) = 1;
    }
    v43 = v42;
    v44[0] = v15;
    v35[0] = 1;
    TxfAddFileIdentityToLogRec(
      0,
      (unsigned int)&v43,
      (unsigned int)v35,
      (unsigned int)&v36,
      (__int64)&v42[10],
      (__int64)a3);
    v17 = *(_QWORD *)(v39 + 16);
    HIDWORD(v42[12]) = *(_DWORD *)(v17 + 4);
    TxfAddUnicodeStringToLogRec(
      (unsigned int)&v43,
      (unsigned int)v35,
      (unsigned int)&v36,
      (unsigned int)&v42[12],
      v17 + 8);
    v18 = (v42[0] & 2) != 0 ? v36 : 0;
    HIDWORD(v42[14]) = v36;
    LODWORD(v42[14]) = 0;
    if ( v9 )
    {
      v19 = v35[0];
      if ( v14 <= 0x2000 )
        v44[4 * v35[0]] = v14;
      else
        v44[4 * v35[0]] = 0x2000;
      v20 = v44[4 * v19];
      v14 -= v20;
      v42[13] = v37 + a5;
      LODWORD(v42[14]) = v20;
      *(_QWORD *)&v44[4 * v19 - 2] = v37 + v38;
      v21 = v19 + 1;
    }
    else
    {
      v21 = v35[0];
    }
    if ( (v42[0] & 1) != 0 && v34 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(a3[41] + 136LL), 1u);
      v22 = ClfsLsnInvalid((const CLFS_LSN *)(a3[41] + 120LL));
      v23 = *(struct _ERESOURCE **)(a3[41] + 136LL);
      if ( v22 )
      {
        ExReleaseResourceLite(v23);
        KeWaitForSingleObject((PVOID)(*(_QWORD *)(a3[40] + 24LL) + 856LL), Executive, 0, 0, 0LL);
        v33 = 1;
      }
      else
      {
        ExReleaseResourceLite(v23);
      }
    }
    v24 = TxfTransWriteLogArray(
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v39 + 16) + 64LL) + 24LL),
            (unsigned int)&v43,
            v21,
            0,
            v40,
            0,
            0,
            v18,
            0LL);
    v25 = v33;
    if ( v33 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a3[41] + 136LL), 1u);
      if ( ClfsLsnInvalid((const CLFS_LSN *)(a3[41] + 120LL)) )
      {
        *(_QWORD *)(a3[41] + 120LL) = v24;
        v26 = a3[41] + 104LL;
        v27 = *(_QWORD *)v26;
        v28 = *(_QWORD **)(a3[41] + 112LL);
        if ( *(_QWORD *)(*(_QWORD *)v26 + 8LL) != v26
          || *v28 != v26
          || (*v28 = v27,
              *(_QWORD *)(v27 + 8) = v28,
              v29 = (__int64 *)(a3[41] + 104LL),
              v30 = a3[40] + 632LL,
              v31 = *(__int64 ***)(a3[40] + 640LL),
              *v31 != (__int64 *)v30) )
        {
          __fastfail(3u);
        }
        *v29 = v30;
        v29[1] = (__int64)v31;
        *v31 = v29;
        *(_QWORD *)(v30 + 8) = v29;
      }
      KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(a3[40] + 24LL) + 856LL), 0);
      ExReleaseResourceLite(*(PERESOURCE *)(a3[41] + 136LL));
      v25 = 0;
      v33 = 0;
    }
    if ( v25 )
      KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(a3[40] + 24LL) + 856LL), 0);
    if ( a7 )
    {
      if ( v34 )
        *(_QWORD *)(a7 + 16) = v24;
    }
    result = 2LL * v21;
    v37 += LODWORD(v42[result + 53]);
    v11 = 0;
    v34 = 0;
    v9 = v38;
  }
  while ( v14 );
  return result * 8;
}
