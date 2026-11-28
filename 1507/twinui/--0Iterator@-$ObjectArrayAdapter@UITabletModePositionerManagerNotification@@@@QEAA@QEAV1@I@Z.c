/*
 * XREFs of ??0Iterator@?$ObjectArrayAdapter@UITabletModePositionerManagerNotification@@@@QEAA@QEAV1@I@Z @ 0x1804BBC50
 * Callers:
 *     _lambda_4b24831cd30cad5563c00abe19a70ba1_::operator() @ 0x1804BBD48 (_lambda_4b24831cd30cad5563c00abe19a70ba1_--operator().c)
 * Callees:
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UITabletModePositionerManagerNotification@@@@AEAAXXZ @ 0x1804BBEEC (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UITabletModePositionerManagerNotification@@@@AEA.c)
 */

__int64 __fastcall ObjectArrayAdapter<ITabletModePositionerManagerNotification>::Iterator::Iterator(
        __int64 a1,
        __int64 a2,
        int a3)
{
  *(_DWORD *)a1 = a3;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = a2;
  ObjectArrayAdapter<ITabletModePositionerManagerNotification>::Iterator::GetCurrentObject();
  return a1;
}
