/*
 * XREFs of ?IsAppContainerToken@@YAJPEAXPEA_N@Z @ 0x18037B37C
 * Callers:
 *     ?IsRunningInAppContainer@@YAJPEAXPEA_N@Z @ 0x18037B3EC (-IsRunningInAppContainer@@YAJPEAXPEA_N@Z.c)
 * Callees:
 *     ?ResultFromWin32FromStatus@@YAJJ@Z @ 0x180099C9C (-ResultFromWin32FromStatus@@YAJJ@Z.c)
 */

__int64 __fastcall IsAppContainerToken(void *a1, bool *a2)
{
  unsigned int v2; // ebx
  int v4; // eax
  signed int v5; // eax
  int TokenInformation; // [rsp+48h] [rbp+10h] BYREF
  ULONG ReturnLength; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  TokenInformation = 0;
  ReturnLength = 0;
  *a2 = 0;
  v4 = NtQueryInformationToken(a1, TokenIsAppContainer, &TokenInformation, 4u, &ReturnLength);
  if ( v4 < 0 )
  {
    v5 = ResultFromWin32FromStatus(v4);
    if ( v5 >= 0 )
      return (unsigned int)-2147467259;
    return (unsigned int)v5;
  }
  else
  {
    *a2 = TokenInformation != 0;
  }
  return v2;
}
