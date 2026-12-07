/*
 * XREFs of ?Flush@BLTQUEUE@@QEAAXXZ
 * Callers:
 *     ?DxgkCheckPairedRenderAdapterForStopCallBack@@YAJPEAVDXGADAPTER@@PEAX@Z
 *     ?Flush@DXGDODPRESENT@@QEAAXXZ
 *     ?RemoveVidPnOwnership@ADAPTER_DISPLAY@@QEAAXI@Z
 *     ?SetQueuedPresentLimit@BLTQUEUE@@QEAAXI@Z
 * Callees:
 *     ?IssueCommand@BLTQUEUE@@AEAAJXZ
 *     Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall BLTQUEUE::Flush(BLTQUEUE *this)
{
  __int64 v2; // rsi

  if ( *((_QWORD *)this + 89) )
  {
    v2 = *((unsigned int *)this + 244);
    if ( KeReadStateEvent((PRKEVENT)this + 24) )
    {
      *((_DWORD *)this + 266) |= 1u;
    }
    *((LARGE_INTEGER *)this + 5 * v2 + 123) = KeQueryPerformanceCounter(0LL);
    if ( (unsigned int)Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline() )
    {
      KeWaitForSingleObject((char *)this + 600, Executive, 0, 0, 0LL);
      *((_DWORD *)this + 169) |= 0x20u;
      KeReleaseMutex((PRKMUTEX)((char *)this + 600), 0);
    }
    else
    {
      *((_BYTE *)this + 660) = 1;
    }
    BLTQUEUE::IssueCommand(this);
    *((LARGE_INTEGER *)this + 5 * v2 + 126) = KeQueryPerformanceCounter(0LL);
    *((_QWORD *)this + 5 * v2 + 127) = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
    *((_DWORD *)this + 244) = ((_BYTE)v2 - 1) & 1;
  }
}
