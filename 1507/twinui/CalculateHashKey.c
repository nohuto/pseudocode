/*
 * XREFs of CalculateHashKey @ 0x18006263C
 * Callers:
 *     ?CreateMergedPropertyStore@CAppsFolder@@QEAAJPEFBU_ITEMID_CHILD@@W4APPS_PROPSTORE_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18002BBD0 (-CreateMergedPropertyStore@CAppsFolder@@QEAAJPEFBU_ITEMID_CHILD@@W4APPS_PROPSTORE_TYPE@@AEBU_GUI.c)
 *     ?GetStringHash@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SA_KPEAUHSTRING__@@@Z @ 0x180576C78 (-GetStringHash@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SA_KPEAUHSTRI.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall CalculateHashKey(unsigned __int64 a1, unsigned __int8 *a2, unsigned int a3)
{
  __int64 v3; // r9
  __int64 v4; // r8

  if ( a3 )
  {
    v3 = a3;
    do
    {
      v4 = *a2++ + (a1 >> 2) + 2080 * a1;
      a1 ^= v4;
      --v3;
    }
    while ( v3 );
  }
  return a1;
}
