/*
 * XREFs of AllocString
 * Callers:
 *     ?GetDescription@CDeviceSettingsProvider@@UEAAJPEAPEAG@Z
 *     ?GetTitle@CDeviceSettingsProvider@@UEAAJPEAPEAG@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall AllocString(char *a1, LPVOID *a2)
{
  __int64 v4; // rax
  __int64 v5; // rsi
  char *v6; // rax
  int v7; // edi

  if ( a2 && (*a2 = 0LL, a1) && *(_WORD *)a1 )
  {
    v4 = -1LL;
    do
    {
      ++v4;
    }
    while ( *(_WORD *)&a1[2 * v4] );
    v5 = v4 + 1;
    v6 = (char *)CoTaskMemAlloc(2 * (v4 + 1));
    *a2 = v6;
    if ( v6 )
    {
      v7 = StringCchCopyW(v6, v5, a1);
      if ( v7 < 0 )
      {
        CoTaskMemFree(*a2);
        *a2 = 0LL;
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v7;
}
