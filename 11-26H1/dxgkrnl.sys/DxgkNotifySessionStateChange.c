/*
 * XREFs of DxgkNotifySessionStateChange
 * Callers:
 *     <none>
 * Callees:
 *     ??$invoke@P6AXPEAX@_EAEAPEAX@wistd@@YAX$$QEAP6AXPEAX@_EAEAPEAX@Z
 *     ?CreateSession@DXGSESSIONMGR@@QEAAJXZ
 *     ?DestroySession@DXGSESSIONMGR@@QEAAXXZ
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?InitializeContainerData@DXGSESSIONDATA@@QEAAXPEAU_EJOB@@@Z
 *     DpiSessionCreateCallback
 */

__int64 __fastcall DxgkNotifySessionStateChange(int a1)
{
  DXGSESSIONMGR *v2; // r14
  _EJOB *HostSilo; // rax
  unsigned int v4; // edi
  __int64 v5; // rdx
  PESILO v6; // rbx
  __int64 v7; // r8
  __int64 v8; // r9
  int Session; // ebp
  struct DXGSESSIONDATA *SessionData; // rax
  struct _EJOB *v11; // rdx
  PESILO v13; // [rsp+58h] [rbp+10h] BYREF
  void (*v14)(PESILO); // [rsp+60h] [rbp+18h] BYREF

  v2 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 123);
  HostSilo = PsGetHostSilo();
  v4 = 1;
  v6 = PsAttachSiloToCurrentThread(HostSilo);
  if ( a1 )
  {
    Session = 0;
    v4 = 2;
    if ( a1 == 1 )
    {
      DXGSESSIONMGR::DestroySession(v2, v5, v7, v8);
    }
    else
    {
      v4 = 3;
      if ( a1 != 2 )
      {
        if ( a1 == 3 )
        {
          v4 = 7;
        }
        else
        {
          v4 = 0;
          if ( a1 == 4 )
          {
            v4 = 8;
          }
        }
      }
    }
  }
  else
  {
    Session = DXGSESSIONMGR::CreateSession(v2, v5, v7, v8);
    if ( Session >= 0 )
    {
      Session = DpiSessionCreateCallback();
    }
  }
  v13 = 0LL;
  DxgkLogCodePointPacket(0x6Du, v4, 0, 0, 0LL);
  if ( v6 )
  {
    v14 = PsDetachSiloFromCurrentThread;
    v13 = v6;
    ___invoke_P6AXPEAX__EAEAPEAX_wistd__YAX__QEAP6AXPEAX__EAEAPEAX_Z((__int64 (__fastcall **)(_QWORD))&v14, &v13);
  }
  if ( Session >= 0 && !a1 )
  {
    SessionData = DXGSESSIONMGR::GetSessionData(v2);
    if ( *((_BYTE *)SessionData + 18502) )
    {
      DXGSESSIONDATA::InitializeContainerData(SessionData, v11);
    }
  }
  return (unsigned int)Session;
}
