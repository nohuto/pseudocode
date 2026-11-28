/*
 * XREFs of ?TryMatchAndAddUpdate@CDataDeployment@@IEAAXPEAUIUpdate@@@Z @ 0x18020B690
 * Callers:
 *     ?WUSearchCompleted_CB@CDataDeployment@@MEAAJPEAUIUpdateCollection@@J@Z @ 0x18020B830 (-WUSearchCompleted_CB@CDataDeployment@@MEAAJPEAUIUpdateCollection@@J@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180004A70 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180088D28 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x1800FA3D0 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 *     ??$make_pair@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBW4DISPLAY_RESOURCE_TYPE@@@std@@YA?AU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@0@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBW4DISPLAY_RESOURCE_TYPE@@@Z @ 0x18020A838 (--$make_pair@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBW4DISPLAY_RESOU.c)
 *     ??A?$map@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@VCaseInsensitiveLessThan@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@@std@@@2@@std@@QEAAAEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@1@$$QEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18020AAD0 (--A-$map@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$pair@V-$basic_stri.c)
 *     ?GetLangTagFromTitle@WUUtil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV23@@Z @ 0x180213C5C (-GetLangTagFromTitle@WUUtil@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@A.c)
 *     ?GetPackageTypeFromTitle@WUUtil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV23@@Z @ 0x180213E18 (-GetPackageTypeFromTitle@WUUtil@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ?GetUpdateId@WUUtil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUIUpdate@@@Z @ 0x180213FBC (-GetUpdateId@WUUtil@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEAUIUpda.c)
 *     ?GetUpdateTitle@WUUtil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUIUpdate@@@Z @ 0x1802140C4 (-GetUpdateTitle@WUUtil@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEAUIU.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall CDataDeployment::TryMatchAndAddUpdate(__int64 **this, struct IUpdate *a2)
{
  int v4; // esi
  __int64 *v5; // r14
  __int64 v6; // rdi
  __int64 v7; // rbx
  _QWORD v8[2]; // [rsp+28h] [rbp-89h] BYREF
  _QWORD v9[4]; // [rsp+38h] [rbp-79h] BYREF
  _QWORD v10[4]; // [rsp+58h] [rbp-59h] BYREF
  _QWORD v11[4]; // [rsp+78h] [rbp-39h] BYREF
  _QWORD v12[4]; // [rsp+98h] [rbp-19h] BYREF
  _QWORD v13[5]; // [rsp+B8h] [rbp+7h] BYREF

  v8[1] = -2LL;
  WUUtil::GetUpdateTitle(v9);
  WUUtil::GetLangTagFromTitle(v10, v9);
  if ( (unsigned int)std::wstring::compare((__int64)v10, (__int64)&pszDefault) )
  {
    WUUtil::GetUpdateId(v12, a2);
    WUUtil::GetPackageTypeFromTitle(v11, v9);
    v4 = 0;
    v5 = (__int64 *)off_18030BFE8;
    do
    {
      if ( !(unsigned int)std::wstring::compare((__int64)v11, *v5) )
      {
        LODWORD(v8[0]) = v4;
        v6 = std::make_pair<std::wstring const &,enum DISPLAY_RESOURCE_TYPE const &>((__int64)v13, v12, (int *)v8);
        v7 = std::map<std::wstring const,std::pair<std::wstring,enum DISPLAY_RESOURCE_TYPE>,CaseInsensitiveLessThan,std::allocator<std::pair<std::wstring const,std::pair<std::wstring,enum DISPLAY_RESOURCE_TYPE>>>>::operator[](
               this + 3,
               v10);
        std::wstring::operator=((_QWORD *)v7, (_QWORD *)v6);
        *(_DWORD *)(v7 + 32) = *(_DWORD *)(v6 + 32);
        std::wstring::_Tidy(v13, 1, 0LL);
      }
      ++v4;
      ++v5;
    }
    while ( (unsigned __int64)v4 < 2 );
    std::wstring::_Tidy(v11, 1, 0LL);
    std::wstring::_Tidy(v12, 1, 0LL);
  }
  std::wstring::_Tidy(v10, 1, 0LL);
  std::wstring::_Tidy(v9, 1, 0LL);
}
