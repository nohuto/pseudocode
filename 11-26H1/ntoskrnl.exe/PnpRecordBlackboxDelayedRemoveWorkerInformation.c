/*
 * XREFs of PnpRecordBlackboxDelayedRemoveWorkerInformation
 * Callers:
 *     PnpRecordBlackbox
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     NtPowerInformation
 */

void __fastcall PnpRecordBlackboxDelayedRemoveWorkerInformation(_QWORD *a1)
{
  __int64 v2; // rdi
  _DWORD *Pool2; // rax
  _DWORD *v4; // rbx
  _QWORD *v5; // rax
  __int128 InputBuffer; // [rsp+30h] [rbp-48h] BYREF
  __int128 v7; // [rsp+40h] [rbp-38h]

  InputBuffer = 0LL;
  v7 = 0LL;
  if ( a1 )
  {
    v2 = 64LL;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'KpnP');
    v4 = Pool2;
    if ( Pool2 )
    {
      *Pool2 = 1;
      Pool2[1] = 64;
      *((_BYTE *)Pool2 + 8) = 0;
      v5 = (_QWORD *)a1[3];
      if ( v5 )
      {
        v4[3] = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - *v5) / 0x2710uLL;
      }
      *((_QWORD *)v4 + 3) = a1[1];
      *((_QWORD *)v4 + 4) = a1[2];
      *((_QWORD *)v4 + 2) = *a1;
      *((_QWORD *)v4 + 5) = *(_QWORD *)&PnpDeviceEventThread;
      *((_QWORD *)v4 + 6) = *(_QWORD *)&PnpDeviceActionThread;
      *((_QWORD *)v4 + 7) = *(_QWORD *)&PnpDelayedRemoveWorkerThread;
    }
  }
  else
  {
    v4 = 0LL;
    v2 = 0LL;
  }
  *(_QWORD *)&v7 = 0LL;
  *((_QWORD *)&v7 + 1) = 11LL;
  *(_QWORD *)&InputBuffer = v4;
  *((_QWORD *)&InputBuffer + 1) = v2;
  NtPowerInformation(UpdateBlackBoxRecorder, &InputBuffer, 0x20u, 0LL, 0);
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'KpnP');
  }
}
