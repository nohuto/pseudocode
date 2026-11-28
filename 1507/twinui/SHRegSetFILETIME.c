/*
 * XREFs of SHRegSetFILETIME @ 0x18053BB40
 * Callers:
 *     ?SaveItemTimesToRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1804B4ECC (-SaveItemTimesToRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?Add@CAppSyncRepository@@UEAAJPEBGW4APP_SYNC_DEH_OPERATION@@@Z @ 0x180569730 (-Add@CAppSyncRepository@@UEAAJPEBGW4APP_SYNC_DEH_OPERATION@@@Z.c)
 *     ?Apply@CAppSyncRepository@@UEAAJW4APP_SYNC_LIST_TYPE@@PEBUAppStateUnit@@@Z @ 0x180569820 (-Apply@CAppSyncRepository@@UEAAJW4APP_SYNC_LIST_TYPE@@PEBUAppStateUnit@@@Z.c)
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800C7CCC (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 */

__int64 __fastcall SHRegSetFILETIME(HKEY a1, const WCHAR *a2, const WCHAR *a3, BYTE *a4)
{
  __int64 result; // rax

  result = _RegSetKeyValue(a1, a2, a3, 3u, a4, 8u);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
