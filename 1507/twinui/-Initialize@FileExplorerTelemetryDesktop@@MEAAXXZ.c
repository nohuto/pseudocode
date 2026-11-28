/*
 * XREFs of ?Initialize@FileExplorerTelemetryDesktop@@MEAAXXZ @ 0x18000C630
 * Callers:
 *     ?Initialize@FileExplorerTelemetry@@MEAAXXZ @ 0x180004190 (-Initialize@FileExplorerTelemetry@@MEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall FileExplorerTelemetryDesktop::Initialize(FileExplorerTelemetryDesktop *this)
{
  int Data; // [rsp+50h] [rbp+8h] BYREF
  DWORD v3; // [rsp+58h] [rbp+10h] BYREF

  v3 = 4;
  if ( RegGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
         L"TelemetrySalt",
         0x10u,
         0LL,
         &Data,
         &v3) )
  {
    Data = GetTickCount64() & 7;
    RegSetKeyValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
      L"TelemetrySalt",
      4u,
      &Data,
      4u);
  }
  *((_BYTE *)this + 24) = Data;
}
