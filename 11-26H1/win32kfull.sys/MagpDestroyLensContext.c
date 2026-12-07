/*
 * XREFs of MagpDestroyLensContext
 * Callers:
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 * Callees:
 *     ?MagpFindLensContext@@YAPEAU_MAG_LENS_CONTEXT@@PEAU_MAG_THREAD_CONTEXT@@PEAUtagWND@@@Z
 *     ChangeComposableCursor
 *     ChangeCursorSynchronization
 *     DwmAsyncMagnDestroy
 *     Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline
 *     MagpFindThreadContext
 */

void __fastcall MagpDestroyLensContext(_QWORD *a1, __int64 a2)
{
  struct _MAG_THREAD_CONTEXT *ThreadContext; // rax
  struct tagWND *v3; // r8
  struct _MAG_THREAD_CONTEXT *v4; // rdi
  struct _MAG_LENS_CONTEXT *LensContext; // rax
  __int64 v6; // rdx
  struct _MAG_LENS_CONTEXT *v7; // rbx
  __int64 v8; // rcx
  struct _MAG_LENS_CONTEXT **v9; // rax
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rax
  _QWORD *v15; // rdi
  __int64 **v16; // rax
  __int64 v17; // rsi
  void *v18; // rax
  __int64 v19; // rax
  void *v20; // rcx
  void *v21; // rcx

  ThreadContext = (struct _MAG_THREAD_CONTEXT *)MagpFindThreadContext(a1, a2);
  v4 = ThreadContext;
  if ( ThreadContext )
  {
    LensContext = MagpFindLensContext(ThreadContext, v3);
    v7 = LensContext;
    if ( LensContext )
    {
      v8 = *(_QWORD *)LensContext;
      if ( *(struct _MAG_LENS_CONTEXT **)(*(_QWORD *)LensContext + 8LL) != LensContext
        || (v9 = (struct _MAG_LENS_CONTEXT **)*((_QWORD *)LensContext + 1), *v9 != v7) )
      {
        __fastfail(3u);
      }
      *v9 = (struct _MAG_LENS_CONTEXT *)v8;
      *(_QWORD *)(v8 + 8) = v9;
      v10 = *((_DWORD *)v7 + 4);
      if ( (v10 & 0x40) != 0 )
      {
        if ( (unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
        {
          ChangeCursorSynchronization(0LL, v11, v12, v13);
        }
        else
        {
          ChangeComposableCursor(0LL, v11, v12, v13);
        }
        *((_DWORD *)v7 + 4) &= ~0x40u;
        v10 = *((_DWORD *)v7 + 4);
      }
      if ( (v10 & 0x20) == 0 )
      {
        v14 = *((_QWORD *)v4 + 2);
        v15 = (_QWORD *)*((_QWORD *)v7 + 3);
        v16 = *(__int64 ***)(*(_QWORD *)(v14 + 488) + 8LL);
        v17 = **v16;
        if ( v15 )
        {
          v15 = (_QWORD *)*v15;
        }
        v18 = (void *)ReferenceDwmApiPort(*v16, v6);
        DwmAsyncMagnDestroy(v18, (__int64)v15, v17);
      }
      v19 = *((_QWORD *)v7 + 3);
      if ( v19 && v19 != -1 )
      {
        HMAssignmentUnlock((__int64)v7 + 24);
      }
      v20 = (void *)*((_QWORD *)v7 + 29);
      if ( v20 )
      {
        Win32FreePool(v20);
      }
      v21 = (void *)*((_QWORD *)v7 + 32);
      if ( v21 )
      {
        Win32FreePool(v21);
      }
      Win32FreePool(v7);
    }
  }
}
