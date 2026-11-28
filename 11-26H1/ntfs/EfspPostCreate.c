/*
 * XREFs of EfspPostCreate @ 0x1401F0CFC
 * Callers:
 *     EfsFilePostCreate @ 0x1401F0AA0 (EfsFilePostCreate.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14003454C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x14003593C (_tlgKeywordOn.c)
 *     EfspHasPrivilege @ 0x14003701C (EfspHasPrivilege.c)
 *     EfspPostCreateActionNeedsData @ 0x1400391A8 (EfspPostCreateActionNeedsData.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     EdpEnforcementLog_FileAccessDenied @ 0x14011E734 (EdpEnforcementLog_FileAccessDenied.c)
 *     EfspPostCreateImpersonateAndGetData @ 0x1401F04A4 (EfspPostCreateImpersonateAndGetData.c)
 *     EfsRefreshCache @ 0x1401F08D0 (EfsRefreshCache.c)
 *     FreeKRpcMemory @ 0x1401F1188 (FreeKRpcMemory.c)
 *     EfsFindInCache @ 0x1401F11A4 (EfsFindInCache.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1401F1874 (EfspPostCreatePrepareAndSendFsctl.c)
 *     EfspTraceLogAssert @ 0x1401F3538 (EfspTraceLogAssert.c)
 *     EdpEnforcementLog_AutomaticEncryption @ 0x140249C78 (EdpEnforcementLog_AutomaticEncryption.c)
 */

