/*
 * XREFs of ?DmmIsPresentPathInClientVidPnTopology@@YAJQEAXIIPEAE@Z
 * Callers:
 *     DpiGdoDispatchInternalIoctl
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?AcquireLastClientCommittedVidPnRef@VIDPN_MGR@@QEBAPEBVDMMVIDPN@@XZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DmmIsPresentPathInClientVidPnTopology(DXGADAPTER *a1, int a2, int a3, unsigned __int8 *a4)
{
  __int64 v8; // rax
  VIDPN_MGR *v9; // rdi
  const struct DMMVIDPN *ClientCommittedVidPnRef; // rax
  char *v11; // r8
  char *v12; // rdx
  char *v13; // rax
  __int64 result; // rax
  char *v15; // rcx
  __int64 v16; // [rsp+50h] [rbp-28h] BYREF
  const struct DMMVIDPN *v17; // [rsp+98h] [rbp+20h] BYREF

  if ( !a4 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 6803;
    return result;
  }
  *a4 = 0;
  if ( !a1 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 6820;
    return 3223191554LL;
  }
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(a1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 6826;
  }
  v8 = *((_QWORD *)a1 + 404);
  if ( !v8 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 6831;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified adapter handle 0x%I64x is a render only adapter.",
      (__int64)a1,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3223191554LL;
  }
  v9 = *(VIDPN_MGR **)(v8 + 104);
  if ( v9 )
  {
    EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v16, *(_QWORD *)(v8 + 104));
    ClientCommittedVidPnRef = VIDPN_MGR::AcquireLastClientCommittedVidPnRef(v9);
    v17 = ClientCommittedVidPnRef;
    if ( ClientCommittedVidPnRef )
    {
      v11 = (char *)ClientCommittedVidPnRef + 120;
      v12 = 0LL;
      v13 = (char *)*((_QWORD *)ClientCommittedVidPnRef + 15);
      if ( v13 != v11 )
      {
        v12 = v13 - 8;
      }
      while ( v12
           && (*(_DWORD *)(*((_QWORD *)v12 + 11) + 24LL) != a2 || *(_DWORD *)(*((_QWORD *)v12 + 12) + 24LL) != a3) )
      {
        v15 = (char *)*((_QWORD *)v12 + 1);
        v12 = v15 - 8;
        if ( v15 == v11 )
        {
          v12 = 0LL;
        }
      }
      LOBYTE(ClientCommittedVidPnRef) = v12 != 0LL;
    }
    *a4 = (unsigned __int8)ClientCommittedVidPnRef;
    auto_rc<DMMVIDPN const>::reset((__int64 *)&v17, 0LL);
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v16 + 40));
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    result = 3223192373LL;
    WdLogGlobalForLineNumber = 6845;
  }
  return result;
}
