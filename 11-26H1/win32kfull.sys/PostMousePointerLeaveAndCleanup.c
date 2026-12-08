/*
 * XREFs of PostMousePointerLeaveAndCleanup
 * Callers:
 *     xxxProcessEventMessage
 * Callees:
 *     ?GetMiPWindowFlags@@YA_KPEAUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetMiPWindowFlags@@YAXPEAUtagWND@@_K@Z
 *     ?StopMiPIdleNotificationTimer@@YAXPEAUtagWND@@@Z
 *     _PostTransformableMessage
 *     IsMiPEnabledForWindow
 */

__int64 __fastcall PostMousePointerLeaveAndCleanup(__int64 a1, struct tagWND *a2)
{
  struct tagTHREADINFO *v4; // rdi
  __int64 v5; // rdx
  __int64 MiPWindowFlags; // rax
  struct tagWND *v7; // rcx
  __int64 v8; // r9

  if ( a2 )
  {
    v4 = (struct tagTHREADINFO *)*((_QWORD *)a2 + 2);
  }
  else
  {
    v4 = PtiCurrent();
  }
  if ( !*((_QWORD *)v4 + 192) || (GetMiPWindowFlags(a2, (__int64)a2) & 1) != 0 )
  {
    return 1LL;
  }
  MiPWindowFlags = GetMiPWindowFlags(a2, v5);
  SetMiPWindowFlags(a2, MiPWindowFlags | 1);
  if ( !a1 || v4 != *(struct tagTHREADINFO **)(a1 + 16) )
  {
    **((_DWORD **)v4 + 192) &= ~4u;
    **((_DWORD **)v4 + 192) &= ~0x10u;
    **((_DWORD **)v4 + 192) &= ~2u;
    **((_DWORD **)v4 + 192) &= ~8u;
  }
  if ( (**((_DWORD **)v4 + 192) & 1) != 0 )
  {
    if ( a2 )
    {
      if ( IsMiPEnabledForWindow((__int64)a2) )
      {
        PostTransformableMessage(v7, 0x24Au, ((*(_DWORD *)(v8 + 36) & 0xFFFFE1F7) << 16) | 1LL, 0LL, 0);
      }
LABEL_12:
      if ( *(_QWORD *)a2 != *(_QWORD *)(*((_QWORD *)v4 + 58) + 592LL) )
      {
LABEL_14:
        StopMiPIdleNotificationTimer(a2);
        return 1LL;
      }
    }
  }
  else if ( a2 )
  {
    goto LABEL_12;
  }
  *(_QWORD *)(*((_QWORD *)v4 + 58) + 592LL) = 0LL;
  if ( a2 )
  {
    goto LABEL_14;
  }
  return 1LL;
}
