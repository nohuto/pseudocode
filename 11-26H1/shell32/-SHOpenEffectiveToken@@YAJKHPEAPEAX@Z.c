/*
 * XREFs of ?SHOpenEffectiveToken@@YAJKHPEAPEAX@Z @ 0x180146EB4
 * Callers:
 *     ??$SHQueryToken@U_TOKEN_GROUPS@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_GROUPS@@@Z @ 0x180146D54 (--$SHQueryToken@U_TOKEN_GROUPS@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_GROUPS@@@Z.c)
 *     ?SetPrivilegeAttribute@@YAKPEBGKPEAK@Z @ 0x1801C7438 (-SetPrivilegeAttribute@@YAKPEBGKPEAK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 */

int __fastcall SHOpenEffectiveToken(DWORD DesiredAccess, int a2, void **a3)
{
  HANDLE CurrentThread; // rax
  int result; // eax
  HANDLE CurrentProcess; // rax
  bool v9; // sf
  HANDLE v10; // rax
  bool v11; // sf

  *a3 = 0LL;
  CurrentThread = GetCurrentThread();
  if ( OpenThreadToken(CurrentThread, DesiredAccess, 0, a3) )
    return 0;
  result = ResultFromKnownLastError();
  if ( result < 0 )
  {
    if ( a2 && result == -2147024891 )
    {
      v10 = GetCurrentThread();
      if ( OpenThreadToken(v10, DesiredAccess, 1, a3) )
        return 0;
      result = GetLastError();
      v11 = result < 0;
      if ( result > 0 )
      {
        result = (unsigned __int16)result | 0x80070000;
        v11 = result < 0;
      }
      if ( !v11 )
        result = -2147467259;
    }
    if ( result != -2147023888 )
      return result;
    CurrentProcess = GetCurrentProcess();
    if ( !OpenProcessToken(CurrentProcess, DesiredAccess, a3) )
    {
      result = GetLastError();
      v9 = result < 0;
      if ( result > 0 )
      {
        result = (unsigned __int16)result | 0x80070000;
        v9 = result < 0;
      }
      if ( !v9 )
        return -2147467259;
      return result;
    }
    return 0;
  }
  return result;
}
