/*
 * XREFs of ?UpdateLastUsedItem@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAUHSTRING__@@PEAUIContactActionControlItem@2345@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ
 *     ?GetHashOfControlItem@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SAJPEAUIContactActionControlItem@2345@PEA_K@Z
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::UpdateLastUsedItem(
        Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *this,
        HSTRING a2,
        struct Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *a3)
{
  HKEY *v6; // rsi
  HKEY v7; // rcx
  LSTATUS KeyW; // eax
  __int64 v9; // r8
  int HashOfControlItem; // ebx
  const WCHAR *StringRawBuffer; // rax
  LSTATUS v12; // eax
  BYTE *v13; // rax
  _BYTE v15[8]; // [rsp+30h] [rbp-50h] BYREF
  _EVENT_DATA_DESCRIPTOR Data; // [rsp+38h] [rbp-48h] BYREF
  WCHAR SubKey[20]; // [rsp+48h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ActionsFramework_Contacts_MRU_Update_Start,
      (__int64)a3,
      1u,
      &Data);
  }
  v6 = (HKEY *)((char *)this + 40);
  if ( *((_QWORD *)this + 5) )
  {
    HashOfControlItem = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 6) + 64LL))(
                          *((_QWORD *)this + 6),
                          *((_QWORD *)this + 7));
    if ( HashOfControlItem < 0 )
    {
      goto LABEL_18;
    }
    goto LABEL_13;
  }
  v7 = (HKEY)*((_QWORD *)this + 4);
  v15[0] = 0;
  Data.Ptr = 0LL;
  KeyW = RegCreateKeyW(v7, (LPCWSTR)this + 32, (PHKEY)this + 5);
  HashOfControlItem = KeyW;
  if ( KeyW > 0 )
  {
    HashOfControlItem = (unsigned __int16)KeyW | 0x80070000;
  }
  if ( HashOfControlItem >= 0 )
  {
    HashOfControlItem = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *, _EVENT_DATA_DESCRIPTOR *))(**((_QWORD **)this + 6) + 56LL))(
                          *((_QWORD *)this + 6),
                          *((_QWORD *)this + 7),
                          v15,
                          &Data);
    if ( HashOfControlItem < 0 )
    {
      CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>((HKEY *)this + 5);
      RegDeleteTreeW(*((HKEY *)this + 4), (LPCWSTR)this + 32);
      goto LABEL_18;
    }
    if ( v15[0] && (int)StringCchPrintfW(SubKey, 17LL, L"%016I64X", Data.Ptr) >= 0 )
    {
      RegDeleteTreeW(*((HKEY *)this + 4), SubKey);
    }
LABEL_13:
    Data.Ptr = 0LL;
    HashOfControlItem = Windows::ApplicationModel::Contacts::Internal::ContactPreferenceHelper::GetHashOfControlItem(
                          a3,
                          &Data.Ptr);
    if ( HashOfControlItem >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
      v12 = RegSetValueExW(*v6, StringRawBuffer, 0, 0xBu, (const BYTE *)&Data, 8u);
      HashOfControlItem = v12;
      if ( v12 > 0 )
      {
        HashOfControlItem = (unsigned __int16)v12 | 0x80070000;
      }
      if ( HashOfControlItem >= 0 )
      {
        v13 = (BYTE *)WindowsGetStringRawBuffer(a2, 0LL);
        HashOfControlItem = SHRegSetString(*v6, 0LL, L"LastAction", v13);
      }
    }
  }
LABEL_18:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ActionsFramework_Contacts_MRU_Update_Stop,
      v9,
      1u,
      &Data);
  }
  return (unsigned int)HashOfControlItem;
}
