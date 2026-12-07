/*
 * XREFs of ?s_GetPromptCountAndKey@CAssocHandler@@CAJPEBG0PEAKPEAPEAUHKEY__@@PEAGK@Z
 * Callers:
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall CAssocHandler::s_GetPromptCountAndKey(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        unsigned int *a3,
        HKEY *a4,
        unsigned __int16 *lpValue)
{
  signed int v7; // ebx
  LSTATUS v8; // eax
  LSTATUS ValueW; // eax
  bool v10; // sf
  unsigned int v11; // eax
  HKEY hkey; // [rsp+50h] [rbp-48h] BYREF
  unsigned int pvData; // [rsp+58h] [rbp-40h] BYREF
  DWORD pcbData; // [rsp+5Ch] [rbp-3Ch] BYREF

  *a3 = 0;
  *a4 = 0LL;
  v7 = StringCchPrintfW(lpValue, 0x104uLL, L"%s_%s", a1, a2);
  if ( v7 >= 0 )
  {
    hkey = 0LL;
    v8 = RegCreateKeyExW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\ApplicationAssociationToasts",
           0,
           0LL,
           0,
           3u,
           0LL,
           &hkey,
           0LL);
    v7 = v8;
    if ( v8 > 0 )
    {
      v7 = (unsigned __int16)v8 | 0x80070000;
    }
    if ( v7 >= 0 )
    {
      pvData = 0;
      pcbData = 4;
      ValueW = RegGetValueW(hkey, 0LL, lpValue, 0x10u, 0LL, &pvData, &pcbData);
      v10 = ValueW < 0;
      if ( ValueW > 0 )
      {
        v10 = 1;
      }
      v11 = 1;
      if ( !v10 )
      {
        v11 = pvData;
      }
      *a3 = v11;
      *a4 = hkey;
    }
  }
  return (unsigned int)v7;
}
