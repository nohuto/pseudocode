/*
 * XREFs of ?MyEnumProcedure@CIconResourceEnumHelper@@CAHPEAUHINSTANCE__@@PEBGPEAG_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall CIconResourceEnumHelper::MyEnumProcedure(
        HMODULE hModule,
        LPCWSTR lpType,
        LPWSTR lpName,
        LONG_PTR lParam)
{
  unsigned int v4; // r10d
  int v5; // ecx
  unsigned __int16 **v6; // rcx

  v4 = 0;
  if ( lParam )
  {
    v5 = *(_DWORD *)(lParam + 20);
    if ( *(_DWORD *)(lParam + 16) == v5 )
    {
      v6 = *(unsigned __int16 ***)lParam;
      if ( (unsigned __int64)lpName >= 0x10000 )
      {
        StringCchCopyW(*v6, *(_QWORD *)(lParam + 8), lpName);
      }
      else
      {
        *v6 = lpName;
      }
    }
    else
    {
      v4 = 1;
      *(_DWORD *)(lParam + 20) = v5 + 1;
    }
  }
  return v4;
}
