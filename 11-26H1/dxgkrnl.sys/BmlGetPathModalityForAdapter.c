/*
 * XREFs of ?BmlGetPathModalityForAdapter@@YAJPEAUD3DKMT_GETPATHSMODALITY@@AEAU_LUID@@_NW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 * Callers:
 *     ?FunctionalizeWorker@CCD_TOPOLOGY@@AEAAJI_N@Z
 *     DxgkDisplayConfigDeviceInfoNoAdapter
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByLuid@DXGADAPTER_REFERENCE@@QEAA_NAEBU_LUID@@@Z
 *     ?BmlGetPathModalityForAdapterWithCoreAccessHeld@@YAJPEAUD3DKMT_GETPATHSMODALITY@@PEAX_NW4DXGK_DIAG_CCD_BML_ORIGIN@@IPEAPEAUD3DKMDT_HVIDPN__@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall BmlGetPathModalityForAdapter(__int64 a1, const struct _LUID *a2, char a3, int a4, int a5)
{
  struct DXGADAPTER *v9; // rdi
  int PathModalityForAdapterWithCoreAccessHeld; // ebx
  _EJOB *CurrentServerSilo; // rax
  ULONG ServerSiloServiceSessionId; // ebx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v23; // [rsp+30h] [rbp-91h] BYREF
  struct DXGADAPTER *v24; // [rsp+38h] [rbp-89h] BYREF
  _BYTE v25[144]; // [rsp+50h] [rbp-71h] BYREF

  v24 = 0LL;
  if ( DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)&v24, a2) )
  {
    v9 = v24;
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v25, v24, 0LL);
    PathModalityForAdapterWithCoreAccessHeld = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v25, 0LL);
    if ( PathModalityForAdapterWithCoreAccessHeld < 0 )
    {
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v25);
      DXGADAPTER_REFERENCE::Assign(&v24, 0LL);
      return (unsigned int)PathModalityForAdapterWithCoreAccessHeld;
    }
    CurrentServerSilo = PsGetCurrentServerSilo();
    ServerSiloServiceSessionId = PsGetServerSiloServiceSessionId(CurrentServerSilo);
    if ( (unsigned int)PsGetCurrentProcessSessionId(v14, v13, v15, v16) == ServerSiloServiceSessionId
      || ((v23 = 0LL, (Current = DXGPROCESS::GetCurrent(v18, v17)) == 0LL) || (v20 = *((_QWORD *)Current + 11)) == 0
        ? (v21 = 0LL, v23 = 0LL)
        : ((*(void (__fastcall **)(_QWORD, __int64 *, _QWORD))(v20 + 240))(0LL, &v23, 0LL), v21 = v23),
          v21 == *(_QWORD *)((char *)v9 + 4940)) )
    {
      PathModalityForAdapterWithCoreAccessHeld = BmlGetPathModalityForAdapterWithCoreAccessHeld(
                                                   a1,
                                                   (__int64)v9,
                                                   a3,
                                                   a4,
                                                   a5,
                                                   0LL);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v25);
      if ( v9 )
      {
        DXGADAPTER::ReleaseReference(v9);
      }
      return (unsigned int)PathModalityForAdapterWithCoreAccessHeld;
    }
    WdLogSingleEntry2(2LL, a2->HighPart, a2->LowPart);
    WdLogGlobalForLineNumber = 6440;
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v25);
    DXGADAPTER::ReleaseReference(v9);
    return 3223191554LL;
  }
  else
  {
    if ( v24 )
    {
      DXGADAPTER::ReleaseReference(v24);
    }
    return 3221225486LL;
  }
}
