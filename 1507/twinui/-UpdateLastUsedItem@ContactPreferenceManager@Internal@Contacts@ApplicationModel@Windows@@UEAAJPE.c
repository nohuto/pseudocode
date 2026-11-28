/*
 * XREFs of ?UpdateLastUsedItem@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAUHSTRING__@@PEAUIContactActionControlItem@2345@@Z @ 0x180577030
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180051034 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHRegSetStringW @ 0x18010F468 (SHRegSetStringW.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetHashOfControlItem@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SAJPEAUIContactActionControlItem@2345@PEA_K@Z @ 0x1805769B8 (-GetHashOfControlItem@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SAJPEA.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::UpdateLastUsedItem(
        Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *this,
        HSTRING a2,
        struct Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *a3)
{
  HKEY *v6; // r14
  HKEY v7; // rcx
  LSTATUS KeyW; // eax
  int HashOfControlItem; // ebx
  const WCHAR *StringRawBuffer; // rax
  LSTATUS v11; // eax
  BYTE *v12; // rax
  _BYTE v14[8]; // [rsp+30h] [rbp-78h] BYREF
  BYTE Data[8]; // [rsp+38h] [rbp-70h] BYREF
  WCHAR SubKey[20]; // [rsp+40h] [rbp-68h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ActionsFramework_Contacts_MRU_Update_Start);
  v6 = (HKEY *)((char *)this + 40);
  if ( *((_QWORD *)this + 5) )
  {
    HashOfControlItem = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 6) + 64LL))(
                          *((_QWORD *)this + 6),
                          *((_QWORD *)this + 7));
LABEL_13:
    if ( HashOfControlItem >= 0 )
    {
      HashOfControlItem = Windows::ApplicationModel::Contacts::Internal::ContactPreferenceHelper::GetHashOfControlItem(
                            a3,
                            (unsigned __int64 *)Data);
      if ( HashOfControlItem >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
        v11 = RegSetValueExW(*v6, StringRawBuffer, 0, 0xBu, Data, 8u);
        HashOfControlItem = v11;
        if ( v11 > 0 )
          HashOfControlItem = (unsigned __int16)v11 | 0x80070000;
        if ( HashOfControlItem >= 0 )
        {
          v12 = (BYTE *)WindowsGetStringRawBuffer(a2, 0LL);
          HashOfControlItem = SHRegSetStringW(*v6, 0LL, (const WCHAR *)L"LastAction", v12);
        }
      }
    }
    goto LABEL_19;
  }
  v7 = (HKEY)*((_QWORD *)this + 4);
  *(_QWORD *)Data = 0LL;
  v14[0] = 0;
  KeyW = RegCreateKeyW(v7, (LPCWSTR)this + 32, (PHKEY)this + 5);
  HashOfControlItem = KeyW;
  if ( KeyW > 0 )
    HashOfControlItem = (unsigned __int16)KeyW | 0x80070000;
  if ( HashOfControlItem >= 0 )
  {
    HashOfControlItem = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *, BYTE *))(**((_QWORD **)this + 6) + 56LL))(
                          *((_QWORD *)this + 6),
                          *((_QWORD *)this + 7),
                          v14,
                          Data);
    if ( HashOfControlItem < 0 )
    {
      CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>((HKEY *)this + 5);
      RegDeleteTreeW(*((HKEY *)this + 4), (LPCWSTR)this + 32);
      goto LABEL_19;
    }
    if ( v14[0] && (int)StringCchPrintfW((wchar_t *)SubKey, 17LL, L"%016I64X", *(_QWORD *)Data) >= 0 )
      RegDeleteTreeW(*((HKEY *)this + 4), SubKey);
    goto LABEL_13;
  }
LABEL_19:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ActionsFramework_Contacts_MRU_Update_Stop);
  return (unsigned int)HashOfControlItem;
}
