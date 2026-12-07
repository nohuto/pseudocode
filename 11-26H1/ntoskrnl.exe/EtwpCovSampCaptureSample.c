/*
 * XREFs of EtwpCovSampCaptureSample
 * Callers:
 *     EtwpCoverageSamplerContextSwap
 *     EtwpCoverageSamplerReadyThread
 *     EtwpCovSampProfileInterrupt
 *     EtwTracePageFault
 *     KiSwapThread
 * Callees:
 *     EtwpCovSampCaptureBufferAddIP
 *     EtwpCovSampCaptureBufferGet
 *     EtwpCovSampCaptureBufferQueue
 *     EtwpCovSampCaptureBufferRelease
 *     EtwpCovSampCaptureKernelStack
 *     EtwpCovSampCaptureQueueApc
 *     EtwpCovSampCaptureUserAddresses
 *     EtwpCovSampSafeForUserAddressCapture
 */

int __fastcall EtwpCovSampCaptureSample(unsigned __int64 a1, unsigned int a2)
{
  struct _KTHREAD *CurrentThread; // rbx
  __int64 v4; // rbp
  unsigned int v6; // r8d
  unsigned int v7; // ecx
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rcx
  BOOL v12; // [rsp+50h] [rbp+18h] BYREF
  int v13; // [rsp+58h] [rbp+20h]

  CurrentThread = KeGetCurrentThread();
  v4 = qword_140F03D28;
  v12 = 0;
  v13 = 0;
  v6 = (*(_DWORD *)(qword_140F03D28 + 8) >> 13) & 0x3FFFF;
  _BitScanReverse(&v7, v6);
  v8 = (*(_QWORD *)(*((_QWORD *)KeGetCurrentPrcb()->ExSaPageArray + v7 - 2) + 8LL * ((1 << v7) ^ v6) + 8)
      + 8LL * ((*(_DWORD *)(qword_140F03D28 + 8) >> 4) & 0x1FF)
      + 15) & 0xFFFFFFFFFFFFFFF0uLL;
  if ( *(_DWORD *)(v8 + 0x3C) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 304));
  }
  else
  {
    if ( !a1 || (v9 = 0LL, LODWORD(v8) = 0, a1 >= 0xFFFF800000000000uLL) )
    {
      v8 = (__int64)EtwpCovSampCaptureBufferGet(qword_140F03D28);
      v9 = v8;
      if ( v8 )
      {
        EtwpCovSampCaptureBufferAddIP(v8, a1);
        if ( !*(_DWORD *)(v4 + 1292) )
        {
          EtwpCovSampCaptureKernelStack(v10, a2);
        }
        LODWORD(v8) = EtwpCovSampCaptureBufferQueue(v4, v9);
        v9 = 0LL;
      }
      a1 = 0LL;
    }
    if ( (CurrentThread->MiscFlags & 0x400) == 0 )
    {
      LODWORD(v8) = *((_DWORD *)&CurrentThread[1].SwapListEntry + 2);
      if ( (v8 & 1) == 0 && (CurrentThread->MiscFlags & 0x4000) != 0 )
      {
        if ( CurrentThread->Teb )
        {
          LODWORD(v8) = CurrentThread->Process->FreezeCount + ((*(_DWORD *)&CurrentThread->Process->0 >> 3) & 1);
          if ( !(_DWORD)v8 )
          {
            LODWORD(v8) = (unsigned __int8)CurrentThread->SuspendCount;
            if ( !(_BYTE)v8 )
            {
              LODWORD(v8) = EtwpCovSampSafeForUserAddressCapture(0, &v12);
              if ( (int)v8 >= 0 )
              {
                if ( !_interlockedbittestandset((volatile signed __int32 *)&CurrentThread[1].SwapListEntry + 2, 0x17u) )
                {
                  LODWORD(v8) = EtwpCovSampCaptureUserAddresses(v4, a1);
                  _InterlockedAnd((volatile signed __int32 *)&CurrentThread[1].SwapListEntry + 2, 0xFF7FFFFF);
                }
              }
              else if ( !v12 )
              {
                LODWORD(v8) = EtwpCovSampCaptureQueueApc(a1);
              }
            }
          }
        }
      }
    }
    if ( v9 )
    {
      LODWORD(v8) = EtwpCovSampCaptureBufferRelease(v4, v9);
    }
  }
  return v8;
}
