/*
 * XREFs of ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z @ 0x140005F30
 * Callers:
 *     ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x140005C20 (-TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140006E24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x14004DA30 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::GetValueFromSemaphore(HANDLE hHandle, int *a2)
{
  DWORD v4; // eax
  const char *v5; // r9
  const char *v6; // r9
  __int64 v7; // rdx
  const char *v9; // r9
  DWORD v10; // eax
  const char *v11; // r9
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int32 PreviousCount; // [rsp+40h] [rbp+18h] BYREF
  __int32 v15; // [rsp+48h] [rbp+20h] BYREF

  v4 = WaitForSingleObject(hHandle, 0);
  if ( v4 == -1 )
    return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0x99, (unsigned int)"wil", v5);
  if ( v4 && v4 != 258 )
  {
    v7 = 154LL;
    goto LABEL_7;
  }
  PreviousCount = 0;
  if ( !v4 )
  {
    if ( !ReleaseSemaphore(hHandle, 1, &PreviousCount) )
      return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xA2, (unsigned int)"wil", v6);
    ++PreviousCount;
    if ( ReleaseSemaphore(hHandle, 1, 0LL) || GetLastError() != 298 )
    {
      v7 = 167LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(retaddr, (void *)v7, (unsigned int)"wil", (const char *)0x8000FFFFLL, v12);
      return 2147549183LL;
    }
    goto LABEL_10;
  }
  v15 = 0;
  if ( !ReleaseSemaphore(hHandle, 1, &v15) )
    return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xB1, (unsigned int)"wil", v9);
  if ( v15 )
  {
    v7 = 178LL;
    goto LABEL_7;
  }
  if ( ReleaseSemaphore(hHandle, 1, 0LL) || GetLastError() != 298 )
  {
    v7 = 181LL;
    goto LABEL_7;
  }
  v10 = WaitForSingleObject(hHandle, 0);
  if ( v10 != -1 )
  {
    if ( v10 )
    {
      v7 = 185LL;
      goto LABEL_7;
    }
LABEL_10:
    *a2 = PreviousCount;
    return 0LL;
  }
  return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xB8, (unsigned int)"wil", v11);
}
