/*
 * XREFs of EfspPostCreate @ 0x1C01E6CC0
 * Callers:
 *     EfsFilePostCreate @ 0x1C01E6B10 (EfsFilePostCreate.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     EfspHasPrivilege @ 0x1C004B114 (EfspHasPrivilege.c)
 *     EfspPostCreateActionNeedsData @ 0x1C004B8B8 (EfspPostCreateActionNeedsData.c)
 *     EfspPostCreateImpersonateAndGetData @ 0x1C01E6FB8 (EfspPostCreateImpersonateAndGetData.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C01E71BC (EfspPostCreatePrepareAndSendFsctl.c)
 *     EfsFindInCache @ 0x1C01E8590 (EfsFindInCache.c)
 *     EfsRefreshCache @ 0x1C01E8C44 (EfsRefreshCache.c)
 *     MIDL_user_free @ 0x1C01EAA30 (MIDL_user_free.c)
 */

__int64 __fastcall EfspPostCreate(
        __int64 a1,
        __int64 a2,
        _IRP *a3,
        __int64 a4,
        __int64 a5,
        int a6,
        _QWORD *a7,
        _QWORD *a8,
        unsigned int a9,
        __int64 a10)
{
  void *v10; // rsi
  void *v11; // r14
  NTSTATUS EcpListFromIrp; // ebx
  char *v13; // r15
  bool v14; // zf
  int v15; // r15d
  void *v16; // rsi
  int Data; // ebx
  int v19; // [rsp+50h] [rbp-59h] BYREF
  void *v20; // [rsp+58h] [rbp-51h] BYREF
  void *v21; // [rsp+60h] [rbp-49h] BYREF
  PIRP Irp; // [rsp+68h] [rbp-41h]
  PECP_LIST EcpList; // [rsp+70h] [rbp-39h] BYREF
  __int64 v24; // [rsp+78h] [rbp-31h]
  __int64 v25; // [rsp+80h] [rbp-29h]
  __int64 v26; // [rsp+88h] [rbp-21h]
  __int64 v27; // [rsp+90h] [rbp-19h]
  int v28; // [rsp+98h] [rbp-11h] BYREF
  __int64 v29; // [rsp+9Ch] [rbp-Dh]
  int v30; // [rsp+A4h] [rbp-5h]

  v10 = 0LL;
  v11 = 0LL;
  v19 = 0;
  EcpListFromIrp = 0;
  v28 = 0;
  v13 = *(char **)(a10 + 8);
  v24 = a5;
  EcpList = 0LL;
  v14 = (*(_DWORD *)a10 & 0x40000000) == 0;
  v27 = a4;
  Irp = a3;
  v25 = a2;
  v26 = a1;
  v29 = 0LL;
  v30 = 0;
  v20 = 0LL;
  v21 = 0LL;
  if ( v14 && *a7 && *a8 && v13 && (unsigned __int8)EfsFindInCache(v13 + 16) )
    return (unsigned int)EcpListFromIrp;
  *(_DWORD *)a10 &= ~0x40000000u;
  if ( (*(_DWORD *)(*(_QWORD *)(v27 + 8) + 20LL) & 0x27) == 0 && (*(_DWORD *)a10 & 0x80000003) == 0x80000000 )
  {
    if ( v13 )
    {
      ExFreePoolWithTag(v13, 0);
      *(_QWORD *)(a10 + 8) = 0LL;
    }
    *(_DWORD *)a10 = -2147483640;
  }
  v15 = *(_DWORD *)a10 & 0xFFFFFFF;
  if ( !EfspPostCreateActionNeedsData(v15) )
    goto LABEL_22;
  if ( (unsigned int)(v15 - 1) <= 1 && (*(_DWORD *)(a10 + 4) & 1) != 0 )
    return (unsigned int)-1073741662;
  EcpListFromIrp = FsRtlGetEcpListFromIrp(Irp, &EcpList);
  if ( EcpListFromIrp < 0 )
    return (unsigned int)EcpListFromIrp;
  v16 = (void *)v24;
  Data = EfspPostCreateImpersonateAndGetData(a10, v24, a9, EcpList, &v21, &v20);
  if ( Data >= 0 )
    goto LABEL_21;
  if ( (unsigned int)(v15 - 1) <= 1 && EfspHasPrivilege(v16) )
  {
    *(_DWORD *)a10 = -2147483640;
    Data = 0;
  }
  if ( Data >= 0 )
  {
LABEL_21:
    v10 = v20;
    v11 = v21;
LABEL_22:
    EcpListFromIrp = EfspPostCreatePrepareAndSendFsctl(v26, v25, Irp, a10, a6, v11, v10, &v19, &v28);
    if ( EcpListFromIrp >= 0 && v19 && *a7 )
    {
      if ( (int)EfsRefreshCache(&v28, *a7, *a8) >= 0 )
      {
        *a7 = 0LL;
        *a8 = 0LL;
      }
      EcpListFromIrp = 0;
    }
    goto LABEL_28;
  }
  v10 = v20;
  EcpListFromIrp = -1073741790;
  v11 = v21;
LABEL_28:
  if ( v11 )
    MIDL_user_free(v11);
  if ( v10 )
    MIDL_user_free(v10);
  return (unsigned int)EcpListFromIrp;
}
