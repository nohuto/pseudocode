/*
 * XREFs of ??0DXGKEYEDMUTEXLOCK@@QEAA@PEAVDXGKEYEDMUTEX@@@Z
 * Callers:
 *     ?AcquireSync@DXGKEYEDMUTEX@@SAJI_KHPEAT_LARGE_INTEGER@@PEA_KPEAXI2_N@Z
 *     ?Open@DXGKEYEDMUTEX@@QEAAJPEAIPEAXI_N@Z
 *     ?ReleaseSync@DXGKEYEDMUTEX@@QEAAJI_K0PEAXI_N@Z
 * Callees:
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

DXGKEYEDMUTEXLOCK *__fastcall DXGKEYEDMUTEXLOCK::DXGKEYEDMUTEXLOCK(DXGKEYEDMUTEXLOCK *this, struct DXGKEYEDMUTEX *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r8

  *((_BYTE *)this + 8) = 0;
  *(_QWORD *)this = (char *)a2 + 112;
  if ( a2 == (struct DXGKEYEDMUTEX *)-112LL )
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
