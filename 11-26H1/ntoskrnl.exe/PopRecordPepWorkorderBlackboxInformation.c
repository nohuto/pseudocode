/*
 * XREFs of PopRecordPepWorkorderBlackboxInformation
 * Callers:
 *     PopRecordPoBlackboxInformation
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     NtPowerInformation
 */

void PopRecordPepWorkorderBlackboxInformation()
{
  unsigned int v0; // edi
  KIRQL v1; // al
  __int64 *v2; // rcx
  KIRQL v3; // bp
  __int64 v4; // rdx
  SIZE_T v5; // rsi
  _DWORD *Pool2; // rax
  void *v7; // rbx
  _DWORD *v8; // r8
  __int64 *v9; // r9
  unsigned __int64 v10; // kr00_8
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  __int128 InputBuffer; // [rsp+30h] [rbp-48h] BYREF
  __int128 v15; // [rsp+40h] [rbp-38h]

  InputBuffer = 0LL;
  v0 = 0;
  v15 = 0LL;
  v1 = KeAcquireSpinLockRaiseToDpc(&PopWorkOrderLock);
  v2 = (__int64 *)PopWorkOrderList;
  v3 = v1;
  if ( (__int64 *)PopWorkOrderList == &PopWorkOrderList )
  {
    goto LABEL_14;
  }
  do
  {
    v2 = (__int64 *)*v2;
    v4 = v0++;
  }
  while ( v2 != &PopWorkOrderList );
  if ( !v0 )
  {
LABEL_14:
    v7 = 0LL;
    v5 = 0LL;
  }
  else
  {
    v5 = 48 * v4 + 64;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v5, 'BBOP');
    v7 = Pool2;
    if ( Pool2 )
    {
      *Pool2 = 1;
      v8 = Pool2 + 4;
      Pool2[1] = v5;
      Pool2[2] = v0;
      v9 = (__int64 *)PopWorkOrderList;
      while ( v9 != &PopWorkOrderList )
      {
        v10 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - v9[20];
        *((_QWORD *)v8 + 1) = v9;
        *v8 = v10 / 0x2710;
        *((_QWORD *)v8 + 2) = v9[18];
        v11 = v9[19];
        *((_QWORD *)v8 + 3) = v11;
        if ( v11 )
        {
          v8[8] = *(_DWORD *)v11;
          if ( v11 != -8 )
          {
            v12 = *(_QWORD *)(v11 + 8);
            if ( v12 )
            {
              v13 = *(_QWORD *)(v12 + 64);
              if ( v13 )
              {
                *((_QWORD *)v8 + 5) = *(_QWORD *)(v13 + 96);
              }
            }
          }
        }
        v9 = (__int64 *)*v9;
        v8 += 12;
      }
    }
  }
  KeReleaseSpinLock(&PopWorkOrderLock, v3);
  if ( v5 )
  {
    *(_QWORD *)&v15 = 0LL;
    *((_QWORD *)&v15 + 1) = 7LL;
    *(_QWORD *)&InputBuffer = v7;
    *((_QWORD *)&InputBuffer + 1) = (unsigned int)v5;
    NtPowerInformation(UpdateBlackBoxRecorder, &InputBuffer, 0x20u, 0LL, 0);
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 'BBOP');
  }
}
