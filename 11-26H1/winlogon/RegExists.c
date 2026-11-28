/*
 * XREFs of RegExists @ 0x14003B608
 * Callers:
 *     ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140087A28 (-PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall RegExists(HKEY a1, const WCHAR *a2, const WCHAR *a3)
{
  LSTATUS Value; // eax
  BOOL v6; // ebx
  HKEY phkResult; // [rsp+40h] [rbp+8h] BYREF

  phkResult = 0LL;
  if ( a1 )
  {
    if ( a2 )
    {
      if ( RegOpenKeyExW(a1, a2, 0, 0x20019u, &phkResult) || (a1 = phkResult) == 0LL )
      {
        v6 = 0;
LABEL_8:
        SetLastError(0);
        return v6;
      }
    }
    else
    {
      phkResult = a1;
    }
    if ( a3 )
    {
      Value = RegQueryValueExW(a1, a3, 0LL, 0LL, 0LL, 0LL);
      a1 = phkResult;
      v6 = Value == 0;
    }
    else
    {
      v6 = 1;
    }
    if ( a2 )
      RegCloseKey(a1);
    goto LABEL_8;
  }
  SetLastError(0x57u);
  return 0LL;
}
