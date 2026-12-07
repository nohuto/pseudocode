/*
 * XREFs of ?DxgkWnfStateChangeCallback@@YAJPEAU_EX_WNF_SUBSCRIPTION@@PEBU_WNF_STATE_NAME@@KKPEBU_WNF_TYPE_ID@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall DxgkWnfStateChangeCallback(
        struct _EX_WNF_SUBSCRIPTION *a1,
        const struct _WNF_STATE_NAME *a2,
        unsigned int a3,
        unsigned int a4,
        const struct _WNF_TYPE_ID *a5,
        _EX_RUNDOWN_REF *a6)
{
  unsigned int v9; // ebp
  _KPROCESS *Count; // rcx
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  struct DXGSESSIONDATA *v13; // rbx
  unsigned __int64 *v14; // rdi
  _KAPC_STATE ApcState; // [rsp+50h] [rbp-88h] BYREF

  v9 = 0;
  Count = (_KPROCESS *)a6[3].Count;
  memset(&ApcState, 0, sizeof(ApcState));
  KeStackAttachProcess(Count, &ApcState);
  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  v13 = SessionData;
  if ( SessionData )
  {
    v14 = (unsigned __int64 *)((char *)SessionData + 19264);
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)SessionData + 2408);
    if ( ExAcquireRundownProtection(a6 + 4) )
    {
      v9 = ((__int64 (__fastcall *)(struct _EX_WNF_SUBSCRIPTION *, const struct _WNF_STATE_NAME *, _QWORD, _QWORD, const struct _WNF_TYPE_ID *, _EX_RUNDOWN_REF *))a6[1].Count)(
             a1,
             a2,
             a3,
             a4,
             a5,
             a6);
      ExReleaseRundownProtection(a6 + 4);
    }
    _InterlockedDecrement((volatile signed __int32 *)v13 + 4820);
    ExReleasePushLockSharedEx(v14, 0);
    KeLeaveCriticalRegion();
  }
  KeUnstackDetachProcess(&ApcState);
  return v9;
}
