/*
 * XREFs of ?GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z
 * Callers:
 *     ?CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z
 *     ?GetCoreApplicationForCallingProcess@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z
 */

__int64 __fastcall CallerIdentity::GetCallingProcessHandle(CallerIdentity *this, HANDLE *a2, void **a3)
{
  int CallingProcessHandle; // ecx
  __int64 result; // rax

  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle((__int64)this, (__int64)a2, a2);
  result = 0LL;
  if ( CallingProcessHandle < 0 )
  {
    return (unsigned int)CallingProcessHandle;
  }
  return result;
}
