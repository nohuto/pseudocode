/*
 * XREFs of ?_GetCachedProfileType@@YAJPEAK@Z @ 0x180569420
 * Callers:
 *     CheckSettingSyncEnabled @ 0x180569220 (CheckSettingSyncEnabled.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 */

signed int __fastcall _GetCachedProfileType(unsigned int *a1)
{
  unsigned int v1; // ebx
  HANDLE CurrentThread; // rax
  signed int result; // eax
  int Parameter; // [rsp+38h] [rbp+10h] BYREF
  HANDLE TokenHandle; // [rsp+40h] [rbp+18h] BYREF

  v1 = 0;
  Parameter = 0;
  CurrentThread = GetCurrentThread();
  if ( OpenThreadToken(CurrentThread, 8u, 1, &TokenHandle) )
  {
    CloseHandle(TokenHandle);
    if ( GetProfileType((DWORD *)&TokenHandle) )
    {
      result = 0;
LABEL_5:
      v1 = (unsigned int)TokenHandle;
      goto LABEL_8;
    }
    result = ResultFromKnownLastError();
    if ( result >= 0 )
      goto LABEL_5;
  }
  else
  {
    InitOnceExecuteOnce(
      &stru_1807322A0,
      (PINIT_ONCE_FN)lambda_1b8c73da39da7a488b2f3eafc2910604_::_helper_func_cdecl_,
      &Parameter,
      0LL);
    result = Parameter;
    if ( Parameter >= 0 )
      v1 = dword_180732294;
  }
LABEL_8:
  *a1 = v1;
  return result;
}
