/*
 * XREFs of ?vChangeWndObjs@@YAXPEAVSURFACE@@PEAUHDEV__@@01@Z
 * Callers:
 *     bDynamicModeChange
 * Callees:
 *     ??$GrepAcquireLockValidate@$0CB@@@YAXXZ
 *     ??$GrepReleaseLockValidate@$0CB@@@YAXXZ
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?vReferencePdev@PDEVOBJ@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?vUnreferencePdev@PDEVOBJ@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     EtwTraceGreLockReleaseSemaphore
 *     GetgptoWrap
 */

void __fastcall vChangeWndObjs(struct SURFACE *a1, HDEV a2, struct SURFACE *a3, HDEV a4)
{
  _ERESOURCE **v8; // r14
  _ERESOURCE *v9; // rsi
  __int64 v10; // rcx
  _QWORD *i; // rbx
  __int64 v12; // r8
  struct SURFACE *v13; // rax
  __int64 j; // rdi
  __int64 k; // rdi
  HDEV v16; // [rsp+58h] [rbp+10h] BYREF
  HDEV v17; // [rsp+68h] [rbp+20h] BYREF

  v8 = *(_ERESOURCE ***)(W32GetSessionState(a1) + 88);
  v9 = *v8 + 4;
  GreAcquireSemaphoreInternal(v9);
  GrepAcquireLockValidate<33>();
  v16 = a2;
  v17 = a4;
  for ( i = *(_QWORD **)GetgptoWrap(v10); i; i = (_QWORD *)i[1] )
  {
    v13 = (struct SURFACE *)i[4];
    if ( v13 == a1 )
    {
      for ( j = i[3]; j; j = *(_QWORD *)(j + 160) )
      {
        PDEVOBJ::vReferencePdev((PDEVOBJ *)&v17, v8);
        PDEVOBJ::vUnreferencePdev(&v16, (struct Gre::Base::SESSION_GLOBALS *)v8);
      }
    }
    else if ( v13 == a3 )
    {
      for ( k = i[3]; k; k = *(_QWORD *)(k + 160) )
      {
        PDEVOBJ::vReferencePdev((PDEVOBJ *)&v16, v8);
        PDEVOBJ::vUnreferencePdev(&v17, (struct Gre::Base::SESSION_GLOBALS *)v8);
      }
    }
  }
  if ( v9 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Wndobj", (__int64)v9, v12);
    GrepReleaseLockValidate<33>();
    GreReleaseSemaphoreSharedInternal(v9);
  }
}
