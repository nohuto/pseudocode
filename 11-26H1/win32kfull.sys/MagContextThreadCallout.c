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
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 **v16; // rax
  __int64 v17; // r13
  __int64 v18; // rbp
  void *v19; // rax
  __int64 v20; // rax
  __int64 **v21; // rax
  __int64 v22; // rbx
  void *v23; // rax
  __int64 v24; // rax
  __int64 **v25; // rax
  __int64 v26; // rbx
  void *v27; // rax
  __int64 v28; // rax
  __int64 v29; // rcx
  void *v30; // rcx
  void *v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rcx
  _QWORD *v35; // rax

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
        v20 = *(_QWORD *)(ThreadContext[2] + 488LL);
        if ( *(_DWORD **)(v20 + 240) == v8 )
        {
          v21 = *(__int64 ***)(v20 + 8);
          v22 = **v21;
          v23 = (void *)ReferenceDwmApiPort(*v21, -1LL);
          DwmAsyncMagnSetDesktopColorTransform(v23, v22, &xmmword_14036C6C0);
          *(_QWORD *)(*(_QWORD *)(ThreadContext[2] + 488LL) + 240LL) = 0LL;
        }
        v24 = *(_QWORD *)(ThreadContext[2] + 488LL);
        if ( *(_DWORD **)(v24 + 232) == v8 )
        {
          v25 = *(__int64 ***)(v24 + 8);
          v26 = **v25;
          v27 = (void *)ReferenceDwmApiPort(*v25, v11);
          DwmAsyncMagnSetDesktopTransform(v27, v26, (__int64 *)&unk_14036C6B0, 0, 0);
          *(_QWORD *)(*(_QWORD *)(ThreadContext[2] + 488LL) + 232LL) = 0LL;
        }
        if ( (unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
        {
          v28 = ThreadContext[2];
          v29 = *(_QWORD *)(v28 + 488);
          if ( *(_QWORD *)(v29 + 248) == v28 )
          {
            MagpResetDesktopMonitorRenderTransforms(v29);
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
            ChangeCursorSynchronization(0LL, v13, v14, v15);
          }
          else
          {
            ChangeComposableCursor(0LL, v13, v14, v15);
          }
          v8[4] &= ~0x40u;
          v12 = v8[4];
          v11 = *v10;
        }
        if ( (v12 & 0x20) == 0 )
        {
          v16 = *(__int64 ***)(*(_QWORD *)(ThreadContext[2] + 488LL) + 8LL);
          v17 = **v16;
          if ( v11 )
          {
            v18 = *v11;
          }
          else
          {
            v18 = 0LL;
          }
          v19 = (void *)ReferenceDwmApiPort(*v16, v11);
          DwmAsyncMagnDestroy(v19, v18, v17);
          v7 = v8;
        }
        if ( *v10 )
        {
          HMAssignmentUnlock((__int64)v10);
        }
      }
      v30 = (void *)v7[29];
      if ( v30 )
      {
        Win32FreePool(v30);
      }
      v31 = (void *)v7[32];
      if ( v31 )
      {
        Win32FreePool(v31);
      }
      Win32FreePool(v8);
    }
    if ( (unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
    {
      v32 = ThreadContext[2];
      v33 = *(_QWORD *)(v32 + 488);
      if ( v33 )
      {
        if ( *(_QWORD *)(v33 + 1800) == v32 )
        {
          MagpClearDesktopMonitorInputTransforms(v33);
        }
      }
    }
    v34 = *ThreadContext;
    if ( *(_QWORD **)(*ThreadContext + 8LL) != ThreadContext
      || (v35 = (_QWORD *)ThreadContext[1], (_QWORD *)*v35 != ThreadContext) )
    {
LABEL_42:
      __fastfail(3u);
    }
    *v35 = v34;
    *(_QWORD *)(v34 + 8) = v35;
    Win32FreePool(ThreadContext);
    *(_QWORD *)(a2 + 1360) &= ~8uLL;
  }
}
