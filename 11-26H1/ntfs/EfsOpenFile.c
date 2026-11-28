/*
 * XREFs of EfsOpenFile @ 0x1401F1310
 * Callers:
 *     <none>
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14003454C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x14003593C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     EfsTriggerServiceStart @ 0x1401F02A4 (EfsTriggerServiceStart.c)
 *     EfsIsKeyDplWrapped @ 0x1401F12B8 (EfsIsKeyDplWrapped.c)
 *     EfsGetEfsStreamInfo @ 0x1401F1EC0 (EfsGetEfsStreamInfo.c)
 *     EfsReadEfsData @ 0x1401F2EC8 (EfsReadEfsData.c)
 *     EfspTraceLogAssert @ 0x1401F3538 (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfsOpenFile(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        int a7,
        int a8,
        __int64 **a9,
        _QWORD *a10)
{
  int EfsData; // edi
  void *v13; // r14
  int v14; // r12d
  char v15; // al
  int v16; // ecx
  _QWORD *v17; // rbx
  int v18; // r13d
  void *v20; // r10
  __int64 **v21; // rax
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // rcx
  void *v25; // rcx
  void *v26; // rcx
  int EfsStreamInfo; // eax
  __int64 v28; // rcx
  _QWORD *v29; // rdi
  void *v30; // rcx
  _QWORD *v31; // rsi
  void *v32; // rcx
  void *v33; // rcx
  __int64 v34; // r8
  int v35; // r9d
  int v36; // [rsp+30h] [rbp-C8h]
  int v37; // [rsp+38h] [rbp-C0h] BYREF
  int v38; // [rsp+3Ch] [rbp-BCh] BYREF
  int v39; // [rsp+40h] [rbp-B8h] BYREF
  void *v40; // [rsp+48h] [rbp-B0h]
  _QWORD *v41; // [rsp+50h] [rbp-A8h]
  int v42; // [rsp+58h] [rbp-A0h]
  __int64 v43; // [rsp+60h] [rbp-98h]
  _QWORD *v44; // [rsp+68h] [rbp-90h]
  __int64 v45; // [rsp+70h] [rbp-88h]
  __int64 v46; // [rsp+78h] [rbp-80h]
  __int64 **v47; // [rsp+80h] [rbp-78h]
  __int64 v48; // [rsp+88h] [rbp-70h]
  char v49[32]; // [rsp+90h] [rbp-68h] BYREF
  int *v50; // [rsp+B0h] [rbp-48h]
  __int64 v51; // [rsp+B8h] [rbp-40h]

  v48 = a3;
  v46 = a1;
  v43 = a6;
  v47 = a9;
  v41 = a10;
  v45 = (__int64)a10;
  EfsData = 0;
  v37 = 0;
  v13 = 0LL;
  v40 = 0LL;
  v14 = 0;
  v38 = 0;
  LOBYTE(v39) = 0;
  if ( !byte_140097F24 )
    return 3221225488LL;
  if ( (a4 & 0x15) == 0 && (*(_WORD *)(a3 + 24) & 0x4000) != 0 )
    return 0LL;
  v15 = XboxCryptoSupported();
  v16 = a4 | 0x100;
  if ( !v15 )
    v16 = a4;
  v36 = v16;
  v17 = ExAllocateFromNPagedLookasideList(&Lookaside);
  *v41 = v17;
  if ( !v17 )
    return 3221225626LL;
  v44 = v17;
  v17[1] = 0LL;
  v17[2] = 0LL;
  v17[3] = 0LL;
  *(_DWORD *)v17 = 0;
  *((_DWORD *)v17 + 1) = a5;
  if ( (v36 & 0xF) == 1 )
  {
    *(_DWORD *)v17 = -1073741823;
    if ( a2 )
    {
      EfsData = EfsReadEfsData(a2, v43, (__int64)&v37, (__int64)&v38);
      v42 = EfsData;
      v13 = v40;
      v14 = v38;
    }
    if ( EfsData < 0 || v14 != 0x10000 )
      goto LABEL_9;
    v26 = v13;
    v17[2] = v13;
    v13 = 0LL;
    EfsStreamInfo = EfsGetEfsStreamInfo(v26, 4);
    EfsData = EfsStreamInfo;
    if ( EfsStreamInfo < 0 )
    {
      v34 = 884LL;
      goto LABEL_57;
    }
LABEL_65:
    *((_DWORD *)v17 + 7) = 0;
    goto LABEL_9;
  }
  if ( (v36 & 0xF) != 2 )
  {
    if ( (v36 & 0xF) != 4 )
      goto LABEL_9;
    *(_DWORD *)v17 = -1073741822;
    if ( a2 )
    {
      EfsData = EfsReadEfsData(a2, v43, (__int64)&v37, (__int64)&v38);
      v42 = EfsData;
      v13 = v40;
      v14 = v38;
    }
    if ( EfsData < 0 || v14 != 0x10000 )
      goto LABEL_9;
    v33 = v13;
    v17[2] = v13;
    v13 = 0LL;
    EfsStreamInfo = EfsGetEfsStreamInfo(v33, 4);
    EfsData = EfsStreamInfo;
    if ( EfsStreamInfo < 0 )
    {
      v34 = 951LL;
LABEL_57:
      EfspTraceLogAssert(v28, 5LL, v34, (unsigned int)EfsStreamInfo);
      EfsData = -1073741790;
LABEL_9:
      LOBYTE(v18) = v36;
      goto LABEL_10;
    }
    goto LABEL_65;
  }
  EfsData = EfsReadEfsData(v46, v43, (__int64)&v37, (__int64)&v38);
  if ( v38 != 0x10000 )
  {
    if ( (unsigned int)dword_140096288 > 5 && tlgKeywordOn((__int64)&dword_140096288, 0x200000000000LL) )
    {
      v39 = v35;
      v50 = &v39;
      v51 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140096288,
        byte_140075072,
        0LL,
        0LL,
        3u,
        (PEVENT_DATA_DESCRIPTOR)v49);
    }
    v13 = v40;
    goto LABEL_9;
  }
  v20 = v40;
  v17[1] = v40;
  v13 = 0LL;
  *(_DWORD *)v17 = 4;
  v21 = v47;
  if ( *v47 )
  {
    *(_DWORD *)v17 = 536870916;
    if ( EfsIsKeyDplWrapped(v21) )
    {
      if ( EfsData < 0 )
        EfspTraceLogAssert(v22, 5LL, 734LL, (unsigned int)EfsData);
      v25 = (void *)v17[1];
      if ( v25 )
      {
        ExFreePoolWithTag(v25, 0);
        v17[1] = 0LL;
      }
      ExFreeToNPagedLookasideList(&Lookaside, v17);
      *v41 = 0LL;
      return 3221225506LL;
    }
  }
  else
  {
    *(_DWORD *)v17 = 1073741828;
  }
  v23 = EfsGetEfsStreamInfo(v20, 4);
  EfsData = v23;
  if ( v23 < 0 )
  {
    EfspTraceLogAssert(v24, 5LL, 760LL, (unsigned int)v23);
    EfsData = -1073741790;
    v18 = v36;
  }
  else
  {
    *((_DWORD *)v17 + 6) = 0;
    v18 = v36;
    if ( (v36 & 0x400) == 0 && (v36 & 0x100) != 0 )
    {
      EfsData = -1073741790;
      EfspTraceLogAssert(v24, 5LL, 775LL, 3221225506LL);
    }
  }
  if ( (v18 & 0x10000) != 0 )
  {
    if ( (_BYTE)v39 )
      *(_DWORD *)v17 = 0;
    else
      *(_DWORD *)v17 |= 0x80000000;
  }
LABEL_10:
  if ( (*(_BYTE *)(v48 + 24) & 4) != 0 && (v18 & 5) != 0 )
  {
    v29 = v41;
    if ( *v41 )
    {
      v30 = (void *)v17[1];
      if ( v30 )
      {
        ExFreePoolWithTag(v30, 0);
        v17[1] = 0LL;
      }
      ExFreeToNPagedLookasideList(&Lookaside, v17);
      *v29 = 0LL;
    }
    if ( v13 )
      ExFreePoolWithTag(v13, 0);
    return 0LL;
  }
  if ( *(_DWORD *)v17 )
    EfsTriggerServiceStart();
  if ( v13 )
    ExFreePoolWithTag(v13, 0);
  if ( EfsData < 0 )
  {
    v31 = v41;
    if ( *v41 )
    {
      v32 = (void *)v17[1];
      if ( v32 )
      {
        ExFreePoolWithTag(v32, 0);
        v17[1] = 0LL;
      }
      ExFreeToNPagedLookasideList(&Lookaside, v17);
      *v31 = 0LL;
    }
  }
  return (unsigned int)EfsData;
}
