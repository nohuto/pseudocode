/*
 * XREFs of ?_ShowCameraStateWithLock@CPrivacyUIController@@AEAAJXZ @ 0x18050C490
 * Callers:
 *     _lambda_f20f80040a7a9f497c71c2b3d15def9d_::operator() @ 0x18050AD48 (_lambda_f20f80040a7a9f497c71c2b3d15def9d_--operator().c)
 *     ?_OnLockUIChangesTimeout@CPrivacyUIController@@AEAAXXZ @ 0x18050C3A0 (-_OnLockUIChangesTimeout@CPrivacyUIController@@AEAAXXZ.c)
 *     ?_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ @ 0x18050C750 (-_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     WPP_SF_S @ 0x1801CA300 (WPP_SF_S.c)
 *     WPP_SF_d @ 0x1801F13A0 (WPP_SF_d.c)
 */

__int64 __fastcall CPrivacyUIController::_ShowCameraStateWithLock(CPrivacyUIController *this)
{
  int v2; // ebx
  unsigned int v3; // ebx
  signed int Error; // eax

  if ( *((_BYTE *)this + 108) )
    v2 = 2;
  else
    v2 = *((_BYTE *)this + 96) != 0;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Eu,
      (__int64)&WPP_65c7ebaeeae6cac4e02ae2951afd3d9f_Traceguids,
      (&`CPrivacyUIController::_s_CameraPrivacyUIEventToString'::`2'::rgCameraStreamState)[v2]);
  }
  if ( PostMessageW(*((HWND *)this + 7), 0x423u, v2, 0LL) )
  {
    return 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    v3 = Error;
    if ( Error < 0
      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Fu,
        (__int64)&WPP_65c7ebaeeae6cac4e02ae2951afd3d9f_Traceguids,
        Error);
    }
  }
  return v3;
}
