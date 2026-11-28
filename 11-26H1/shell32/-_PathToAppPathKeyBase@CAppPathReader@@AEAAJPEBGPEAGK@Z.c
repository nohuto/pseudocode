/*
 * XREFs of ?_PathToAppPathKeyBase@CAppPathReader@@AEAAJPEBGPEAGK@Z @ 0x180143DAC
 * Callers:
 *     ?_PathToAppPathKeyHandle@CAppPathReader@@AEAAJPEAUHKEY__@@PEAPEAU2@@Z @ 0x180143D20 (-_PathToAppPathKeyHandle@CAppPathReader@@AEAAJPEAUHKEY__@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

__int64 __fastcall CAppPathReader::_PathToAppPathKeyBase(
        LPCWSTR *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  LPWSTR FileNameW; // rax
  signed int v5; // ebx
  __int64 v6; // rdx
  unsigned __int16 *v7; // rax
  const WCHAR *v8; // r8
  __int64 v9; // rcx
  unsigned __int16 *v10; // rax
  unsigned __int16 *v11; // rcx

  FileNameW = PathFindFileNameW(this[4]);
  v5 = StringCchPrintfW(a3, 0x13AuLL, L"%s\\%s", L"Software\\Microsoft\\Windows\\CurrentVersion\\App Paths", FileNameW);
  if ( v5 >= 0 && !*PathFindExtensionW(a3) )
  {
    v6 = 314LL;
    v7 = a3;
    do
    {
      if ( !*v7 )
        break;
      ++v7;
      --v6;
    }
    while ( v6 );
    v5 = v6 == 0 ? 0x80070057 : 0;
    if ( v6 )
    {
      v8 = L".exe";
      v9 = 2147483646LL;
      v10 = &a3[314 - v6];
      do
      {
        if ( !v9 )
          break;
        if ( !*v8 )
          break;
        *v10++ = *v8++;
        --v9;
        --v6;
      }
      while ( v6 );
      v11 = v10 - 1;
      if ( v6 )
        v11 = v10;
      v5 = v6 == 0 ? 0x8007007A : 0;
      *v11 = 0;
    }
  }
  return (unsigned int)v5;
}
