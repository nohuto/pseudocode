/*
 * XREFs of ?_GetOfflineAvailabilityValue@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAK@Z @ 0x180401BEC
 * Callers:
 *     ?_GetOfflineAvailability@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180401BB0 (-_GetOfflineAvailability@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIA.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetPlaceholderStates@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180402690 (-_GetPlaceholderStates@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT.c)
 *     ?_GetRemoteUncPathForOfflineState@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x18040278C (-_GetRemoteUncPathForOfflineState@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 *     ?Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z @ 0x1804F301C (-Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z.c)
 */

__int64 __fastcall CFSFolder::_GetOfflineAvailabilityValue(
        CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        unsigned int *a4)
{
  int RemoteUncPathForOfflineState; // eax
  int PlaceholderStates; // ebx
  LPVOID pv; // [rsp+20h] [rbp-58h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-50h] BYREF

  *a4 = -1;
  RemoteUncPathForOfflineState = CFSFolder::_GetRemoteUncPathForOfflineState(this, a2, (unsigned __int16 **)&pv);
  PlaceholderStates = RemoteUncPathForOfflineState;
  if ( RemoteUncPathForOfflineState )
  {
    if ( RemoteUncPathForOfflineState == 1 )
    {
      pvar.vt = 0;
      PlaceholderStates = CFSFolder::_GetPlaceholderStates(this, a2, a3, &pvar);
      if ( PlaceholderStates >= 0 )
      {
        if ( (pvar.cVal & 1) != 0 )
        {
          *a4 = 2;
        }
        else if ( (((*((_BYTE *)a3 + 2) & 0x37) - 49) & 0xFB) != 0 )
        {
          *a4 = 0;
        }
        else
        {
          PlaceholderStates = 1;
        }
      }
      PropVariantClear(&pvar);
    }
  }
  else
  {
    PlaceholderStates = CCscPropHelper::Query((CFSFolder *)((char *)this + 664), (const unsigned __int16 *)pv, 0LL, a4);
    CoTaskMemFree(pv);
  }
  return (unsigned int)PlaceholderStates;
}
