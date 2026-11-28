/*
 * XREFs of ?s_AutoRotationRegistryChangeCB@DisplayRotationLockBase@DataModel@SystemSettings@@CAXPEAX@Z @ 0x1800C8D40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::DisplayRotationLockBase::s_AutoRotationRegistryChangeCB(_QWORD *a1)
{
  if ( a1 )
  {
    if ( a1[23] )
      (*(void (__fastcall **)(_QWORD *))(*a1 + 264LL))(a1);
  }
}
