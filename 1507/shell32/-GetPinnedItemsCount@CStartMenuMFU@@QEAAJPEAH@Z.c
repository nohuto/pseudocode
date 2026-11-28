/*
 * XREFs of ?GetPinnedItemsCount@CStartMenuMFU@@QEAAJPEAH@Z @ 0x1800FA27C
 * Callers:
 *     ?GetPinnedItemsCount@CAppResolver@@UEAAJPEAH@Z @ 0x1800F9120 (-GetPinnedItemsCount@CAppResolver@@UEAAJPEAH@Z.c)
 * Callees:
 *     SHRestricted @ 0x180049070 (SHRestricted.c)
 *     ?_EnsurePinnedLists@CStartMenuMFU@@AEAAJXZ @ 0x1800FA204 (-_EnsurePinnedLists@CStartMenuMFU@@AEAAJXZ.c)
 *     ??$s_EnumeratePinnedList@V_lambda_857f39ba87d321760a1869d4d2c75342_@@@CAppEnumerator@@SAJPEAUIPinnedList@@V_lambda_857f39ba87d321760a1869d4d2c75342_@@@Z @ 0x1800FA484 (--$s_EnumeratePinnedList@V_lambda_857f39ba87d321760a1869d4d2c75342_@@@CAppEnumerator@@SAJPEAUIPi.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CStartMenuMFU::GetPinnedItemsCount(LPVOID *ppv, int *a2)
{
  int v4; // ebx

  *a2 = 0;
  v4 = 0;
  if ( !SHRestricted(REST_NOSMPINNEDLIST) )
  {
    v4 = CStartMenuMFU::_EnsurePinnedLists(ppv);
    if ( v4 >= 0 )
    {
      v4 = CAppEnumerator::s_EnumeratePinnedList<_lambda_857f39ba87d321760a1869d4d2c75342_>((CPinnedList *)*ppv);
      if ( v4 >= 0 )
        *a2 = 0;
    }
  }
  return (unsigned int)v4;
}
