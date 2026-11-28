/*
 * XREFs of GetModuleResourceData @ 0x18053BBF4
 * Callers:
 *     ?LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z @ 0x18021A328 (-LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z.c)
 * Callees:
 *     HRESULTFromLastErrorError @ 0x1805404C0 (HRESULTFromLastErrorError.c)
 */

__int64 __fastcall GetModuleResourceData(HMODULE hModule, __int64 a2, __int64 a3, _QWORD *a4, DWORD *a5)
{
  HRSRC Resource; // rax
  __int64 v8; // rcx
  unsigned int v9; // ebx
  HRSRC v10; // rbp
  DWORD v11; // edi
  HGLOBAL v12; // rax
  LPVOID v13; // rax

  Resource = FindResourceExW(hModule, L"XAML", (LPCWSTR)0x64, 0);
  v9 = 0;
  v10 = Resource;
  if ( Resource
    && (v11 = SizeofResource(hModule, Resource)) != 0
    && (v12 = LoadResource(hModule, v10)) != 0LL
    && (v13 = LockResource(v12)) != 0LL )
  {
    *a4 = v13;
    *a5 = v11;
  }
  else
  {
    return (unsigned int)HRESULTFromLastErrorError(v8);
  }
  return v9;
}
