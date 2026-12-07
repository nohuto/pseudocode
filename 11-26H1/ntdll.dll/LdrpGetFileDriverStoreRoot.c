/*
 * XREFs of LdrpGetFileDriverStoreRoot
 * Callers:
 *     LdrLoadAlternateResourceModuleEx
 * Callees:
 *     _wcsnicmp
 *     RtlStringCchCopyNW
 */

char __fastcall LdrpGetFileDriverStoreRoot(wchar_t *a1, __int64 a2, _WORD *a3)
{
  char v4; // si
  __int64 v5; // rax
  const wchar_t *v7; // rbx
  int v8; // ecx
  int v10; // eax
  __int64 v11; // rdx

  v4 = 0;
  v5 = -1LL;
  do
  {
    ++v5;
  }
  while ( a1[v5] );
  v7 = &a1[(unsigned int)v5];
  v8 = 0;
  while ( v7 > a1 )
  {
    if ( *v7 == 92 )
    {
      v10 = v8++;
      if ( v10 == 3 )
      {
        ++v7;
        break;
      }
    }
    --v7;
  }
  if ( v8 == 4 && !wcsnicmp(L"DriverStore", v7, 0xBuLL) && (int)RtlStringCchCopyNW(a3, v11, a1, v7 - a1 + 11) >= 0 )
  {
    return 1;
  }
  return v4;
}
