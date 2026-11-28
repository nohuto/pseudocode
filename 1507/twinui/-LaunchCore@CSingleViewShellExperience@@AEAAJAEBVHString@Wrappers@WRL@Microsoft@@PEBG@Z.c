/*
 * XREFs of ?LaunchCore@CSingleViewShellExperience@@AEAAJAEBVHString@Wrappers@WRL@Microsoft@@PEBG@Z @ 0x18006D614
 * Callers:
 *     _lambda_1df17321159e7c6b23e8ffac5d202fb6_::operator() @ 0x18004DBA8 (_lambda_1df17321159e7c6b23e8ffac5d202fb6_--operator().c)
 * Callees:
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x18007470C (-ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundati.c)
 */

__int64 __fastcall CSingleViewShellExperience::LaunchCore(
        CSingleViewShellExperience *this,
        HSTRING *a2,
        const unsigned __int16 *a3)
{
  unsigned int v3; // ebx
  int v6; // edi
  const WCHAR *v7; // rsi
  PCWSTR StringRawBuffer; // rax
  int v9; // eax

  v3 = 0;
  v6 = 7;
  v7 = 0LL;
  if ( (*((_BYTE *)this + 144) & 2) != 0 )
  {
    v7 = L"ShellExperience";
    v6 = 6;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(*a2, 0LL);
  v9 = ActivateApplicationForExperienceWithPropertySet(StringRawBuffer, a3, v7, 0LL, v6, (char *)this + 64);
  if ( v9 < 0 )
    return (unsigned int)v9;
  return v3;
}
