/*
 * XREFs of ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x180131430
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180042BA0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x180042D28 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180042E30 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x180042ED4 (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     SHRegGetDWORDW @ 0x18004E170 (SHRegGetDWORDW.c)
 *     ?Instance@OpenWithTelemetry@@KAPEAV1@XZ @ 0x18008B0E4 (-Instance@OpenWithTelemetry@@KAPEAV1@XZ.c)
 *     SHRegGetBOOLWithREGSAM @ 0x1800B1500 (SHRegGetBOOLWithREGSAM.c)
 *     SHRegGetStringExW @ 0x1800B28F0 (SHRegGetStringExW.c)
 *     SHRegSetDWORDW @ 0x1800B7220 (SHRegSetDWORDW.c)
 *     ?StartActivity@DefaultAssociationsOnLoad@OpenWithTelemetry@@QEAAXXZ @ 0x180130E00 (-StartActivity@DefaultAssociationsOnLoad@OpenWithTelemetry@@QEAAXXZ.c)
 *     ?_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AEAAXW4ProfileEvent@1@@Z @ 0x180131398 (-_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AEAAXW4ProfileEvent@1@@Z.c)
 *     ?IsCurrentUserConnected@@YA_NXZ @ 0x1801316AC (-IsCurrentUserConnected@@YA_NXZ.c)
 *     ?IsDomainMemberMode@@YA_NXZ @ 0x180131C28 (-IsDomainMemberMode@@YA_NXZ.c)
 *     ?ShouldApplyUpgradeApps@@YA_NXZ @ 0x180131D1C (-ShouldApplyUpgradeApps@@YA_NXZ.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     Template_q @ 0x180233ED8 (Template_q.c)
 *     ?ApplyExtraPrompts@@YAJXZ @ 0x1803B719C (-ApplyExtraPrompts@@YAJXZ.c)
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z @ 0x1803B7F34 (-_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z.c)
 *     ?_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z @ 0x1803B7FF4 (-_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z.c)
 *     SHRegSetBOOLW @ 0x18055802C (SHRegSetBOOLW.c)
 */

__int64 __fastcall CDefaultAssociationsProfileHandler::OnLoad(
        CDefaultAssociationsProfileHandler *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  struct OpenWithTelemetry *v4; // rax
  unsigned int v5; // edi
  LSTATUS DWORDW; // ebx
  bool v7; // al
  bool v8; // si
  __int64 v9; // r9
  LSTATUS String; // eax
  CDefaultAssociationsProfileHandler *v11; // rcx
  __int64 v12; // rcx
  int BOOLWithREGSAM; // esi
  int v14; // r14d
  const unsigned __int16 *v16; // rdx
  CDefaultAssociationsProfileHandler *v17; // rcx
  int v18; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v19[3]; // [rsp+3Ch] [rbp-CCh] BYREF
  _QWORD v20[40]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 v21[264]; // [rsp+188h] [rbp+80h] BYREF

  v4 = OpenWithTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)v20,
    *((_QWORD *)v4 + 1),
    (__int64)"DefaultAssociationsOnLoad");
  v20[0] = &OpenWithTelemetry::DefaultAssociationsOnLoad::`vftable';
  OpenWithTelemetry::DefaultAssociationsOnLoad::StartActivity((OpenWithTelemetry::DefaultAssociationsOnLoad *)v20);
  CDefaultAssociationsProfileHandler::_HandleEventForDesktopSetting(this, 0LL);
  v5 = 0;
  DWORDW = SHRegGetDWORDW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\Shell\\Associations",
             L"FileAssociationsUpdateVersion",
             v19);
  if ( DWORDW == -2147024894 )
  {
    v19[0] = 0;
    DWORDW = 0;
  }
  v7 = ShouldApplyUpgradeApps();
  v8 = v7;
  if ( DWORDW >= 0 )
  {
    if ( v19[0] < 0xA || v7 )
    {
      SHRegSetDWORDW(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\Shell\\Associations",
        L"FileAssociationsUpdateVersion",
        10);
      if ( v8 )
        SHRegSetDWORDW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\UpgradeChoice",
          L"AppUpgradeVersion",
          2);
      ApplyExtraPrompts();
      DWORDW = CDefaultAssociationsProfileHandler::_ExpandFilePathAndReapply(v17, v16, v8);
    }
    if ( DWORDW >= 0 )
    {
      if ( IsDomainMemberMode() )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          TemplateEventDescriptor(
            Microsoft_Windows_Shell_CoreHandle,
            &Shell32_DefaultAssociationsProfileHandler_OnLoad_GroupPolicy_Start);
        String = SHRegGetStringExW(
                   HKEY_LOCAL_MACHINE,
                   L"Software\\Policies\\Microsoft\\Windows\\System",
                   L"DefaultAssociationsConfiguration",
                   2u,
                   v21,
                   0x104u);
        DWORDW = String;
        if ( String >= 0 )
        {
          DWORDW = CDefaultAssociationsProfileHandler::_ExpandFilePathAndApply(v11, v21);
        }
        else if ( String == -2147024894 )
        {
          DWORDW = 0;
        }
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          Template_q(v11, &Shell32_DefaultAssociationsProfileHandler_OnLoad_GroupPolicy_Stop, (unsigned int)DWORDW);
      }
      if ( DWORDW >= 0 )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          TemplateEventDescriptor(
            Microsoft_Windows_Shell_CoreHandle,
            &Shell32_DefaultAssociationsProfileHandler_OnLoad_CheckConnected_Start);
        BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                           HKEY_CURRENT_USER,
                           L"Software\\Microsoft\\Windows\\Shell\\Associations",
                           L"IsConnectedAtLogon",
                           v9,
                           &v18);
        if ( BOOLWithREGSAM == -2147024894 )
        {
          v14 = 0;
          BOOLWithREGSAM = 0;
        }
        else
        {
          v14 = v18;
        }
        if ( BOOLWithREGSAM >= 0 && IsCurrentUserConnected() != (v14 != 0) )
        {
          LOBYTE(v5) = v14 == 0;
          SHRegSetBOOLW(-2147483647LL, L"Software\\Microsoft\\Windows\\Shell\\Associations", L"IsConnectedAtLogon", v5);
        }
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          Template_q(
            v12,
            &Shell32_DefaultAssociationsProfileHandler_OnLoad_CheckConnected_Stop,
            (unsigned int)BOOLWithREGSAM);
      }
    }
  }
  wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v20, 0);
  v20[0] = &OpenWithTelemetry::DefaultAssociationsOnLoad::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(v20);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)v20);
  return 0LL;
}
