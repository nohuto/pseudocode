/*
 * XREFs of ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z @ 0x180012D28
 * Callers:
 *     ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x180012A70 (-TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800F7C90 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::GetValueFromSemaphore(HANDLE hHandle, int *a2)
{
  DWORD v4; // eax
  const char *v5; // r9
  __int64 v6; // rdx
  __int64 v8; // rdx
  DWORD v9; // eax
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int32 v12; // [rsp+40h] [rbp+18h] BYREF
  __int32 PreviousCount; // [rsp+48h] [rbp+20h] BYREF

  v4 = WaitForSingleObject(hHandle, 0);
  if ( v4 == -1 )
  {
    v6 = 153LL;
    return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v6, (unsigned int)"wil", v5);
  }
  if ( v4 && v4 != 258 )
  {
    v8 = 154LL;
    goto LABEL_11;
  }
  v12 = 0;
  if ( !v4 )
  {
    if ( !ReleaseSemaphore(hHandle, 1, &v12) )
    {
      v6 = 162LL;
      return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v6, (unsigned int)"wil", v5);
    }
    ++v12;
    if ( !ReleaseSemaphore(hHandle, 1, 0LL) && GetLastError() == 298 )
      goto LABEL_17;
    v8 = 167LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v8, (unsigned int)"wil", (const char *)0x8000FFFFLL, v10);
    return 2147549183LL;
  }
  PreviousCount = 0;
  if ( !ReleaseSemaphore(hHandle, 1, &PreviousCount) )
  {
    v6 = 177LL;
    return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v6, (unsigned int)"wil", v5);
  }
  if ( PreviousCount )
  {
    v8 = 178LL;
    goto LABEL_11;
  }
  if ( ReleaseSemaphore(hHandle, 1, 0LL) || GetLastError() != 298 )
  {
    v8 = 181LL;
    goto LABEL_11;
  }
  v9 = WaitForSingleObject(hHandle, 0);
  if ( v9 == -1 )
  {
    v6 = 184LL;
    return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v6, (unsigned int)"wil", v5);
  }
  if ( v9 )
  {
    v8 = 185LL;
    goto LABEL_11;
  }
LABEL_17:
  *a2 = v12;
  return 0LL;
}
