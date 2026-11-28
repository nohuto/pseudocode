/*
 * XREFs of ?QIInner@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18046FE18
 * Callers:
 *     ?QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z @ 0x18046FF00 (-QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z.c)
 *     GetDefaultSaveLocation @ 0x180522768 (GetDefaultSaveLocation.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::QIInner(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  *a3 = 0LL;
  return (**(__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))*a1)(*a1, a2, a3);
}
