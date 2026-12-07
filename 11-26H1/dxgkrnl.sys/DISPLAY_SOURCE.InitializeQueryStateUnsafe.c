/*
 * XREFs of ?InitializeQueryStateUnsafe@DISPLAY_SOURCE@@QEAAXXZ
 * Callers:
 *     ?CheckMultiPlaneOverlaySupport3@DXGDEVICE@@QEAAJIPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@IPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@_NPEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 * Callees:
 *     ?IsDisplayPlaneConfigQueueEmpty@@YAEPEAU_DISPLAY_PLANE_CONFIG_QUEUE@@@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 */

void __fastcall DISPLAY_SOURCE::InitializeQueryStateUnsafe(DISPLAY_SOURCE *this)
{
  unsigned int v2; // eax
  __int64 v3; // rdi
  __int64 v4; // rdx

  if ( *(struct _KTHREAD **)(*((_QWORD *)this + 1) + 648LL) != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 10021;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_DisplayCore->IsDisplayStateMutexOwner()",
      10021LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v2 = *((_DWORD *)this + 946);
  if ( v2 )
  {
    v3 = 0LL;
    do
    {
      if ( (unsigned int)v3 < v2
        && !IsDisplayPlaneConfigQueueEmpty((DISPLAY_SOURCE *)((char *)this + 168 * (unsigned int)v3 + 1168))
        && (v4 = 168LL * (unsigned int)v3 + 80LL * *((int *)this + 42 * (unsigned int)v3 + 292),
            (DISPLAY_SOURCE *)((char *)this + v4 + 1176))
        && (*(_DWORD *)((_BYTE *)this + v4 + 1184) & 1) != 0 )
      {
        *((_BYTE *)this + v3 + 2928) = 1;
        memset((char *)this + 80 * v3 + 2944, 0, 0x50uLL);
      }
      else
      {
        *((_BYTE *)this + v3 + 2928) = 0;
      }
      v2 = *((_DWORD *)this + 946);
      v3 = (unsigned int)(v3 + 1);
    }
    while ( (unsigned int)v3 < v2 );
  }
  *((_DWORD *)this + 947) = v2;
  *((_BYTE *)this + 3744) = 1;
  *(_OWORD *)((char *)this + 3748) = 0LL;
  *(_OWORD *)((char *)this + 3764) = 0LL;
  *((_DWORD *)this + 945) = 0;
}