__int64 __fastcall EfspPostCreate(
        __int64 a1,
        __int64 a2,
        _IRP *a3,
        __int64 a4,
        void *a5,
        char a6,
        __int64 a7,
        __int64 *a8,
        __int64 *a9,
        __int64 a10,
        SECURITY_IMPERSONATION_LEVEL a11,
        __int64 a12,
        char a13,
        __int64 a14,
        __int64 a15)
{
  int PrepareAndSendFsctl; // edi
  char *v16; // r13
  __int64 v17; // r8
  BOOL v18; // esi
  signed int v20; // edx
  int v21; // esi
  int v22; // esi
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 *v25; // r13
  void *v26; // rax
  _QWORD *CurrentThreadTeb; // rax
  __int64 v28; // rcx
  char v29; // [rsp+50h] [rbp-128h]
  char v30[3]; // [rsp+51h] [rbp-127h] BYREF
  _DWORD v31[3]; // [rsp+54h] [rbp-124h] BYREF
  __int64 v32; // [rsp+60h] [rbp-118h]
  __int64 *v33; // [rsp+68h] [rbp-110h]
  int v34[2]; // [rsp+70h] [rbp-108h]
  __int64 v35; // [rsp+78h] [rbp-100h]
  void *v36; // [rsp+80h] [rbp-F8h]
  PIRP Irp; // [rsp+88h] [rbp-F0h]
  void *Src; // [rsp+90h] [rbp-E8h] BYREF
  void *v39; // [rsp+98h] [rbp-E0h] BYREF
  __int64 v40; // [rsp+A0h] [rbp-D8h]
  PECP_LIST EcpList; // [rsp+A8h] [rbp-D0h] BYREF
  void *v42; // [rsp+B0h] [rbp-C8h]
  __int64 v43; // [rsp+B8h] [rbp-C0h]
  int v44[2]; // [rsp+C0h] [rbp-B8h]
  int v45[2]; // [rsp+C8h] [rbp-B0h]
  __int64 v46; // [rsp+D0h] [rbp-A8h]
  __int64 v47; // [rsp+D8h] [rbp-A0h]
  _IRP *v48; // [rsp+E0h] [rbp-98h]
  __int64 *v49; // [rsp+E8h] [rbp-90h]
  __int64 *v50; // [rsp+F0h] [rbp-88h]
  __int64 v51; // [rsp+F8h] [rbp-80h]
  __int128 v52; // [rsp+100h] [rbp-78h] BYREF
  char v53[32]; // [rsp+110h] [rbp-68h] BYREF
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
  PrepareAndSendFsctl = 0;
  EcpList = 0LL;
  v30[0] = 0;
  v35 = 0LL;
  v29 = 0;
  v42 = 0LL;
  v16 = *(char **)(a15 + 8);
  if ( (*(_DWORD *)a15 & 0x40000000) != 0 )
    goto LABEL_13;
  v17 = *a9;
  v18 = 0;
  if ( *a8 && v17 && v16 )
  {
    v18 = (unsigned __int8)EfsFindInCache(v16 + 16, *a8, v17, a10) != 0;
    a4 = *(_QWORD *)&v31[1];
  }
  if ( !v18 )
  {
LABEL_13:
    v20 = *(_DWORD *)a15 & 0xBFFFFFFF;
    *(_DWORD *)a15 = v20;
    v21 = v20;
    if ( (*(_DWORD *)(*(_QWORD *)(a4 + 8) + 20LL) & 0x27) == 0 && v20 < 0 && (v20 & 3) == 0 )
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
      v25 = v33;
LABEL_16:
      v26 = v42;
      if ( !a13 )
        v26 = v39;
      PrepareAndSendFsctl = EfspPostCreatePrepareAndSendFsctl(
                              v45[0],
                              v44[0],
                              (int)Irp,
                              v34[0],
                              a6,
                              Src,
                              v26,
                              v43,
                              (__int64)v31,
                              (__int64)&v52);
      if ( PrepareAndSendFsctl >= 0 && v31[0] && *v25 )
      {
        if ( (int)EfsRefreshCache(&v52, *v25, *a9, a10) >= 0 )
        {
          *v25 = 0LL;
          *a9 = 0LL;
        }
        PrepareAndSendFsctl = 0;
      }
      goto LABEL_7;
    }
    if ( (unsigned int)(v22 - 1) <= 1 )
    {
      if ( (*(_DWORD *)(v24 + 4) & 1) != 0 )
      {
        PrepareAndSendFsctl = -1073741662;
        EfspTraceLogAssert(v23, 1LL, 453LL, 3221225634LL);
        goto LABEL_7;
      }
      CurrentThreadTeb = PsGetCurrentThreadTeb();
      if ( CurrentThreadTeb )
      {
        v28 = CurrentThreadTeb[740];
        v35 = v28;
        v25 = v33;
      }
      else
      {
        v25 = v33;
        v28 = v35;
      }
      v29 = v28 == 3644083109LL;
    }
    else
    {
      v25 = v33;
    }
    PrepareAndSendFsctl = FsRtlGetEcpListFromIrp(Irp, &EcpList);
    if ( PrepareAndSendFsctl < 0 )
      goto LABEL_7;
    PrepareAndSendFsctl = EfspPostCreateImpersonateAndGetData(
                            *(__int64 *)v34,
                            v36,
                            a11,
                            (__int64)EcpList,
                            v32,
                            v29,
                            v40,
                            (__int64)v30,
                            (__int64 *)&Src,
                            &v39);
    if ( (unsigned int)(v22 - 1) <= 1 )
      EdpEnforcementLog_AutomaticEncryption(v32 + 88, *a9, (unsigned int)PrepareAndSendFsctl);
    if ( PrepareAndSendFsctl < 0 )
    {
      if ( (unsigned int)(v22 - 1) <= 1
        && EfspHasPrivilege(v36)
        && (unsigned int)dword_140096288 > 5
        && tlgKeywordOn((__int64)&dword_140096288, 0x200000000000LL) )
      {
        v31[1] = PrepareAndSendFsctl;
        v54 = &v31[1];
        v55 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140096288,
          byte_14007517F,
          0LL,
          0LL,
          3u,
          (PEVENT_DATA_DESCRIPTOR)v53);
      }
      if ( v22 == 4 )
        EdpEnforcementLog_FileAccessDenied((unsigned __int16 *)(v32 + 88), *a9, PrepareAndSendFsctl);
    }
    else
    {
      if ( !v30[0] )
        goto LABEL_16;
      if ( v22 == 4 && (*(_DWORD *)a15 & 0x20000000) != 0 )
        goto LABEL_7;
    }
    PrepareAndSendFsctl = -1073741790;
  }
LABEL_7:
  if ( Src )
    FreeKRpcMemory(Src);
  if ( v39 )
    FreeKRpcMemory(v39);
  return (unsigned int)PrepareAndSendFsctl;
}
