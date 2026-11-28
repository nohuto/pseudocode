/*
 * XREFs of ?_GetHandWritingRecognizerMode@CHandWritingData@@AEAAJPEBG@Z @ 0x180120854
 * Callers:
 *     ?_Initialize@CHandWritingData@@AEAAJPEBG@Z @ 0x180120B6C (-_Initialize@CHandWritingData@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?_IsEastAsianLanguage@CHandWritingData@@AEAAJPEBGPEA_N@Z @ 0x180120E9C (-_IsEastAsianLanguage@CHandWritingData@@AEAAJPEBGPEA_N@Z.c)
 *     ?_LookForLanguageInRegistry@CHandWritingData@@AEAAJPEAUHKEY__@@PEA_N@Z @ 0x180121764 (-_LookForLanguageInRegistry@CHandWritingData@@AEAAJPEAUHKEY__@@PEA_N@Z.c)
 */

__int64 __fastcall CHandWritingData::_GetHandWritingRecognizerMode(WCHAR *this, const unsigned __int16 *a2)
{
  int v2; // edi
  LSTATUS v5; // eax
  signed int IsEastAsianLanguage; // ebx
  LSTATUS ValueW; // eax
  HKEY v8; // rcx
  BOOL v9; // eax
  LSTATUS v10; // eax
  DWORD cbData; // [rsp+50h] [rbp-10h] BYREF
  HKEY hkey; // [rsp+58h] [rbp-8h] BYREF
  bool pvData; // [rsp+90h] [rbp+30h] BYREF
  bool v15; // [rsp+98h] [rbp+38h] BYREF

  v2 = 0;
  v5 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\TabletTip\\1.7\\PagePreference",
         0,
         0LL,
         0,
         3u,
         0LL,
         &hkey,
         0LL);
  IsEastAsianLanguage = v5;
  if ( v5 > 0 )
    IsEastAsianLanguage = (unsigned __int16)v5 | 0x80070000;
  if ( IsEastAsianLanguage >= 0 )
  {
    v15 = 0;
    IsEastAsianLanguage = CHandWritingData::_LookForLanguageInRegistry((CHandWritingData *)this, hkey, &v15);
    if ( IsEastAsianLanguage >= 0 )
    {
      pvData = 0;
      cbData = 1;
      if ( v15 )
      {
        ValueW = RegGetValueW(hkey, 0LL, this + 768, 8u, 0LL, &pvData, &cbData);
        IsEastAsianLanguage = ValueW;
        if ( ValueW > 0 )
          IsEastAsianLanguage = (unsigned __int16)ValueW | 0x80070000;
        if ( IsEastAsianLanguage >= 0 )
        {
          LOBYTE(v2) = !pvData;
          *((_DWORD *)this + 514) = v2;
        }
      }
      else
      {
        v15 = 0;
        IsEastAsianLanguage = CHandWritingData::_IsEastAsianLanguage((CHandWritingData *)this, a2, &v15);
        if ( IsEastAsianLanguage >= 0 )
        {
          v8 = hkey;
          v9 = v15;
          *((_DWORD *)this + 514) = v9;
          pvData = !v9;
          v10 = RegSetValueExW(v8, this + 768, 0, 3u, (const BYTE *)&pvData, cbData);
          IsEastAsianLanguage = v10;
          if ( v10 > 0 )
            IsEastAsianLanguage = (unsigned __int16)v10 | 0x80070000;
        }
      }
    }
    RegCloseKey(hkey);
  }
  return (unsigned int)IsEastAsianLanguage;
}
