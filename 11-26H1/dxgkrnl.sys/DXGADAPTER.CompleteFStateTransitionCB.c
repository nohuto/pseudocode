/*
 * XREFs of ?CompleteFStateTransitionCB@DXGADAPTER@@QEAAXI@Z
 * Callers:
 *     DxgkCompleteFStateTransitionCB
 * Callees:
 *     ?RecordLeavingIdleFState@DXGPOWERSTATISTICSTRANSITIONENGINE@@QEAAXXZ
 *     DxgkNotifySharedPowerGraphicsFStateTransition
 *     McTemplateK0pt_EtwWriteTransfer
 */

void __fastcall DXGADAPTER::CompleteFStateTransitionCB(DXGADAPTER *this, unsigned int a2, __int64 a3)
{
  __int64 v4; // rsi
  ULONG v5; // ebp
  __int64 v6; // rdi
  __int64 v7; // rcx

  if ( *((_QWORD *)this + 418) )
  {
    v4 = *((_QWORD *)this + 417);
    v5 = (unsigned __int16)a2 + *((unsigned __int16 *)this + HIWORD(a2) + 1676);
    v6 = 520LL * v5;
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
    {
      McTemplateK0pt_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        &Dxgk_CompleteFStateTransitionCB,
        a3,
        this,
        (unsigned __int16)a2 + *((unsigned __int16 *)this + HIWORD(a2) + 1676));
    }
    *(_BYTE *)(v6 + v4 + 359) = 0;
    PoFxCompleteIdleState(*((POHANDLE *)this + 418), v5);
    v7 = *(_QWORD *)(v6 + v4 + 512);
    if ( v7 && !*(_DWORD *)(v6 + v4 + 344) )
    {
      DXGPOWERSTATISTICSTRANSITIONENGINE::RecordLeavingIdleFState((KSPIN_LOCK *)(v7 + 136));
    }
    if ( *(_DWORD *)(v6 + v4 + 208) == 7 )
    {
      DxgkNotifySharedPowerGraphicsFStateTransition(this, *(_DWORD *)(v6 + v4 + 4), *(_DWORD *)(v6 + v4 + 344), 0);
    }
    if ( *((_QWORD *)this + 518)
      && (v5 == 1 || v5 == 4)
      && _InterlockedExchangeAdd((volatile signed __int32 *)this + 1026, 0xFFFFFFFF) != 1 )
    {
      KeSetEvent((PRKEVENT)((char *)this + 4048), 0, 0);
    }
  }
}
