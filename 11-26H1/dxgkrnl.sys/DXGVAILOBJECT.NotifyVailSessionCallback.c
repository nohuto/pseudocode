/*
 * XREFs of ?NotifyVailSessionCallback@DXGVAILOBJECT@@SAEPEAXW4_SESSION_CALLBACK_REASON@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Attach@CPROCESSATTACHHELPER@@QEAAXPEAU_EPROCESS@@@Z
 *     ?Detach@CPROCESSATTACHHELPER@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?ReferenceSessionCSRSSProcess@DXGSESSIONMGR@@QEAAJKPEAPEAU_KPROCESS@@@Z
 *     ?VailSendWnfToDwm@DXGSESSIONDATA@@QEAAJH@Z
 *     __security_check_cookie
 */

char __fastcall DXGVAILOBJECT::NotifyVailSessionCallback(__int64 a1, int a2, unsigned int a3)
{
  BOOL v4; // edi
  struct DXGGLOBAL *Global; // rax
  struct DXGGLOBAL *v6; // rax
  DXGSESSIONDATA *SessionData; // rax
  PVOID Object; // [rsp+20h] [rbp-58h] BYREF
  _KAPC_STATE ApcState; // [rsp+28h] [rbp-50h] BYREF
  char v11; // [rsp+58h] [rbp-20h]

  if ( a2 )
  {
    return 1;
  }
  Object = 0LL;
  v4 = a1 != 0;
  Global = DXGGLOBAL::GetGlobal();
  if ( (int)DXGSESSIONMGR::ReferenceSessionCSRSSProcess(
              *((DXGSESSIONMGR **)Global + 123),
              a3,
              (struct _KPROCESS **)&Object) >= 0 )
  {
    v11 = 0;
    CPROCESSATTACHHELPER::Attach(&ApcState, (PRKPROCESS)Object);
    v6 = DXGGLOBAL::GetGlobal();
    SessionData = DXGSESSIONMGR::GetSessionData(*((DXGSESSIONMGR **)v6 + 123));
    DXGSESSIONDATA::VailSendWnfToDwm(SessionData, v4);
    CPROCESSATTACHHELPER::Detach(&ApcState);
    ObfDereferenceObject(Object);
  }
  return 0;
}
