/*
 * XREFs of ?HandleNotification@CDelayLockList@DataModel@SystemSettings@@MEAAXW4UserManagerUpdate@23@@Z @ 0x1801D6DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDelayLockList::HandleNotification(__int64 a1, unsigned int a2)
{
  __int64 result; // rax

  if ( a2 <= 1 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 - 32) + 8LL))(a1 - 32, 0LL);
  return result;
}
