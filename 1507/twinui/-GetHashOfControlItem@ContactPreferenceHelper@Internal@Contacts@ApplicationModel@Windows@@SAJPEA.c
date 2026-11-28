/*
 * XREFs of ?GetHashOfControlItem@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SAJPEAUIContactActionControlItem@2345@PEA_K@Z @ 0x1805769B8
 * Callers:
 *     ?GetLastUsedItemIndex@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAUHSTRING__@@PEAU?$IVectorView@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PEAI@Z @ 0x180576B10 (-GetLastUsedItemIndex@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UEAAJ.c)
 *     ?UpdateLastUsedItem@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAUHSTRING__@@PEAUIContactActionControlItem@2345@@Z @ 0x180577030 (-UpdateLastUsedItem@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UEAAJPE.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetStringHash@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SA_KPEAUHSTRING__@@@Z @ 0x180576C78 (-GetStringHash@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SA_KPEAUHSTRI.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactPreferenceHelper::GetHashOfControlItem(
        struct Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *a1,
        unsigned __int64 *a2)
{
  __int64 v4; // rax
  HRESULT v5; // ebx
  __int64 v6; // rax
  HSTRING newString; // [rsp+40h] [rbp+20h] BYREF
  HSTRING string2; // [rsp+48h] [rbp+28h] BYREF
  HSTRING string1; // [rsp+50h] [rbp+30h] BYREF

  *a2 = 0LL;
  string1 = 0LL;
  WindowsDeleteString(0LL);
  v4 = *(_QWORD *)a1;
  string1 = 0LL;
  v5 = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *, HSTRING *))(v4 + 64))(
         a1,
         &string1);
  if ( v5 >= 0 )
  {
    string2 = 0LL;
    WindowsDeleteString(0LL);
    v6 = *(_QWORD *)a1;
    string2 = 0LL;
    v5 = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *, HSTRING *))(v6 + 72))(
           a1,
           &string2);
    if ( v5 >= 0 )
    {
      newString = 0LL;
      WindowsDeleteString(0LL);
      newString = 0LL;
      v5 = WindowsConcatString(string1, string2, &newString);
      if ( v5 >= 0 )
        *a2 = Windows::ApplicationModel::Contacts::Internal::ContactPreferenceHelper::GetStringHash(newString);
      WindowsDeleteString(newString);
    }
    WindowsDeleteString(string2);
  }
  WindowsDeleteString(string1);
  return (unsigned int)v5;
}
