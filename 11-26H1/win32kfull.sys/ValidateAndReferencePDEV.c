/*
 * XREFs of ?ValidateAndReferencePDEV@@YA_NPEAUHDEV__@@@Z
 * Callers:
 *     ??0UMPDSURFOBJ@@QEAA@PEAU_SURFOBJ@@PEAVUMPDOBJ@@@Z
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BD@@@YAXXZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 */

char __fastcall ValidateAndReferencePDEV(Gre::Base *a1)
{
  __int64 *v2; // rdi
  __int64 v3; // rbx
  HDEV i; // rdx
  struct _GRETHREAD *v5; // rax
  bool v6; // zf
  struct _GRETHREAD *v8; // rax
  HDEV v9; // [rsp+40h] [rbp+18h] BYREF

  v2 = (__int64 *)Gre::Base::Globals(a1);
  v3 = *v2;
  GreAcquireSemaphoreInternal(*v2);
  GrepAcquireLockValidate<19>();
  for ( i = (HDEV)v2[494]; i; i = *(HDEV *)i )
  {
    v9 = i;
    if ( i == (HDEV)a1 )
    {
      PDEVOBJ::vReferencePdev((__int64)&v9, (__int64)v2);
      if ( v3 )
      {
        EtwTraceGreLockReleaseSemaphore((__int64)L"DriverMgmt", v3);
        v5 = GreGetCurrentThreadCrossSessionCheck();
        if ( v5 )
        {
          v6 = (*((_BYTE *)v5 + 27))-- == 1;
          if ( v6 )
          {
            *(_QWORD *)v5 &= ~0x80000uLL;
          }
          if ( !*(_QWORD *)v5 )
          {
            GrepOnAllLocksReleased();
          }
        }
        GreReleaseSemaphoreExclusiveInternal(v3);
      }
      return 1;
    }
  }
  if ( v3 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"DriverMgmt", v3);
    v8 = GreGetCurrentThreadCrossSessionCheck();
    if ( v8 )
    {
      v6 = (*((_BYTE *)v8 + 27))-- == 1;
      if ( v6 )
      {
        *(_QWORD *)v8 &= ~0x80000uLL;
      }
      if ( !*(_QWORD *)v8 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v3);
  }
  return 0;
}
