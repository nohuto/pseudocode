/*
 * XREFs of ?_GetEProcess@CProcessAsPid@@AEBAPEAU_EPROCESS@@XZ
 * Callers:
 *     ?GetProcessInfo@CProcessAsPid@@QEBAPEAUtagPROCESSINFO@@XZ
 * Callees:
 *     ??0CLockProcessByPid@@QEAA@PEAXKKW4LockProcessOptions@@_K@Z
 *     ?_Cleanup@CLockProcessByPid@@AEAAXXZ
 *     ?_IsValid@CProcessAsPid@@AEBA_NAEBVCLockProcessByPid@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

struct _EPROCESS *__fastcall CProcessAsPid::_GetEProcess(CProcessAsPid *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rbx
  PVOID v7[2]; // [rsp+30h] [rbp-58h] BYREF
  char v8; // [rsp+44h] [rbp-44h]
  __int64 v9; // [rsp+48h] [rbp-40h]
  __int64 v10; // [rsp+60h] [rbp-28h]

  if ( !*(_QWORD *)this )
  {
    return 0LL;
  }
  CLockProcessByPid::CLockProcessByPid((__int64)v7, *(_QWORD *)this, 0, a4, 1);
  if ( !CProcessAsPid::_IsValid(this, (const struct CLockProcessByPid *)v7) )
  {
    if ( v9 )
    {
      if ( (v8 & 8) != 0 )
      {
        *((_QWORD *)PtiCurrent() + 47) = v10;
      }
      CLockProcessByPid::_Cleanup(v7);
    }
    return 0LL;
  }
  v5 = v9;
  if ( v9 )
  {
    if ( (v8 & 8) != 0 )
    {
      *((_QWORD *)PtiCurrent() + 47) = v10;
    }
    CLockProcessByPid::_Cleanup(v7);
  }
  return (struct _EPROCESS *)v5;
}
