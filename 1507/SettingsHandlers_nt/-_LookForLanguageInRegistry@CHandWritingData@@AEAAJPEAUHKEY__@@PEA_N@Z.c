/*
 * XREFs of ?_LookForLanguageInRegistry@CHandWritingData@@AEAAJPEAUHKEY__@@PEA_N@Z @ 0x180121764
 * Callers:
 *     ?_GetHandWritingRecognizerMode@CHandWritingData@@AEAAJPEBG@Z @ 0x180120854 (-_GetHandWritingRecognizerMode@CHandWritingData@@AEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 */

__int64 __fastcall CHandWritingData::_LookForLanguageInRegistry(const WCHAR *this, HKEY a2, bool *a3)
{
  unsigned int v3; // ebx
  DWORD v7; // ebp
  bool v8; // di
  LSTATUS v9; // esi
  int v10; // eax
  DWORD cchValueName[4]; // [rsp+40h] [rbp-268h] BYREF
  WCHAR ValueName[264]; // [rsp+50h] [rbp-258h] BYREF

  v3 = 0;
  cchValueName[0] = 261;
  v7 = 0;
  v8 = 0;
  do
  {
    v9 = RegEnumValueW(a2, v7, ValueName, cchValueName, 0LL, 0LL, 0LL, 0LL);
    if ( v9 )
      break;
    v10 = CompareStringOrdinal(this + 768, -1, ValueName, -1, 0);
    cchValueName[0] = 261;
    v8 = v10 == 2;
    ++v7;
  }
  while ( v10 != 2 );
  *a3 = v8;
  if ( !v8 )
  {
    v3 = -2147467259;
    if ( v9 == 259 )
      return 1;
  }
  return v3;
}
