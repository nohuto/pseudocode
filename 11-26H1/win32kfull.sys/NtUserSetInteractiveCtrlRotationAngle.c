/*
 * XREFs of NtUserSetInteractiveCtrlRotationAngle
 * Callers:
 *     <none>
 * Callees:
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     ?SetDeviceComponentResolution@InteractiveControlManager@@QEAAJKW4_INTERACTIVECTRL_COMPONENT_TYPE@@JPEAW4tagINTERACTIVECTRL_HAPTICS_MODE@@@Z
 */

__int64 __fastcall NtUserSetInteractiveCtrlRotationAngle(int a1, unsigned int a2, int a3, unsigned int a4)
{
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  struct InteractiveControlManager *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v15; // [rsp+48h] [rbp+10h] BYREF

  EnterSharedCrit(0LL, 1LL);
  v10 = a2 - 1;
  v15 = a3;
  if ( (unsigned int)v10 > 7 )
  {
    a2 = 3;
  }
  v11 = InteractiveControlManager::Instance(3LL, v10, v8, v9);
  InteractiveControlManager::SetDeviceComponentResolution((__int64)v11, a1, a2, a4, &v15);
  UserSessionSwitchLeaveCrit(v13, v12);
  return 1LL;
}
