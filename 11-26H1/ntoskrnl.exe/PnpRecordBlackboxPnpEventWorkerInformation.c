/*
 * XREFs of PnpRecordBlackboxPnpEventWorkerInformation
 * Callers:
 *     PnpRecordBlackbox
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     NtPowerInformation
 */

void __fastcall PnpRecordBlackboxPnpEventWorkerInformation(__int64 a1)
{
  void *v2; // rbx
  __int64 v3; // rdi
  _DWORD *Pool2; // rax
  __int128 InputBuffer; // [rsp+30h] [rbp-48h] BYREF
  __int128 v6; // [rsp+40h] [rbp-38h]

  InputBuffer = 0LL;
  v6 = 0LL;
  if ( a1 )
  {
    v3 = 72LL;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x48uLL, 'KpnP');
    v2 = Pool2;
    if ( Pool2 )
    {
      *Pool2 = 1;
      Pool2[1] = 72;
      Pool2[4] = *(_DWORD *)(a1 + 16);
      *((_BYTE *)Pool2 + 8) = 0;
      if ( *(_QWORD *)a1 )
      {
        Pool2[3] = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - **(_QWORD **)a1) / 0x2710uLL;
      }
      *((_QWORD *)Pool2 + 3) = *(_QWORD *)(a1 + 8);
      Pool2[8] = *(_DWORD *)(a1 + 20);
      *((_QWORD *)Pool2 + 5) = 0LL;
      *((_QWORD *)Pool2 + 6) = *(_QWORD *)&PnpDeviceEventThread;
      *((_QWORD *)Pool2 + 7) = *(_QWORD *)&PnpDeviceActionThread;
      *((_QWORD *)Pool2 + 8) = *(_QWORD *)&PnpDelayedRemoveWorkerThread;
    }
  }
  else
  {
    v2 = 0LL;
    v3 = 0LL;
  }
  *(_QWORD *)&v6 = 0LL;
  *((_QWORD *)&v6 + 1) = 9LL;
  *(_QWORD *)&InputBuffer = v2;
  *((_QWORD *)&InputBuffer + 1) = v3;
  NtPowerInformation(UpdateBlackBoxRecorder, &InputBuffer, 0x20u, 0LL, 0);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'KpnP');
  }
}
