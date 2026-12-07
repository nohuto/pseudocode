/*
 * XREFs of PsSetProcessHandleTracingInformation
 * Callers:
 *     NtSetInformationProcess
 *     ViSettingsEnableKernelHandleChecking
 * Callees:
 *     ExDisableHandleTracing
 *     ExEnableHandleTracing
 *     ExReleaseRundownProtection_0
 *     ObReferenceProcessHandleTable
 */

__int64 __fastcall PsSetProcessHandleTracingInformation(_EX_RUNDOWN_REF *a1, __int64 a2)
{
  unsigned __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  struct _KLOCK_ENTRIES *v7; // r9
  unsigned int v8; // ebx

  v4 = ObReferenceProcessHandleTable(a1);
  if ( v4 )
  {
    if ( a2 )
    {
      v8 = ExEnableHandleTracing(v4, *(_DWORD *)(a2 + 4), *(_DWORD *)a2);
    }
    else
    {
      ExDisableHandleTracing(v4, v5, v6, v7);
      v8 = 0;
    }
    ExReleaseRundownProtection_0(a1 + 61);
  }
  else
  {
    return (unsigned int)-1073741558;
  }
  return v8;
}
