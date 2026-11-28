/*
 * XREFs of ?IsAppStoreEnabled@WindowsStoreHelpers@@YA_NXZ @ 0x180272B0C
 * Callers:
 *     ?_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180275F08 (-_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     SHRegGetBOOLWithREGSAM @ 0x18005C980 (SHRegGetBOOLWithREGSAM.c)
 */

char __fastcall WindowsStoreHelpers::IsAppStoreEnabled(
        WindowsStoreHelpers *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  unsigned int v4; // r9d
  char v5; // bl
  int v7; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0;
  if ( ((int)SHRegGetBOOLWithREGSAM(
               HKEY_LOCAL_MACHINE,
               (const WCHAR *)L"Software\\Policies\\Microsoft\\WindowsStore",
               (const WCHAR *)L"RemoveWindowsStore",
               a4,
               &v7) < 0
     || !v7)
    && ((int)SHRegGetBOOLWithREGSAM(
               HKEY_CURRENT_USER,
               (const WCHAR *)L"Software\\Policies\\Microsoft\\WindowsStore",
               (const WCHAR *)L"RemoveWindowsStore",
               v4,
               &v7) < 0
     || !v7) )
  {
    return 1;
  }
  return v5;
}
