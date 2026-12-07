/*
 * XREFs of EfsOpenFile
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EfsGetEfsStreamInfo
 *     EfsIsKeyDplWrapped
 *     EfspTraceLogAssert
 *     EfsReadEfsData
 *     EfsTriggerServiceStart
 */

__int64 __fastcall EfsOpenFile(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        _DWORD *a6,
        int a7,
        int a8,
        __int64 **a9,
        _QWORD *a10)
{
  signed int v12; // edi
  unsigned int v13; // r13d
  _DWORD *v14; // r14
  int v15; // r12d
  int v16; // esi
  char v17; // al
  int v18; // ecx
  _QWORD *v19; // rbx
  int v20; // r13d
  _DWORD *v22; // r10
  __int64 **v23; // rax
  __int64 v24; // rcx
  signed int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // rax
  bool v28; // zf
  char v29; // al
  void *v30; // rcx
  _DWORD *v31; // rcx
  signed int EfsStreamInfo; // eax
  __int64 v33; // rcx
  __int64 v34; // r8
  _QWORD *v35; // rdi
  void *v36; // rcx
  _QWORD *v37; // rsi
  void *v38; // rcx
  _DWORD *v39; // rcx
  __int64 v40; // r8
  int v41; // r9d
  int v42; // [rsp+30h] [rbp-C8h]
  int v43; // [rsp+34h] [rbp-C4h] BYREF
  unsigned int v44; // [rsp+38h] [rbp-C0h] BYREF
  int v45; // [rsp+3Ch] [rbp-BCh] BYREF
  int v46; // [rsp+40h] [rbp-B8h] BYREF
  _DWORD *v47; // [rsp+48h] [rbp-B0h] BYREF
  _QWORD *v48; // [rsp+50h] [rbp-A8h]
  signed int v49; // [rsp+58h] [rbp-A0h]
  _DWORD *v50; // [rsp+60h] [rbp-98h]
  _QWORD *v51; // [rsp+68h] [rbp-90h]
  __int64 v52; // [rsp+70h] [rbp-88h]
  __int64 v53; // [rsp+78h] [rbp-80h]
  __int64 **v54; // [rsp+80h] [rbp-78h]
  __int64 v55; // [rsp+88h] [rbp-70h]
  _EVENT_DATA_DESCRIPTOR v56; // [rsp+90h] [rbp-68h] BYREF
  int *v57; // [rsp+B0h] [rbp-48h]
  __int64 v58; // [rsp+B8h] [rbp-40h]

  v55 = a3;
  v53 = a1;
  v50 = a6;
  v54 = a9;
  v48 = a10;
  v52 = (__int64)a10;
  v12 = 0;
  v13 = 0;
  v44 = 0;
  v14 = 0LL;
  v47 = 0LL;
  v15 = 0;
  v45 = 0;
  v16 = 0;
  v43 = 0;
  LOBYTE(v46) = 0;
  if ( !byte_140097F24 )
  {
    return 3221225488LL;
  }
  if ( (a4 & 0x15) == 0 && (*(_WORD *)(a3 + 24) & 0x4000) != 0 )
  {
    return 0LL;
  }
  v17 = XboxCryptoSupported();
  v18 = a4 | 0x100;
  if ( !v17 )
  {
    v18 = a4;
  }
  v42 = v18;
  v19 = ExAllocateFromNPagedLookasideList(&Lookaside);
  *v48 = v19;
  if ( !v19 )
  {
    return 3221225626LL;
  }
  v51 = v19;
  v19[1] = 0LL;
  v19[2] = 0LL;
  v19[3] = 0LL;
  *(_DWORD *)v19 = 0;
  *((_DWORD *)v19 + 1) = a5;
  if ( (v42 & 0xF) == 1 )
  {
    *(_DWORD *)v19 = -1073741823;
    if ( a2 )
    {
      v12 = EfsReadEfsData(a2, v50, 0, (PVOID *)&v47, &v44, &v45);
      v49 = v12;
      v13 = v44;
      v14 = v47;
      v15 = v45;
    }
    if ( v12 < 0 || v15 != 0x10000 )
    {
      goto LABEL_9;
    }
    v31 = v14;
    v19[2] = v14;
    v14 = 0LL;
    EfsStreamInfo = EfsGetEfsStreamInfo(v31, v13, 1, &v43, 4);
    v12 = EfsStreamInfo;
    if ( EfsStreamInfo < 0 )
    {
      v40 = 884LL;
      goto LABEL_66;
    }
LABEL_76:
    v16 = v43;
    *((_DWORD *)v19 + 7) = v43;
    goto LABEL_9;
  }
  if ( (v42 & 0xF) == 2 )
  {
    v12 = EfsReadEfsData(v53, v50, 0, (PVOID *)&v47, &v44, &v45);
    if ( v45 != 0x10000 )
    {
      if ( (unsigned int)dword_140096288 > 5 && tlgKeywordOn((__int64)&dword_140096288, 0x200000000000LL) )
      {
        v46 = v41;
        v57 = &v46;
        v58 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140096288, byte_140075072, 0LL, 0LL, 3u, &v56);
      }
      v14 = v47;
      goto LABEL_9;
    }
    v22 = v47;
    v19[1] = v47;
    v14 = 0LL;
    *(_DWORD *)v19 = 4;
    v23 = v54;
    if ( *v54 )
    {
      *(_DWORD *)v19 = 536870916;
      if ( EfsIsKeyDplWrapped(v23) )
      {
        if ( v12 < 0 )
        {
          EfspTraceLogAssert(v24, 5, 734LL, v12);
        }
        v30 = (void *)v19[1];
        if ( v30 )
        {
          ExFreePoolWithTag(v30, 0);
          v19[1] = 0LL;
        }
        ExFreeToNPagedLookasideList(&Lookaside, v19);
        *v48 = 0LL;
        return 3221225506LL;
      }
    }
    else
    {
      *(_DWORD *)v19 = 1073741828;
    }
    v25 = EfsGetEfsStreamInfo(v22, v44, 1, &v43, 4);
    v12 = v25;
    if ( v25 < 0 )
    {
      EfspTraceLogAssert(v26, 5, 760LL, v25);
      v12 = -1073741790;
      v16 = v43;
      v20 = v42;
      goto LABEL_24;
    }
    v16 = v43;
    *((_DWORD *)v19 + 6) = v43;
    v20 = v42;
    if ( (v42 & 0x400) != 0 )
    {
      goto LABEL_24;
    }
    if ( (v42 & 0x100) != 0 )
    {
      if ( v16 == 3 )
      {
        goto LABEL_24;
      }
      v34 = 775LL;
    }
    else
    {
      if ( v16 != 3 || (v42 & 0x200) != 0 )
      {
LABEL_24:
        if ( (v20 & 0x10000) != 0 )
        {
          if ( (unsigned int)(v16 - 1) <= 1 && (v27 = v19[1], *(_DWORD *)(v27 + 4) == 1) )
          {
            v28 = (*(_BYTE *)(v27 + 14) & 2) == 0;
            v29 = v46;
            if ( !v28 )
            {
              v29 = 1;
            }
          }
          else
          {
            v29 = v46;
          }
          if ( v29 )
          {
            *(_DWORD *)v19 = 0;
          }
          else
          {
            *(_DWORD *)v19 |= 0x80000000;
          }
        }
        goto LABEL_10;
      }
      v34 = 779LL;
    }
    v12 = -1073741790;
    EfspTraceLogAssert(v26, 5, v34, 0xC0000022);
    goto LABEL_24;
  }
  if ( (v42 & 0xF) != 4 )
  {
    goto LABEL_9;
  }
  *(_DWORD *)v19 = -1073741822;
  if ( a2 )
  {
    v12 = EfsReadEfsData(a2, v50, 0, (PVOID *)&v47, &v44, &v45);
    v49 = v12;
    v13 = v44;
    v14 = v47;
    v15 = v45;
  }
  if ( v12 < 0 || v15 != 0x10000 )
  {
    goto LABEL_9;
  }
  v39 = v14;
  v19[2] = v14;
  v14 = 0LL;
  EfsStreamInfo = EfsGetEfsStreamInfo(v39, v13, 1, &v43, 4);
  v12 = EfsStreamInfo;
  if ( EfsStreamInfo >= 0 )
  {
    goto LABEL_76;
  }
  v40 = 951LL;
