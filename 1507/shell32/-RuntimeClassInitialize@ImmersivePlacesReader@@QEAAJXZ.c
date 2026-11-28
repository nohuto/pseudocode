/*
 * XREFs of ?RuntimeClassInitialize@ImmersivePlacesReader@@QEAAJXZ @ 0x180154CAC
 * Callers:
 *     ??$MakeAndInitialize@VImmersivePlacesReader@@UIImmersivePlacesReader@@@Details@WRL@Microsoft@@YAJPEAPEAUIImmersivePlacesReader@@@Z @ 0x180154B08 (--$MakeAndInitialize@VImmersivePlacesReader@@UIImmersivePlacesReader@@@Details@WRL@Microsoft@@YA.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800BE820 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 */

__int64 __fastcall ImmersivePlacesReader::RuntimeClassInitialize(ImmersivePlacesReader *this)
{
  HKEY *phkResult; // rax
  LSTATUS v3; // eax
  signed int v4; // ebx
  LSTATUS InfoKeyW; // eax
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&((HKEY *)this + 2);
  v3 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartMenu\\Places",
         0,
         0x20019u,
         phkResult);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  if ( v4 < 0 )
  {
    v7 = 116LL;
  }
  else
  {
    InfoKeyW = RegQueryInfoKeyW(
                 *((HKEY *)this + 2),
                 0LL,
                 0LL,
                 0LL,
                 0LL,
                 0LL,
                 0LL,
                 (LPDWORD)this + 6,
                 0LL,
                 0LL,
                 0LL,
                 0LL);
    v4 = InfoKeyW;
    if ( InfoKeyW > 0 )
      v4 = (unsigned __int16)InfoKeyW | 0x80070000;
    if ( v4 >= 0 )
      return 0LL;
    v7 = 117LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v7,
    (__int64)"shell\\shell32\\tiledatalayerappresolverreconcilerextensions.cpp",
    (const char *)(unsigned int)v4);
  return (unsigned int)v4;
}
