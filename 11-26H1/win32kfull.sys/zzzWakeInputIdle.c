/*
 * XREFs of zzzWakeInputIdle
 * Callers:
 *     ?xxxRealSleepThread@@YAHIKHHPEAW4SLEEP_STATUS@@@Z
 *     xxxDesktopThreadWaiter
 *     xxxGetInputEvent
 *     xxxRealInternalGetMessage
 * Callees:
 *     Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline
 *     zzzCalcStartCursorHide
 *     zzzClearStartGlass
 */

void __fastcall zzzWakeInputIdle(__int64 a1)
{
  __int64 CurrentProcessWin32Process; // rax
  __int64 v3; // rbx
  __int64 v4; // rax
  _KEVENT *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9

  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
  v3 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v3 = ((unsigned __int128)-(__int128)*(unsigned __int64 *)CurrentProcessWin32Process >> 64) & CurrentProcessWin32Process;
  }
  v4 = *(_QWORD *)(a1 + 456);
  if ( !*(_QWORD *)(v4 + 352) )
  {
    *(_QWORD *)(v4 + 352) = a1;
  }
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 456) + 352LL) == a1 )
  {
    EtwTraceWakeInputIdle(0LL, a1);
    v5 = *(_KEVENT **)(v3 + 16);
    if ( v5 )
    {
      if ( v5 == (_KEVENT *)-1LL )
      {
        goto LABEL_10;
      }
      KeSetEvent(v5, 1, 0);
      ObfDereferenceObject(*(PVOID *)(v3 + 16));
    }
    *(_QWORD *)(v3 + 16) = -1LL;
  }
LABEL_10:
  if ( (*(_DWORD *)(v3 + 12) & 4) != 0 )
  {
    if ( (unsigned int)Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline() )
    {
      zzzClearStartGlass(v3, v6, v7, v8);
    }
    else
    {
      *(_DWORD *)(v3 + 12) &= ~4u;
      zzzCalcStartCursorHide(0LL, 0LL, v7, v8);
    }
  }
}
