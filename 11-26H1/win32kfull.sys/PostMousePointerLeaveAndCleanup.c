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

__int64 __fastcall PostMousePointerLeaveAndCleanup(__int64 a1, struct tagWND *a2, __int64 a3, __int64 a4)
{
  struct tagTHREADINFO *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 MiPWindowFlags; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  struct tagWND *v13; // rcx
  __int64 v14; // r9

  if ( a2 )
  {
    v6 = (struct tagTHREADINFO *)*((_QWORD *)a2 + 2);
  }
  else
  {
    v6 = PtiCurrent();
  }
  if ( !*((_QWORD *)v6 + 192) || (GetMiPWindowFlags(a2, (__int64)a2, a3, a4) & 1) != 0 )
  {
    return 1LL;
  }
  MiPWindowFlags = GetMiPWindowFlags(a2, v7, v8, v9);
  SetMiPWindowFlags(a2, MiPWindowFlags | 1, v11, v12);
  if ( !a1 || v6 != *(struct tagTHREADINFO **)(a1 + 16) )
  {
    **((_DWORD **)v6 + 192) &= ~4u;
    **((_DWORD **)v6 + 192) &= ~0x10u;
    **((_DWORD **)v6 + 192) &= ~2u;
    **((_DWORD **)v6 + 192) &= ~8u;
  }
  if ( (**((_DWORD **)v6 + 192) & 1) != 0 )
  {
    if ( a2 )
    {
      if ( IsMiPEnabledForWindow((__int64)a2) )
      {
        PostTransformableMessage(v13, 0x24Au, ((*(_DWORD *)(v14 + 36) & 0xFFFFE1F7) << 16) | 1LL, 0LL, 0);
      }
LABEL_12:
      if ( *(_QWORD *)a2 != *(_QWORD *)(*((_QWORD *)v6 + 58) + 592LL) )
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
  *(_QWORD *)(*((_QWORD *)v6 + 58) + 592LL) = 0LL;
  if ( a2 )
  {
    goto LABEL_14;
  }
  return 1LL;
}
