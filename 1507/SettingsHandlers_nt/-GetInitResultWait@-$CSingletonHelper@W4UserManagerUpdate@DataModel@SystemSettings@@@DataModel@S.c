/*
 * XREFs of ?GetInitResultWait@?$CSingletonHelper@W4UserManagerUpdate@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x180197CC0
 * Callers:
 *     ?Unregister@?$CSingletonHelper@W4UserManagerUpdate@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180198954 (-Unregister@-$CSingletonHelper@W4UserManagerUpdate@DataModel@SystemSettings@@@DataModel@SystemSe.c)
 *     ?DoGenericAsyncWork@CUserList@DataModel@SystemSettings@@MEAAXXZ @ 0x1801C0A60 (-DoGenericAsyncWork@CUserList@DataModel@SystemSettings@@MEAAXXZ.c)
 *     ?RunFlow@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@W4TASK_FLOW_ID@@@Z @ 0x1801DC624 (-RunFlow@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@W4TASK_FLOW_ID@@@Z.c)
 *     ?RunTaskFlow@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@W4TASK_FLOW_ID@@@Z @ 0x1801DC720 (-RunTaskFlow@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@W4TASK_FLOW_ID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::UserManagerUpdate>::GetInitResultWait(
        __int64 a1)
{
  __int64 dwindex; // [rsp+40h] [rbp+8h] BYREF

  dwindex = a1;
  if ( !byte_18037509A && qword_180375080 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180375080, (LPDWORD)&dwindex);
  return (unsigned int)dword_180375110;
}
