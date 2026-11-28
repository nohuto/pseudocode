/*
 * XREFs of ?get_Description@CForgotPinSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801D1D80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18003EA30 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?IsDefaultContainer@DataModel@SystemSettings@@YA_NPEBG0@Z @ 0x1801C6C1C (-IsDefaultContainer@DataModel@SystemSettings@@YA_NPEBG0@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CForgotPinSetting::get_Description(
        SystemSettings::DataModel::CForgotPinSetting *this,
        HSTRING *a2,
        const unsigned __int16 *a3)
{
  HSTRING *v3; // r8
  unsigned __int16 *v4; // r10
  int String; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned __int8)SystemSettings::DataModel::IsDefaultContainer(
                          *((SystemSettings::DataModel **)this + 27),
                          *((const unsigned __int16 **)this + 30),
                          a3) )
  {
    String = SystemSettings::DataModel::WindowsCreateString(
               (SystemSettings::DataModel *)L"SystemSettings_Users_ForgotPin",
               v4,
               v3);
    v6 = String;
    if ( String < 0 )
    {
      v7 = 2574LL;
LABEL_4:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v7,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
        (const char *)(unsigned int)String);
      return v6;
    }
  }
  else
  {
    String = SystemSettings::DataModel::WindowsCreateString(
               (SystemSettings::DataModel *)L"SystemSettings_Users_ForgotWorkPin",
               v4,
               v3);
    v6 = String;
    if ( String < 0 )
    {
      v7 = 2578LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
