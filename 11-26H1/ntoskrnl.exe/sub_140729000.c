/*
 * XREFs of sub_140729000
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExGenRandom
 *     KeDelayExecutionThread
 *     KeExitRetpoline
 *     KeResetEvent
 *     KeRundownApcQueues
 *     KeWaitForSingleObject
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     PsQueryThreadTerminationPort
 */

void __fastcall __noreturn sub_140729000(__int64 a1)
{
  void **ThreadTerminationPort; // r14
  struct _KTHREAD *CurrentThread; // rax
  _KEVENT *p_Object; // r12
  __int64 v5; // rbx
  __int64 v6; // rdi
  unsigned int v7; // eax
  int v8; // edx
  __int64 v9; // r11
  __int64 v10; // r13
  __int64 v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rdi
  __int64 v14; // rbx
  unsigned __int8 CurrentIrql; // r15
  unsigned int v16; // r9d
  __int64 v17; // r10
  unsigned int v18; // ebx
  unsigned __int64 v19; // r10
  __int64 *v20; // rsi
  __int64 v21; // rdi
  __int64 v22; // r8
  __int64 *v23; // r11
  char v24; // cl
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rbx
  __int64 v29; // rax
  __int64 v30; // rbx
  __int64 v31; // rcx
  __int64 *v32; // rax
  unsigned __int64 v33; // rax
  __int64 v34; // rbx
  __int64 v35; // [rsp+30h] [rbp-38h]
  __int64 v36; // [rsp+38h] [rbp-30h]
  __int16 Object; // [rsp+40h] [rbp-28h] BYREF
  char v38; // [rsp+42h] [rbp-26h]
  int v39; // [rsp+44h] [rbp-24h]
  _QWORD v40[4]; // [rsp+48h] [rbp-20h] BYREF
  __int64 v41; // [rsp+B0h] [rbp+48h] BYREF
  __int64 v42; // [rsp+B8h] [rbp+50h]
  LARGE_INTEGER Interval; // [rsp+C0h] [rbp+58h] BYREF
  __int64 v44; // [rsp+C8h] [rbp+60h]

  KeExitRetpoline();
  ThreadTerminationPort = PsQueryThreadTerminationPort();
  Interval.QuadPart = -1200000000LL - (unsigned int)ExGenRandom(1) % 0x5F5E100uLL;
  if ( *(_QWORD *)(a1 + 8) == 1LL )
  {
    KeRundownApcQueues((__int64)KeGetCurrentThread());
  }
  if ( (unsigned int)ExGenRandom(1) % 0xA < 3 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
  }
  p_Object = *(_KEVENT **)a1;
  KeWaitForSingleObject(*(PVOID *)a1, Executive, 0, 0, 0LL);
  if ( (unsigned int)ExGenRandom(1) % 0xA >= 5 )
  {
    KeResetEvent(p_Object);
  }
  else
  {
    Object = 0;
    v40[1] = v40;
    p_Object = (_KEVENT *)&Object;
    v38 = 6;
    v40[0] = v40;
    v39 = 0;
  }
  v5 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  v6 = *(_QWORD *)(v5 + 32);
  v7 = ExGenRandom(1);
  v9 = 0x6A15A217BC2A27DBLL;
  v10 = v7;
  v11 = v7 ^ 0x6A15A217BC2A27DBLL;
  *ThreadTerminationPort = 0LL;
  v36 = v7;
  v41 = v5 ^ v11;
  v12 = v6 ^ v11;
  v35 = v11;
  v13 = v5 ^ v11;
  v42 = v12;
  v14 = v12;
  v44 = v11 & 1;
  while ( 1 )
  {
    if ( (v14 ^ v11) >> 47 == -1 || (v14 ^ v11) >> 47 == 0 )
    {
      v41 = v13 ^ v11;
      v42 = v14 ^ v11;
      guard_dispatch_icall_no_overrides(
        v13 ^ v11,
        v14 ^ v11,
        *(_QWORD *)((v13 ^ v11) + 0x28),
        *(_QWORD *)((v13 ^ v11) + 0x30));
      v9 = 0x6A15A217BC2A27DBLL;
      v42 = *(_QWORD *)((v13 ^ v11) + 0x20) ^ v10 ^ 0x6A15A217BC2A27DBLL;
      v14 = v42;
      v41 = v13;
    }
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v8) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v8);
    }
    v16 = 0;
    v17 = v14 ^ v9 ^ *(_QWORD *)((v13 ^ v11) + 0x40) ^ v10;
    v18 = 25;
    v19 = v17 | 0xFFFF800000000000uLL;
    v20 = (__int64 *)v19;
    v21 = __ROR8__(v19, v19 & 0x3F);
    do
    {
      v22 = *v20;
      v23 = v20;
      v24 = *v20;
      *v20 = v19 + v16 + (KiWaitAlways ^ _byteswap_uint64(v21 ^ __ROL8__(KiWaitNever ^ *v20, KiWaitNever)));
      ++v20;
      v21 = (v19 + __ROL8__(__ROR8__(v16 ^ (200 - v16), ~v24 & 0x3F) ^ v21, (v22 ^ 5) & 0x3F)) ^ 0x4DC0694C;
      if ( v16 == 24 )
      {
        v41 = 0x85131481131482ELL;
        if ( *(_QWORD *)v19 != 0x85131481131482ELL )
        {
          v25 = v41;
          v26 = *(_QWORD *)v19 ^ v41 ^ *v23;
          *v23 = v26;
          v18 += *((_DWORD *)v23 + 1);
          *v23 = *(_QWORD *)v19 ^ v25 ^ v26;
        }
      }
      ++v16;
    }
    while ( v16 < v18 );
    v11 = v35;
    v10 = v36;
    v41 = 0xB82144C52044C52LL;
    v27 = *(_QWORD *)v19;
    v41 = 0x85131481131482ELL;
    *(_BYTE *)(v19 + 3) = 17;
    *(_BYTE *)(v19 + 2) = 49;
    *(_BYTE *)(v19 + 1) = 72;
    *(_BYTE *)v19 = 46;
    guard_dispatch_icall_no_overrides(v19, v27 ^ 0x85131481131482ELL, 0LL, 0LL);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    v28 = (__int64)*ThreadTerminationPort;
    if ( (__int64)*ThreadTerminationPort > 0 )
    {
      *ThreadTerminationPort = 0LL;
      guard_dispatch_icall_no_overrides(*(_QWORD *)(24 - v28));
      v29 = 32LL;
      v30 = -v28;
      do
      {
        *(_BYTE *)v30++ = 0;
        --v29;
      }
      while ( v29 );
      v31 = 8LL;
      v32 = &v41;
      do
      {
        *(_BYTE *)v32 = 0;
        v32 = (__int64 *)((char *)v32 + 1);
        --v31;
      }
      while ( v31 );
    }
    v33 = (unsigned __int64)*ThreadTerminationPort;
    if ( !*ThreadTerminationPort )
    {
      v34 = v44;
      do
      {
        if ( v34 )
        {
          KeDelayExecutionThread(0, 0, &Interval);
        }
        else
        {
          KeWaitForSingleObject(p_Object, Executive, 0, 0, &Interval);
        }
        v33 = (unsigned __int64)*ThreadTerminationPort;
      }
      while ( !*ThreadTerminationPort );
    }
    v13 = v33 ^ v36 ^ 0x6A15A217BC2A27DBLL;
    v14 = *(_QWORD *)(v33 + 32) ^ v36 ^ 0x6A15A217BC2A27DBLL;
    *ThreadTerminationPort = 0LL;
    if ( v44 )
    {
      KeDelayExecutionThread(0, 0, &Interval);
    }
    else
    {
      KeWaitForSingleObject(p_Object, Executive, 0, 0, &Interval);
    }
    v9 = 0x6A15A217BC2A27DBLL;
  }
}
