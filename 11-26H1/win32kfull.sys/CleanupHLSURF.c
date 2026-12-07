/*
 * XREFs of CleanupHLSURF
 * Callers:
 *     <none>
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BE@@@YAXXZ
 *     ??$GrepReleaseLockValidate@$0BE@@@YAXXZ
 *     ?DestroyLogicalSurface@@YA_NPEAVSFMLOGICALSURFACE@@W4DestroyLogicalSurfaceOptions@@@Z
 */

__int64 __fastcall CleanupHLSURF(Gre::Base *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 result; // rax
  unsigned int v5; // edi
  Gre::Base *v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)Gre::Base::Globals(a1) + 1512LL;
  GreAcquireSemaphoreInternal(v1);
  GrepAcquireLockValidate<20>();
  v3 = 0LL;
  v6 = 0LL;
  while ( 1 )
  {
    LOBYTE(v2) = 18;
    result = HmgSafeNextObjt(v3, v2, (__int64)&v6);
    v5 = result;
    if ( !(_DWORD)result )
    {
      break;
    }
    DestroyLogicalSurface(v6, 1);
    v3 = v5;
  }
  if ( v1 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Hmgr", v1);
    GrepReleaseLockValidate<20>();
    return GreReleaseSemaphoreExclusiveInternal(v1);
  }
  return result;
}
