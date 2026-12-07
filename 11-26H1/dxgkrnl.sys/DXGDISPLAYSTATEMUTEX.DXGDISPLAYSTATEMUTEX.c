/*
 * XREFs of ??0DXGDISPLAYSTATEMUTEX@@QEAA@PEAVADAPTER_DISPLAY@@@Z
 * Callers:
 *     ?PrepareIndependentFlipToken@@YAJPEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEAVCRefCountedBuffer@@@Z
 * Callees:
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

DXGDISPLAYSTATEMUTEX *__fastcall DXGDISPLAYSTATEMUTEX::DXGDISPLAYSTATEMUTEX(
        DXGDISPLAYSTATEMUTEX *this,
        struct ADAPTER_DISPLAY *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r8

  *((_BYTE *)this + 8) = 0;
  *(_QWORD *)this = (char *)a2 + 624;
  if ( a2 == (struct ADAPTER_DISPLAY *)-624LL )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 622;
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(622LL, v4, v5, 0LL, 2, -1, L"m_pMutex != NULL", 110, 0, 0, 0, 0);
      }
    }
  }
  if ( *(struct _KTHREAD **)(*(_QWORD *)this + 24LL) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 629;
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(629LL, v6, v7, 0LL, 2, -1, L"!m_pMutex->IsOwner()", 117, 0, 0, 0, 0);
      }
    }
  }
  return this;
}
