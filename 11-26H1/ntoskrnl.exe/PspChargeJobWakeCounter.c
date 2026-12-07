/*
 * XREFs of PspChargeJobWakeCounter
 * Callers:
 *     PspAssignProcessToJob
 *     PspChargeProcessWakeCounter
 * Callees:
 *     EtwTraceWakeCounter
 *     PspLockJobChain
 *     PspSendWakeNotification
 *     PspUnlockJobChain
 *     RtlIsZeroMemory
 *     RtlLongLongAdd
 */

void __fastcall PspChargeJobWakeCounter(
        _QWORD *Object,
        _DWORD *a2,
        int a3,
        __int64 a4,
        char a5,
        __int64 a6,
        __int64 a7)
{
  struct _KTHREAD *CurrentThread; // r13
  __int64 v9; // r14
  int v10; // r15d
  _DWORD *v11; // rbx
  __int64 v12; // rax
  int v13; // r10d
  unsigned __int64 *v14; // r8
  unsigned __int64 v15; // rbp
  char v16; // al
  __int64 v17; // [rsp+40h] [rbp-48h] BYREF
  struct _KTHREAD *v18; // [rsp+48h] [rbp-40h]

  CurrentThread = KeGetCurrentThread();
  v9 = a3;
  v17 = 0LL;
  v18 = CurrentThread;
  if ( (a5 & 8) == 0 )
  {
    PspLockJobChain(Object, (__int64)CurrentThread, 0);
  }
  v10 = 1 << v9;
  v11 = Object;
  do
  {
    v12 = 1176LL;
    if ( (a5 & 4) == 0 )
    {
      v12 = 8 * v9 + 1120;
    }
    RtlLongLongAdd(*(_QWORD *)((char *)v11 + v12), a4, (unsigned __int64 *)((char *)v11 + v12));
    v15 = *v14;
    if ( (a5 & 4) != 0 )
    {
      if ( v11[266] )
      {
        if ( v13 && (_BYTE)KdDebuggerEnabled )
        {
          __int2c();
        }
        if ( (xmmword_140FC1C10 & 0x200) != 0 )
        {
          EtwTraceWakeCounter((__int64)Object, 0, v9, 0LL, v15, a6, a7);
          EtwTraceWakeCounter((__int64)Object, 1, v9, 0LL, v15, a6, a7);
        }
      }
    }
    else
    {
      v17 = *((_QWORD *)v11 + 148);
      if ( !RtlIsZeroMemory(v11 + 277, 8uLL) )
      {
        if ( v15 || (v10 & HIDWORD(v17)) != 0 )
        {
          v16 = a5 & 1;
          if ( a4 > 0 )
          {
            v16 = a5 & 1 | 6;
          }
          PspSendWakeNotification(v11, v9, &v17, v15, v16);
        }
        else
        {
          v11[298] |= v10;
        }
      }
    }
    if ( (xmmword_140FC1C10 & 0x2000) != 0 )
    {
      EtwTraceWakeCounter((__int64)v11, (a5 & 4) != 0, v9, a4, v15, a6, a7);
    }
    v11 = (_DWORD *)*((_QWORD *)v11 + 163);
  }
  while ( v11 != a2 && (v11[388] & 0x1000) != 0 );
  if ( (a5 & 8) == 0 )
  {
    PspUnlockJobChain(Object, (__int64)v18);
  }
}
