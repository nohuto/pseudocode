/*
 * XREFs of ??$?0$00@StringReference@Internal@Windows@@QEAA@AEAY00$$CBG@Z @ 0x18016D6B0
 * Callers:
 *     ?DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAAXXZ @ 0x180170C00 (-DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@.c)
 *     ?GetProperty@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1801DB798 (-GetProperty@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEBGPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(
        HSTRING *string,
        const unsigned __int16 (*a2)[1])
{
  if ( WindowsCreateStringReference(&pszDefault, 0, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
