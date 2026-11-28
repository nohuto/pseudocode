/*
 * XREFs of ?GetActionDescription@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801C0F60
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18001F91C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021690 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_GetState@CConnectMSAccount@DataModel@SystemSettings@@AEAAXXZ @ 0x1801D08DC (-_GetState@CConnectMSAccount@DataModel@SystemSettings@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CConnectMSAccount::GetActionDescription(
        SystemSettings::DataModel::CConnectMSAccount *this,
        struct IInspectable **a2)
{
  struct IInspectable **v4; // r8
  unsigned int ResourceStringValue; // eax
  wchar_t *v6; // rcx
  unsigned int v7; // ebx
  _QWORD v9[4]; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  SystemSettings::DataModel::CConnectMSAccount::_GetState(this);
  memset(v9, 0, 24);
  if ( *((_DWORD *)this + 58) == 1 )
  {
    v6 = L"SystemSettings_Users_ConnectLocal";
    goto LABEL_6;
  }
  if ( *((_DWORD *)this + 58) == 3 )
  {
    v6 = L"SystemSettings_Users_ConnectedLocal";
LABEL_6:
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v6, a2, v4);
    goto LABEL_7;
  }
  ResourceStringValue = SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a2);
LABEL_7:
  v7 = ResourceStringValue;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v9);
  return v7;
}
