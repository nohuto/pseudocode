/*
 * XREFs of ?IsCFDRegistryKeySet@@YA_NXZ @ 0x1804263FC
 * Callers:
 *     ?CalculateAsyncWindowOptions@@YA?AW4AsyncWindowOptions@Internal@Windows@@XZ @ 0x1804037C8 (-CalculateAsyncWindowOptions@@YA-AW4AsyncWindowOptions@Internal@Windows@@XZ.c)
 *     ?v_InitializePicker@CFilePickerController@@EEAAJXZ @ 0x18042E840 (-v_InitializePicker@CFilePickerController@@EEAAJXZ.c)
 * Callees:
 *     SHRegGetBOOLWithREGSAM @ 0x18005C980 (SHRegGetBOOLWithREGSAM.c)
 */

__int64 __fastcall IsCFDRegistryKeySet(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 result; // rax
  int v5; // [rsp+40h] [rbp+8h] BYREF

  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\TWinUI\\FilePicker",
              (const WCHAR *)L"LaunchCFD",
              a4,
              &v5) < 0 )
    return 0LL;
  result = 1LL;
  if ( v5 != 1 )
    return 0LL;
  return result;
}
