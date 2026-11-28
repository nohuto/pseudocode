/*
 * XREFs of TcpRestartTimer @ 0x1C012559C
 * Callers:
 *     TcpRepartitionState @ 0x1C0090020 (TcpRepartitionState.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0070674 (TcpQueryMicrosecondCount.c)
 *     Template_qqqqqxxiq @ 0x1C01258B4 (Template_qqqqqxxiq.c)
 */

void __fastcall TcpRestartTimer(unsigned __int8 *SpinLock, unsigned int a2)
{
  PKSPIN_LOCK v2; // r14
  KSPIN_LOCK v3; // r12
  LONG v4; // r15d
  KIRQL v7; // al
  KIRQL v8; // bp
  int *v9; // rdi
  unsigned __int64 v10; // rsi
  int v11; // eax
  int v12; // eax
  KSPIN_LOCK v13; // rax
  int LockArray_high; // ecx
  __int64 v15; // [rsp+90h] [rbp+8h]
  LARGE_INTEGER v16; // [rsp+90h] [rbp+8h]

  v2 = (PKSPIN_LOCK)(SpinLock + 144);
  v3 = *((_QWORD *)SpinLock + 18);
  v4 = 1;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  v8 = v7;
  if ( (SpinLock[8] & 1) != 0 || (v9 = (int *)(SpinLock + 324), !*((_DWORD *)SpinLock + 81)) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v7);
  }
  else
  {
    v10 = TcpQueryMicrosecondCount(a2, 1) / 0x3E8uLL;
    if ( (SpinLock[8] & 8) == 0 )
    {
      v11 = v10 + 100;
      v4 = 100;
      if ( (_DWORD)v10 == -100 )
        v11 = 1;
      *v9 = v11;
    }
    v12 = *v9 - v10;
    if ( v12 <= 0 )
    {
      *v9 = v10 + 1;
      v12 = 1;
    }
    v15 = 10000LL * v12;
    v13 = v15 + MEMORY[0xFFFFF78000000008];
    v16.QuadPart = -v15;
    *v2 = v13;
    KeSetTimerEx((PKTIMER)(SpinLock + 224), v16, v4, (PKDPC)(SpinLock + 160));
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v8);
    if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x40000) != 0 )
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      Template_qqqqqxxiq(
        LockArray_high,
        (SpinLock - (unsigned __int8 *)TimerTable) / 384,
        (SpinLock[8] >> 3) & 1,
        1,
        LockArray_high,
        (SpinLock - (unsigned __int8 *)TimerTable) / 384,
        v10,
        *v9,
        v3,
        *v2,
        v16.QuadPart,
        (SpinLock[8] & 8) != 0);
    }
  }
}
