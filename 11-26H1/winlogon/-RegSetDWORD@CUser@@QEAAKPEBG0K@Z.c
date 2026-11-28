/*
 * XREFs of ?RegSetDWORD@CUser@@QEAAKPEBG0K@Z @ 0x14008E2F8
 * Callers:
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x140013BFC (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 */

__int64 __fastcall CUser::RegSetDWORD(HKEY *this, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  unsigned __int32 v3; // ebx
  BYTE Data[8]; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int32 v6; // [rsp+38h] [rbp-10h]
  HKEY hKey; // [rsp+60h] [rbp+18h] BYREF

  *(_DWORD *)Data = 0;
  hKey = 0LL;
  v3 = RegOpenKeyExW(this[29], L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon", 0, 0x20006u, &hKey);
  v6 = v3;
  if ( !v3 )
  {
    v3 = RegSetValueExW(hKey, L"FirstLogon", 0, 4u, Data, 4u);
    v6 = v3;
    if ( v3 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x47u,
          (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
          v3);
      }
    }
  }
  if ( hKey )
    RegCloseKey(hKey);
  return v3;
}
