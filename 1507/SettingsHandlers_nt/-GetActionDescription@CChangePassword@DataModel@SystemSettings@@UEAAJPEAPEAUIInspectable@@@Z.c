/*
 * XREFs of ?GetActionDescription@CChangePassword@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801C0E80
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801DCAF0 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?SHIsCurrentAccountBuiltInAdmin@@YAHXZ @ 0x1801ED58C (-SHIsCurrentAccountBuiltInAdmin@@YAHXZ.c)
 *     ?SHIsCurrentAccountGuest@@YAHXZ @ 0x1801ED6E0 (-SHIsCurrentAccountGuest@@YAHXZ.c)
 *     ?s_GetState@CHardwareDetection@@SA?AW4HardwareState@1@XZ @ 0x1802093B4 (-s_GetState@CHardwareDetection@@SA-AW4HardwareState@1@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CChangePassword::GetActionDescription(
        SystemSettings::DataModel::CChangePassword *this,
        struct IInspectable **a2,
        struct IInspectable **a3)
{
  int v4; // eax
  char v5; // al
  int State; // eax
  wchar_t *v7; // rcx

  if ( byte_180375258 )
  {
    v5 = byte_18037525A;
  }
  else
  {
    byte_180375259 = (unsigned int)SHIsCurrentAccountBuiltInAdmin() != 0;
    v4 = SHIsCurrentAccountGuest();
    byte_180375258 = 1;
    v5 = v4 != 0;
    byte_18037525A = v5;
  }
  if ( v5
    || (SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton),
        !byte_180375256) )
  {
    v7 = L"SystemSettings_Users_CannotChangePassword";
  }
  else
  {
    SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
    if ( byte_180375254 )
    {
      State = CHardwareDetection::s_GetState();
      if ( State == 2 )
      {
        v7 = L"SystemSettings_Users_DomainChangePassword_Tablet";
      }
      else
      {
        v7 = L"SystemSettings_Users_DomainChangePassword_Slate";
        if ( (unsigned int)(State - 3) > 1 )
          v7 = L"SystemSettings_Users_DomainChangePassword";
      }
    }
    else
    {
      SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
      v7 = L"SystemSettings_Users_NoPassword";
      if ( !byte_180375255 )
        v7 = L"SystemSettings_Users_Password";
    }
  }
  return SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v7, a2, a3);
}