LABEL_66:
  EfspTraceLogAssert(v33, 5, v40, EfsStreamInfo);
  v12 = -1073741790;
  v16 = v43;
LABEL_9:
  LOBYTE(v20) = v42;
LABEL_10:
  if ( (*(_BYTE *)(v55 + 24) & 4) != 0 && (v20 & 5) != 0 && v16 != 3 )
  {
    v35 = v48;
    if ( *v48 )
    {
      v36 = (void *)v19[1];
      if ( v36 )
      {
        ExFreePoolWithTag(v36, 0);
        v19[1] = 0LL;
      }
      ExFreeToNPagedLookasideList(&Lookaside, v19);
      *v35 = 0LL;
    }
    if ( v14 )
    {
      ExFreePoolWithTag(v14, 0);
    }
    return 0LL;
  }
  if ( *(_DWORD *)v19 && v16 != 3 )
  {
    EfsTriggerServiceStart();
  }
  if ( v14 )
  {
    ExFreePoolWithTag(v14, 0);
  }
  if ( v12 < 0 )
  {
    v37 = v48;
    if ( *v48 )
    {
      v38 = (void *)v19[1];
      if ( v38 )
      {
        ExFreePoolWithTag(v38, 0);
        v19[1] = 0LL;
      }
      ExFreeToNPagedLookasideList(&Lookaside, v19);
      *v37 = 0LL;
    }
  }
  return (unsigned int)v12;
}
