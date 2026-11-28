/*
 * XREFs of ?GetLastUsedItemIndex@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAUHSTRING__@@PEAU?$IVectorView@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PEAI@Z @ 0x180576B10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetHashOfControlItem@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SAJPEAUIContactActionControlItem@2345@PEA_K@Z @ 0x1805769B8 (-GetHashOfControlItem@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SAJPEA.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::GetLastUsedItemIndex(
        __int64 a1,
        HSTRING a2,
        __int64 a3,
        unsigned int *a4)
{
  unsigned int v4; // edi
  signed int HashOfControlItem; // ebx
  const WCHAR *StringRawBuffer; // rax
  LSTATUS ValueW; // eax
  char v12; // si
  const WCHAR *v13; // rax
  struct Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *v15; // [rsp+40h] [rbp-20h] BYREF
  __int64 pvData; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int64 v17; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v18; // [rsp+A0h] [rbp+40h] BYREF
  DWORD pcbData; // [rsp+B8h] [rbp+58h] BYREF

  v4 = 0;
  *a4 = 0;
  if ( *(_QWORD *)(a1 + 40) )
  {
    pcbData = 8;
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    ValueW = RegGetValueW(*(HKEY *)(a1 + 40), 0LL, StringRawBuffer, 0x48u, 0LL, &pvData, &pcbData);
    HashOfControlItem = ValueW;
    if ( ValueW > 0 )
      HashOfControlItem = (unsigned __int16)ValueW | 0x80070000;
    if ( HashOfControlItem >= 0 )
    {
      v12 = 0;
      HashOfControlItem = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a3 + 56LL))(a3, &v18);
      if ( HashOfControlItem >= 0 )
      {
        if ( v18 )
        {
          do
          {
            if ( v12 )
              break;
            if ( HashOfControlItem < 0 )
              return (unsigned int)HashOfControlItem;
            v15 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
            HashOfControlItem = (*(__int64 (__fastcall **)(__int64, _QWORD, struct Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem **))(*(_QWORD *)a3 + 48LL))(
                                  a3,
                                  v4,
                                  &v15);
            if ( HashOfControlItem >= 0 )
            {
              HashOfControlItem = Windows::ApplicationModel::Contacts::Internal::ContactPreferenceHelper::GetHashOfControlItem(
                                    v15,
                                    &v17);
              if ( HashOfControlItem >= 0 && v17 == pvData )
              {
                *a4 = v4;
                v12 = 1;
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
            ++v4;
          }
          while ( v4 < v18 );
        }
        if ( HashOfControlItem >= 0 && !v12 )
        {
          v13 = WindowsGetStringRawBuffer(a2, 0LL);
          RegDeleteValueW(*(HKEY *)(a1 + 40), v13);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024894;
  }
  return (unsigned int)HashOfControlItem;
}
