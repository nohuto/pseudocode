/*
 * XREFs of DxgkSetUseSwCursorForRemote
 * Callers:
 *     DpiIndirectCbNotifyCursorSupportChange
 * Callees:
 *     ?Attach@CPROCESSATTACHHELPER@@QEAAXPEAU_EPROCESS@@@Z
 *     ?Detach@CPROCESSATTACHHELPER@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?ReferenceSessionCSRSSProcess@DXGSESSIONMGR@@QEAAJKPEAPEAU_KPROCESS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkSetUseSwCursorForRemote(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v4; // rdi
  __int64 CurrentProcess; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct DXGGLOBAL *Global; // rax
  int v9; // eax
  __int64 v10; // rsi
  struct DXGPROCESS *Current; // rax
  PVOID Object; // [rsp+50h] [rbp-58h] BYREF
  _KAPC_STATE ApcState; // [rsp+58h] [rbp-50h] BYREF
  char v14; // [rsp+88h] [rbp-20h]

  v2 = a2;
  if ( !*(_QWORD *)(a1 + 4940) )
  {
    return 3221225485LL;
  }
  v4 = *(unsigned int *)(a1 + 4948);
  v14 = 0;
  CurrentProcess = PsGetCurrentProcess(a1, a2);
  if ( (unsigned int)PsGetProcessSessionId(CurrentProcess) == (_DWORD)v4 )
  {
    goto LABEL_7;
  }
  Object = 0LL;
  Global = DXGGLOBAL::GetGlobal();
  v9 = DXGSESSIONMGR::ReferenceSessionCSRSSProcess(*((DXGSESSIONMGR **)Global + 123), v4, (struct _KPROCESS **)&Object);
  v10 = v9;
  if ( v9 >= 0 )
  {
    CPROCESSATTACHHELPER::Attach(&ApcState, (PRKPROCESS)Object);
    ObfDereferenceObject(Object);
LABEL_7:
    Current = DXGPROCESS::GetCurrent(v7, v6);
    if ( Current )
    {
      LODWORD(v10) = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)Current + 11) + 480LL))(v2);
    }
    else
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 280;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Could not get DXGPROCESS", 280LL, 0LL, 0LL, 0LL, 0LL);
      LODWORD(v10) = -1073741823;
    }
    goto LABEL_10;
  }
  WdLogSingleEntry2(2LL, (unsigned int)v4, v9);
  WdLogGlobalForLineNumber = 265;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to get CSRSS process from session 0x%I64x, (Status = 0x%I64x).",
    v4,
    v10,
    0LL,
    0LL,
    0LL);
LABEL_10:
  CPROCESSATTACHHELPER::Detach(&ApcState);
  return (unsigned int)v10;
}
