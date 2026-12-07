/*
 * XREFs of ?RefreshMiPIdleNotificationTimer@@YAXPEAUtagWND@@@Z
 * Callers:
 *     ?GeneratePointerMessageFromMouse@@YAHPEAUtagQMSG@@I0PEAUtagWND@@H@Z
 * Callees:
 *     FindTimer
 *     InternalSetTimer
 */

void __fastcall RefreshMiPIdleNotificationTimer(struct tagWND *a1)
{
  __int64 v1; // rsi
  ULONG64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rax

  v1 = *((_QWORD *)a1 + 2);
  v3 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  v4 = *(_QWORD *)(*(_QWORD *)(v1 + 1536) + 8LL);
  if ( *(_QWORD *)a1 != v4 )
  {
    v6 = ValidateHwnd(v4);
    if ( v6 )
    {
      FindTimer(v6, 65523LL, 2LL, 1LL, 0LL);
    }
    *(_QWORD *)(*(_QWORD *)(v1 + 1536) + 8LL) = *(_QWORD *)a1;
    *(_DWORD *)(*(_QWORD *)(v1 + 1536) + 16LL) = v3 - 101;
  }
  v5 = *(_QWORD *)(v1 + 1536);
  if ( (unsigned int)(v3 - *(_DWORD *)(v5 + 16)) > 0x64 )
  {
    *(_DWORD *)(v5 + 16) = v3;
    if ( (*(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1) == 0 )
    {
      InternalSetTimer((__int64)a1, 65523LL, 1150LL, (__int64)MiPIdleTimerFunc, 0, 66);
    }
  }
}
