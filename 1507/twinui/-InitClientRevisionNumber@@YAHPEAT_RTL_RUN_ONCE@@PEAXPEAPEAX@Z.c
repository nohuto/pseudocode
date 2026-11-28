/*
 * XREFs of ?InitClientRevisionNumber@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z @ 0x180540D60
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
 */

__int64 __fastcall InitClientRevisionNumber(PINIT_ONCE a1, PVOID a2, PVOID *a3)
{
  int v3; // eax
  int v5; // [rsp+48h] [rbp+20h] BYREF

  if ( SHRegGetDWORDW(
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         (const WCHAR *)L"RevisionNumber",
         &v5) >= 0 )
  {
    v3 = g_clientRevisionNumber;
    if ( v5 > g_clientRevisionNumber )
      v3 = v5;
    g_clientRevisionNumber = v3;
  }
  return 1LL;
}
