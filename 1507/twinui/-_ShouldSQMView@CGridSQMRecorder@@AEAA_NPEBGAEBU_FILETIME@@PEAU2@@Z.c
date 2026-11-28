/*
 * XREFs of ?_ShouldSQMView@CGridSQMRecorder@@AEAA_NPEBGAEBU_FILETIME@@PEAU2@@Z @ 0x180112904
 * Callers:
 *     ?SQMCurrentView@CGridSQMRecorder@@UEAAXPEAUIGridLayout@@PEAUITileModel@@PEAUITileView@@I@Z @ 0x1801129B0 (-SQMCurrentView@CGridSQMRecorder@@UEAAXPEAUIGridLayout@@PEAUITileModel@@PEAUITileView@@I@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CGridSQMRecorder::_ShouldSQMView(
        CGridSQMRecorder *this,
        const WCHAR *a2,
        const struct _FILETIME *a3,
        struct _FILETIME *a4)
{
  char v7; // bl
  HKEY hKey; // [rsp+50h] [rbp-18h] BYREF
  HKEY phkResult; // [rsp+58h] [rbp-10h] BYREF
  CGridSQMRecorder *dwDisposition; // [rsp+70h] [rbp+8h] BYREF

  dwDisposition = this;
  v7 = 0;
  if ( (unsigned int)WinSqmIsOptedIn() )
  {
    if ( a4->dwLowDateTime || a4->dwHighDateTime )
    {
      return a3->dwLowDateTime
           + ((unsigned __int64)a3->dwHighDateTime << 32)
           - ((unsigned __int64)a4->dwHighDateTime << 32)
           - a4->dwLowDateTime >= 0xC92A69C000LL;
    }
    else if ( (int)SHCreateSessionKey(131078LL, &hKey) >= 0 )
    {
      if ( !RegCreateKeyExW(hKey, a2, 0, 0LL, 1u, 0x20006u, 0LL, &phkResult, (LPDWORD)&dwDisposition) )
      {
        if ( (_DWORD)dwDisposition == 1 )
          v7 = 1;
        else
          *a4 = *a3;
        RegCloseKey(phkResult);
      }
      RegCloseKey(hKey);
    }
  }
  return v7;
}
