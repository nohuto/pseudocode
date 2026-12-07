/*
 * XREFs of PnpRecordBlackboxDeviceCompletionQueueInformation
 * Callers:
 *     PnpRecordBlackbox
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     NtPowerInformation
 */

void __fastcall PnpRecordBlackboxDeviceCompletionQueueInformation(__int64 a1)
{
  _DWORD *v2; // rbx
  __int64 v3; // rdi
  _DWORD *Pool2; // rax
  _QWORD *v5; // rax
  __int128 InputBuffer; // [rsp+30h] [rbp-48h] BYREF
  __int128 v7; // [rsp+40h] [rbp-38h]

  InputBuffer = 0LL;
  v7 = 0LL;
  if ( a1 )
  {
    v3 = 72LL;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x48uLL, 'KpnP');
    v2 = Pool2;
    if ( Pool2 )
    {
      *Pool2 = 1;
      Pool2[1] = 72;
      *((_BYTE *)Pool2 + 8) = 0;
      v5 = *(_QWORD **)(a1 + 64);
      if ( v5 )
      {
        v2[3] = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - *v5) / 0x2710uLL;
      }
      v2[4] = *(_DWORD *)(a1 + 32);
      *((_QWORD *)v2 + 3) = *(_QWORD *)(a1 + 16);
      *((_QWORD *)v2 + 5) = a1;
      *((_QWORD *)v2 + 6) = *(_QWORD *)&PnpDeviceEventThread;
      *((_QWORD *)v2 + 7) = *(_QWORD *)&PnpDeviceActionThread;
      *((_QWORD *)v2 + 8) = *(_QWORD *)&PnpDelayedRemoveWorkerThread;
    }
  }
  else
  {
    v2 = 0LL;
    v3 = 0LL;
  }
  *(_QWORD *)&v7 = 0LL;
  *((_QWORD *)&v7 + 1) = 10LL;
  *(_QWORD *)&InputBuffer = v2;
  *((_QWORD *)&InputBuffer + 1) = v3;
  NtPowerInformation(UpdateBlackBoxRecorder, &InputBuffer, 0x20u, 0LL, 0);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'KpnP');
  }
}
