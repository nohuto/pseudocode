/*
 * XREFs of MagContextThreadCallout
 * Callers:
 *     MagContextDestroy
 *     MagControl
 *     xxxSetThreadDesktop
 * Callees:
 *     ChangeComposableCursor
 *     ChangeCursorSynchronization
 *     DwmAsyncMagnDestroy
 *     DwmAsyncMagnSetDesktopColorTransform
 *     DwmAsyncMagnSetDesktopTransform
 *     Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline
 *     Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline
 *     MagpClearDesktopMonitorInputTransforms
 *     MagpFindThreadContext
 *     MagpResetDesktopMonitorRenderTransforms
 */

void __fastcall MagContextThreadCallout(_QWORD *a1, __int64 a2, _QWORD *a3, int a4)
{
  _QWORD *ThreadContext; // rdi
  _QWORD *v6; // r14
  _QWORD *v7; // rbp
  _DWORD *v8; // rsi
  _QWORD *v9; // rax
  __int64 **v10; // rbx
  __int64 *v11; // rdx
  int v12; // eax
  __int64 v13; // rdx
  __int64 **v14; // rax
  __int64 v15; // r13
  __int64 v16; // rbp
  void *v17; // rax
  __int64 v18; // rax
  __int64 **v19; // rax
  __int64 v20; // rbx
  void *v21; // rax
  __int64 v22; // rax
  __int64 **v23; // rax
  __int64 v24; // rbx
  void *v25; // rax
  __int64 v26; // rax
  __int64 v27; // rcx
  void *v28; // rcx
  void *v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rcx
  _QWORD *v33; // rax

  ThreadContext = a3;
  if ( !a3 )
  {
    ThreadContext = MagpFindThreadContext(a1, a2);
  }
  if ( ThreadContext && a4 == 1 )
  {
    v6 = (_QWORD *)ThreadContext[5];
    while ( v6 != ThreadContext + 5 )
    {
      v7 = v6;
      v8 = v6;
      v6 = (_QWORD *)*v6;
      if ( (_QWORD *)v6[1] != v7 )
      {
        goto LABEL_42;
      }
      v9 = (_QWORD *)v7[1];
      if ( (_QWORD *)*v9 != v7 )
      {
        goto LABEL_42;
      }
      *v9 = v6;
      v10 = (__int64 **)(v7 + 3);
      v6[1] = v9;
      v11 = (__int64 *)v7[3];
      if ( v11 == (__int64 *)-1LL )
      {
        v18 = *(_QWORD *)(ThreadContext[2] + 488LL);
        if ( *(_DWORD **)(v18 + 240) == v8 )
        {
          v19 = *(__int64 ***)(v18 + 8);
          v20 = **v19;
          v21 = (void *)ReferenceDwmApiPort(*v19, -1LL);
          DwmAsyncMagnSetDesktopColorTransform(v21, v20, &xmmword_14036C6C0);
          *(_QWORD *)(*(_QWORD *)(ThreadContext[2] + 488LL) + 240LL) = 0LL;
        }
        v22 = *(_QWORD *)(ThreadContext[2] + 488LL);
        if ( *(_DWORD **)(v22 + 232) == v8 )
        {
          v23 = *(__int64 ***)(v22 + 8);
          v24 = **v23;
          v25 = (void *)ReferenceDwmApiPort(*v23, v11);
          DwmAsyncMagnSetDesktopTransform(v25, v24, (__int64 *)&unk_14036C6B0, 0, 0);
          *(_QWORD *)(*(_QWORD *)(ThreadContext[2] + 488LL) + 232LL) = 0LL;
        }
        if ( (unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
        {
          v26 = ThreadContext[2];
          v27 = *(_QWORD *)(v26 + 488);
          if ( *(_QWORD *)(v27 + 248) == v26 )
          {
            MagpResetDesktopMonitorRenderTransforms(v27);
          }
        }
      }
      else
      {
        v12 = *((_DWORD *)v7 + 4);
        if ( (v12 & 0x40) != 0 )
        {
          if ( (unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
          {
            ChangeCursorSynchronization(0LL, v13);
          }
          else
          {
            ChangeComposableCursor(0LL, v13);
          }
          v8[4] &= ~0x40u;
          v12 = v8[4];
          v11 = *v10;
        }
        if ( (v12 & 0x20) == 0 )
        {
          v14 = *(__int64 ***)(*(_QWORD *)(ThreadContext[2] + 488LL) + 8LL);
          v15 = **v14;
          if ( v11 )
          {
            v16 = *v11;
          }
          else
          {
            v16 = 0LL;
          }
          v17 = (void *)ReferenceDwmApiPort(*v14, v11);
          DwmAsyncMagnDestroy(v17, v16, v15);
          v7 = v8;
        }
        if ( *v10 )
        {
          HMAssignmentUnlock((__int64)v10);
        }
      }
      v28 = (void *)v7[29];
      if ( v28 )
      {
        Win32FreePool(v28);
      }
      v29 = (void *)v7[32];
      if ( v29 )
      {
        Win32FreePool(v29);
      }
      Win32FreePool(v8);
    }
    if ( (unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
    {
      v30 = ThreadContext[2];
      v31 = *(_QWORD *)(v30 + 488);
      if ( v31 )
      {
        if ( *(_QWORD *)(v31 + 1800) == v30 )
        {
          MagpClearDesktopMonitorInputTransforms(v31);
        }
      }
    }
    v32 = *ThreadContext;
    if ( *(_QWORD **)(*ThreadContext + 8LL) != ThreadContext
      || (v33 = (_QWORD *)ThreadContext[1], (_QWORD *)*v33 != ThreadContext) )
    {
LABEL_42:
      __fastfail(3u);
    }
    *v33 = v32;
    *(_QWORD *)(v32 + 8) = v33;
    Win32FreePool(ThreadContext);
    *(_QWORD *)(a2 + 1360) &= ~8uLL;
  }
}
