/*
 * XREFs of PmSplitAndRedirectDeviceIoControl @ 0x1C000922C
 * Callers:
 *     PmSplitAndRedirect @ 0x1C00090E0 (PmSplitAndRedirect.c)
 * Callees:
 *     PmPartitionRedirect @ 0x1C0008A28 (PmPartitionRedirect.c)
 *     PmIoctlDsmQuerySectorWrite @ 0x1C0017B30 (PmIoctlDsmQuerySectorWrite.c)
 *     PmIoctlPassThroughQuerySectorWriteAta @ 0x1C00182A8 (PmIoctlPassThroughQuerySectorWriteAta.c)
 *     PmIoctlPassThroughQuerySectorWriteScsi @ 0x1C00184FC (PmIoctlPassThroughQuerySectorWriteScsi.c)
 */

__int64 __fastcall PmSplitAndRedirectDeviceIoControl(_QWORD *a1, _IRP *a2, _QWORD *a3)
{
  __int64 v3; // r14
  _IRP *v4; // r15
  __int64 v6; // r13
  unsigned int v7; // ebx
  int v8; // eax
  _QWORD *v9; // rdi
  KSPIN_LOCK *v10; // rax
  KIRQL v11; // al
  __int64 v12; // rsi
  _QWORD v14[2]; // [rsp+30h] [rbp-10h] BYREF
  _QWORD *v15; // [rsp+80h] [rbp+40h]
  PKSPIN_LOCK SpinLock; // [rsp+88h] [rbp+48h] BYREF
  __int64 v17; // [rsp+98h] [rbp+58h] BYREF

  v15 = a1;
  v3 = 0LL;
  v4 = a2;
  v17 = 0LL;
  v6 = 0LL;
  LOBYTE(SpinLock) = 0;
  LOBYTE(a2) = 0;
  v14[0] = 0LL;
  v7 = 0;
  switch ( *(_DWORD *)(*((_QWORD *)v4 + 23) + 24LL) )
  {
    case 0x4D004:
    case 0x4D014:
      LOBYTE(a2) = 1;
      goto LABEL_11;
    case 0x4D02C:
    case 0x4D030:
      v8 = PmIoctlPassThroughQuerySectorWriteAta(v4);
      goto LABEL_12;
    case 0x4D044:
    case 0x4D048:
LABEL_11:
      v8 = PmIoctlPassThroughQuerySectorWriteScsi(
             (_DWORD)v4,
             (_DWORD)a2,
             (unsigned int)&SpinLock,
             (unsigned int)&v17,
             (__int64)v14);
      goto LABEL_12;
  }
  if ( *(_DWORD *)(*((_QWORD *)v4 + 23) + 24LL) != 2987012 )
    goto LABEL_14;
  v8 = PmIoctlDsmQuerySectorWrite(v4, &SpinLock, &v17, v14);
LABEL_12:
  v7 = v8;
  if ( v8 < 0 )
    return v7;
  v3 = v17;
  v6 = v14[0];
  a1 = v15;
LABEL_14:
  v9 = (_QWORD *)*a3;
  if ( (_QWORD *)*a3 != a3 )
  {
    v10 = a1 + 12;
    SpinLock = a1 + 12;
    do
    {
      v11 = KeAcquireSpinLockRaiseToDpc(v10);
      v12 = v9[7];
      v17 = v9[8];
      KeReleaseSpinLock(SpinLock, v11);
      if ( v12 <= v3 )
      {
        if ( v3 - v12 < v17 )
        {
LABEL_20:
          v7 = PmPartitionRedirect(v15, v9 - 8, (__int64)v4, 0LL, 0LL, 0);
          if ( (v7 & 0x80000000) != 0 )
            return v7;
        }
      }
      else if ( v6 > v12 - v3 )
      {
        goto LABEL_20;
      }
      v9 = (_QWORD *)*v9;
      v10 = SpinLock;
    }
    while ( v9 != a3 );
  }
  return v7;
}
