/*
 * XREFs of ?SetLastTickTime@CSlideshowSettings@@QEAAJ_K@Z @ 0x1801C2748
 * Callers:
 *     ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180106A00 (-TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?Save@CSlideshowSettings@@QEAAJXZ @ 0x18058A16C (-Save@CSlideshowSettings@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CSlideshowSettings::SetLastTickTime(CSlideshowSettings *this, unsigned __int64 a2)
{
  int v2; // esi
  unsigned __int64 v3; // rdi
  LSTATUS v4; // eax
  signed int v5; // ebx
  LSTATUS v6; // eax
  LSTATUS v8; // eax
  HKEY hKey; // [rsp+50h] [rbp-28h] BYREF
  BYTE Data[8]; // [rsp+58h] [rbp-20h] BYREF

  v2 = a2;
  v3 = HIDWORD(a2);
  hKey = 0LL;
  v4 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Control Panel\\Personalization\\Desktop Slideshow",
         0,
         0LL,
         0,
         2u,
         0LL,
         &hKey,
         0LL);
  v5 = v4;
  if ( v4 > 0 )
    v5 = (unsigned __int16)v4 | 0x80070000;
  if ( v5 >= 0 )
  {
    *(_DWORD *)Data = v2;
    v6 = RegSetValueExW(hKey, L"LastTickLow", 0, 4u, Data, 4u);
    v5 = v6;
    if ( v6 > 0 )
      v5 = (unsigned __int16)v6 | 0x80070000;
    if ( v5 >= 0 )
    {
      *(_DWORD *)Data = v3;
      v8 = RegSetValueExW(hKey, L"LastTickHigh", 0, 4u, Data, 4u);
      v5 = v8;
      if ( v8 > 0 )
        v5 = (unsigned __int16)v8 | 0x80070000;
    }
    RegCloseKey(hKey);
  }
  return (unsigned int)v5;
}
