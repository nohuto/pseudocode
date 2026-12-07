/*
 * XREFs of ?ResizeTimerFunc@@YAXPEAUtagWND@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline
 *     FindTimer
 *     GreCancelSynchronizedWindowResize
 */

void __fastcall ResizeTimerFunc(struct tagWND *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx

  FindTimer((__int64)a1, a3, 2LL, 1LL, 0LL);
  v4 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 704LL);
  if ( v4 )
  {
    if ( *(struct tagWND **)(v4 + 16) == a1 )
    {
      if ( !(unsigned int)Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline()
        || (EtwTraceSmoothResizeTimeoutEvent(*(_QWORD *)a1), *((int *)a1 + 95) >= 0) )
      {
        *(_DWORD *)(v4 + 200) |= 0x4000000u;
      }
    }
  }
  GreCancelSynchronizedWindowResize(*(Gre::Base **)a1);
}
