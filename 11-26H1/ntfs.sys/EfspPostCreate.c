/*
 * XREFs of EfspPostCreate
 * Callers:
 *     EfsFilePostCreate
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EdpEnforcementLog_AutomaticEncryption
 *     EdpEnforcementLog_FileAccessDenied
 *     EfsFindInCache
 *     EfspHasPrivilege
 *     EfspPostCreateActionNeedsData
 *     EfspPostCreateImpersonateAndGetData
 *     EfspPostCreatePrepareAndSendFsctl
 *     EfspTraceLogAssert
 *     EfsRefreshCache
 *     FreeKRpcMemory
 */

__int64 __fastcall EfspPostCreate(
        __int64 a1,
        __int64 a2,
        _IRP *a3,
        PIO_SECURITY_CONTEXT a4,
        void *a5,
        char a6,
        __int64 a7,
        void ***a8,
        __int64 *a9,
        __int64 a10,
        SECURITY_IMPERSONATION_LEVEL a11,
        __int64 a12,
        char a13,
        __int64 a14,
        __int64 a15)
{
  int EcpListFromIrp; // edi
  _QWORD *v16; // r13
  __int64 v17; // r8
  BOOL v18; // esi
  signed int v20; // edx
  int v21; // esi
  int v22; // esi
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 *v25; // r13
  _OWORD *v26; // rax
  _QWORD *CurrentThreadTeb; // rax
  __int64 v28; // rcx
  unsigned __int8 v29; // [rsp+50h] [rbp-128h]
  _BYTE v30[3]; // [rsp+51h] [rbp-127h] BYREF
  _DWORD v31[3]; // [rsp+54h] [rbp-124h] BYREF
  __int64 v32; // [rsp+60h] [rbp-118h]
  void ***v33; // [rsp+68h] [rbp-110h]
  int v34[2]; // [rsp+70h] [rbp-108h]
  __int64 v35; // [rsp+78h] [rbp-100h]
  void *v36; // [rsp+80h] [rbp-F8h]
  PIRP Irp; // [rsp+88h] [rbp-F0h]
  void *Src; // [rsp+90h] [rbp-E8h] BYREF
  void *v39; // [rsp+98h] [rbp-E0h] BYREF
  __int64 v40; // [rsp+A0h] [rbp-D8h]
  PECP_LIST EcpList; // [rsp+A8h] [rbp-D0h] BYREF
  _OWORD *v42; // [rsp+B0h] [rbp-C8h]
  __int64 v43; // [rsp+B8h] [rbp-C0h]
  int v44[2]; // [rsp+C0h] [rbp-B8h]
  int v45[2]; // [rsp+C8h] [rbp-B0h]
  __int64 v46; // [rsp+D0h] [rbp-A8h]
  __int64 v47; // [rsp+D8h] [rbp-A0h]
  _IRP *v48; // [rsp+E0h] [rbp-98h]
  void ***v49; // [rsp+E8h] [rbp-90h]
  __int64 *v50; // [rsp+F0h] [rbp-88h]
  __int64 v51; // [rsp+F8h] [rbp-80h]
  __int128 v52; // [rsp+100h] [rbp-78h] BYREF
  _EVENT_DATA_DESCRIPTOR v53; // [rsp+110h] [rbp-68h] BYREF
  _DWORD *v54; // [rsp+130h] [rbp-48h]
  __int64 v55; // [rsp+138h] [rbp-40h]

  *(_QWORD *)&v31[1] = a4;
  Irp = a3;
  *(_QWORD *)v44 = a2;
  *(_QWORD *)v45 = a1;
  v51 = a15;
  v46 = a1;
  v47 = a2;
  v48 = a3;
  v36 = a5;
  v32 = a7;
  v33 = a8;
  v49 = a8;
  v50 = a9;
  v40 = a12;
  v43 = a14;
  *(_QWORD *)v34 = a15;
  v31[0] = 0;
  v52 = 0LL;
  v39 = 0LL;
  Src = 0LL;
  EcpListFromIrp = 0;
  EcpList = 0LL;
  v30[0] = 0;
  v35 = 0LL;
  v29 = 0;
  v42 = 0LL;
  v16 = *(_QWORD **)(a15 + 8);
  if ( (*(_DWORD *)a15 & 0x40000000) != 0 )
  {
    goto LABEL_13;
  }
  v17 = *a9;
  v18 = 0;
  if ( *a8 && v17 && v16 )
  {
    v18 = EfsFindInCache(v16 + 2, *a8, v17, a10) != 0;
    a4 = *(PIO_SECURITY_CONTEXT *)&v31[1];
  }
  if ( !v18 )
  {
LABEL_13:
    v20 = *(_DWORD *)a15 & 0xBFFFFFFF;
    *(_DWORD *)a15 = v20;
    v21 = v20;
    if ( (a4->AccessState->PreviouslyGrantedAccess & 0x27) == 0 && v20 < 0 && (v20 & 3) == 0 )
    {
      if ( v16 )
      {
        ExFreePoolWithTag(v16, 0);
        *(_QWORD *)(a15 + 8) = 0LL;
      }
      v21 = -2147483640;
      *(_DWORD *)a15 = -2147483640;
    }
    v22 = v21 & 0xFFFFFFF;
    v31[1] = v22;
    if ( !EfspPostCreateActionNeedsData(v22) )
    {
      v25 = (__int64 *)v33;
LABEL_16:
      v26 = v42;
      if ( !a13 )
      {
        v26 = v39;
      }
      EcpListFromIrp = EfspPostCreatePrepareAndSendFsctl(
                         *(_DEVICE_OBJECT **)v45,
                         *(_DEVICE_OBJECT **)v44,
                         (__int64)Irp,
                         *(__int64 *)v34,
                         a6,
                         (int *)Src,
                         v26,
                         (int *)v43,
                         v31,
                         &v52);
      if ( EcpListFromIrp >= 0 && v31[0] && *v25 )
      {
        if ( (int)EfsRefreshCache(&v52, *v25, *a9, a10) >= 0 )
        {
          *v25 = 0LL;
          *a9 = 0LL;
        }
        EcpListFromIrp = 0;
      }
      goto LABEL_7;
    }
    if ( (unsigned int)(v22 - 1) <= 1 )
    {
      if ( (*(_DWORD *)(v24 + 4) & 1) != 0 )
      {
        EcpListFromIrp = -1073741662;
        EfspTraceLogAssert(v23, 1, 453LL, 0xC00000A2);
        goto LABEL_7;
      }
      CurrentThreadTeb = PsGetCurrentThreadTeb();
      if ( CurrentThreadTeb )
      {
        v28 = CurrentThreadTeb[740];
        v35 = v28;
        v25 = (__int64 *)v33;
      }
      else
      {
        v25 = (__int64 *)v33;
        v28 = v35;
      }
      v29 = v28 == 3644083109LL;
    }
    else
    {
      v25 = (__int64 *)v33;
    }
    EcpListFromIrp = FsRtlGetEcpListFromIrp(Irp, &EcpList);
    if ( EcpListFromIrp < 0 )
    {
      goto LABEL_7;
    }
    EcpListFromIrp = EfspPostCreateImpersonateAndGetData(
                       *(__int64 *)v34,
                       v36,
                       a11,
                       (__int64)EcpList,
                       v32,
                       v29,
                       v40,
                       (__int64)v30,
                       &Src,
                       &v39);
    if ( (unsigned int)(v22 - 1) <= 1 )
    {
      EdpEnforcementLog_AutomaticEncryption((unsigned __int16 *)(v32 + 88), *a9, EcpListFromIrp);
    }
    if ( EcpListFromIrp < 0 )
    {
      if ( (unsigned int)(v22 - 1) <= 1
        && EfspHasPrivilege(v36)
        && (unsigned int)dword_140096288 > 5
        && tlgKeywordOn((__int64)&dword_140096288, 0x200000000000LL) )
      {
        v31[1] = EcpListFromIrp;
        v54 = &v31[1];
        v55 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140096288, byte_14007517F, 0LL, 0LL, 3u, &v53);
      }
      if ( v22 == 4 )
      {
        EdpEnforcementLog_FileAccessDenied((unsigned __int16 *)(v32 + 88), *a9, EcpListFromIrp);
      }
    }
    else
    {
      if ( !v30[0] )
      {
        goto LABEL_16;
      }
      if ( v22 == 4 && (*(_DWORD *)a15 & 0x20000000) != 0 )
      {
        goto LABEL_7;
      }
    }
    EcpListFromIrp = -1073741790;
  }
LABEL_7:
  if ( Src )
  {
    FreeKRpcMemory(Src);
  }
  if ( v39 )
  {
    FreeKRpcMemory(v39);
  }
  return (unsigned int)EcpListFromIrp;
}
