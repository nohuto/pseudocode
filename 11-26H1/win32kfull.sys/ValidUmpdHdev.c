/*
 * XREFs of ?ValidUmpdHdev@@YAPEAUHDEV__@@PEAU1@@Z
 * Callers:
 *     NtGdiEngAssociateSurface
 *     NtGdiGetDhpdev
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BD@@@YAXXZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 */

__int64 __fastcall ValidUmpdHdev(Gre::Base *a1)
{
  __int64 *v3; // r14
  __int64 v4; // rbx
  __int64 i; // rdi
  struct _GRETHREAD *v6; // rax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  if ( !a1 )
  {
    return 0LL;
  }
  v3 = (__int64 *)Gre::Base::Globals(a1);
  v4 = *v3;
  GreAcquireSemaphoreInternal(*v3);
  GrepAcquireLockValidate<19>();
  for ( i = v3[494]; i; i = *(_QWORD *)i )
  {
    v8 = i;
    if ( (*(_DWORD *)(i + 40) & 0x8000) != 0 && *(Gre::Base **)(i + 16) == a1 )
    {
      PDEVOBJ::vReferencePdev((__int64)&v8, (__int64)v3);
      break;
    }
  }
  if ( v4 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"DriverMgmt", v4);
    v6 = GreGetCurrentThreadCrossSessionCheck();
    if ( v6 )
    {
      if ( (*((_BYTE *)v6 + 27))-- == 1 )
      {
        *(_QWORD *)v6 &= ~0x80000uLL;
      }
      if ( !*(_QWORD *)v6 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v4);
  }
  return i;
}
