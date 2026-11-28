/*
 * XREFs of ?ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ @ 0x18025F240
 * Callers:
 *     ?ClearUserAssociations@CApplicationAssociationRegistration@@W7EAAJXZ @ 0x180167A40 (-ClearUserAssociations@CApplicationAssociationRegistration@@W7EAAJXZ.c)
 * Callees:
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x180042D28 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180042E30 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Instance@OpenWithTelemetry@@KAPEAV1@XZ @ 0x18008B0E4 (-Instance@OpenWithTelemetry@@KAPEAV1@XZ.c)
 *     GetCurrentProcessName @ 0x18008B190 (GetCurrentProcessName.c)
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??1ClearUserAssociationsActivity@OpenWithTelemetry@@QEAA@XZ @ 0x18025F01C (--1ClearUserAssociationsActivity@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@ClearUserAssociationsActivity@OpenWithTelemetry@@QEAAXPEBG@Z @ 0x18025F8C4 (-StartActivity@ClearUserAssociationsActivity@OpenWithTelemetry@@QEAAXPEBG@Z.c)
 *     ?_DeletePerUserSMCDefaults@@YAJXZ @ 0x1802601C0 (-_DeletePerUserSMCDefaults@@YAJXZ.c)
 *     ?_DeleteProtectedFileAssocChoices@@YAXXZ @ 0x180260394 (-_DeleteProtectedFileAssocChoices@@YAXXZ.c)
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@@Z @ 0x1803B6FCC (-ApplyDefaultAssociationsXml@@YAJPEAUIStream@@@Z.c)
 */

__int64 __fastcall CApplicationAssociationRegistration::ClearUserAssociations(
        CApplicationAssociationRegistration *this)
{
  struct OpenWithTelemetry *v1; // rax
  HKEY v2; // rax
  HKEY v3; // rbx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  struct IStream *v8[2]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v9[40]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR ImageFileName[264]; // [rsp+170h] [rbp+70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+398h] [rbp+298h]

  GetCurrentProcessName(ImageFileName);
  v1 = OpenWithTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)v9,
    *((_QWORD *)v1 + 1),
    (__int64)"ClearUserAssociationsActivity");
  v9[0] = &OpenWithTelemetry::ClearUserAssociationsActivity::`vftable';
  OpenWithTelemetry::ClearUserAssociationsActivity::StartActivity(
    (OpenWithTelemetry::ClearUserAssociationsActivity *)v9,
    ImageFileName);
  SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\Roaming\\OpenWith");
  _DeleteProtectedFileAssocChoices();
  LODWORD(v2) = SHGetShellKeyEx((LPCWSTR)0x6001);
  v3 = v2;
  if ( v2 )
  {
    SHDeleteKeyW(v2, 0LL);
    RegCloseKey(v3);
  }
  SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\Shell\\Associations\\URLAssociations");
  SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\Shell\\Associations\\MIMEAssociations");
  _DeletePerUserSMCDefaults();
  v8[0] = 0LL;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)v8);
  v4 = SHCreateStreamOnModuleResourceW(g_hinst, 24LL, L"XML", v8);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = ApplyDefaultAssociationsXml(v8[0]);
    v5 = v4;
    if ( v4 >= 0 )
    {
      SHChangeNotify(0x8000000, 0, 0LL, 0LL);
      wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v9, 0);
      v5 = 0;
      goto LABEL_9;
    }
    v6 = 1934LL;
  }
  else
  {
    v6 = 1933LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v6,
    (__int64)"shell\\shell32\\fileassoc.cpp",
    (const char *)(unsigned int)v4);
LABEL_9:
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)v8);
  OpenWithTelemetry::ClearUserAssociationsActivity::~ClearUserAssociationsActivity((OpenWithTelemetry::ClearUserAssociationsActivity *)v9);
  return v5;
}
