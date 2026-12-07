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
  unsigned int v3; // eax
  unsigned __int64 v4; // r9
  struct _KTHREAD *CurrentThread; // rax
  _KEVENT *p_Object; // r12
  __int64 v7; // rbx
  __int64 v8; // rdi
  unsigned int v9; // eax
  int v10; // edx
  __int64 v11; // r11
  __int64 v12; // r13
  __int64 v13; // rsi
  __int64 v14; // rax
  __int64 v15; // rdi
  __int64 v16; // rbx
  unsigned __int8 CurrentIrql; // r15
  unsigned int v18; // r9d
  __int64 v19; // r10
  unsigned int v20; // ebx
  unsigned __int64 v21; // r10
  __int64 *v22; // rsi
  __int64 v23; // rdi
  __int64 v24; // r8
  __int64 *v25; // r11
  char v26; // cl
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rbx
  __int64 v31; // rax
  __int64 v32; // rbx
  __int64 v33; // rcx
  __int64 *v34; // rax
  unsigned __int64 v35; // rax
  __int64 v36; // rbx
  __int64 v37; // [rsp+30h] [rbp-38h]
  __int64 v38; // [rsp+38h] [rbp-30h]
  __int16 Object; // [rsp+40h] [rbp-28h] BYREF
  char v40; // [rsp+42h] [rbp-26h]
  int v41; // [rsp+44h] [rbp-24h]
  _QWORD v42[4]; // [rsp+48h] [rbp-20h] BYREF
  __int64 v43; // [rsp+B0h] [rbp+48h] BYREF
  __int64 v44; // [rsp+B8h] [rbp+50h]
  LARGE_INTEGER Interval; // [rsp+C0h] [rbp+58h] BYREF
  __int64 v46; // [rsp+C8h] [rbp+60h]

  KeExitRetpoline();
  ThreadTerminationPort = PsQueryThreadTerminationPort();
  v3 = ExGenRandom(1);
  v4 = v3 % 0x5F5E100uLL;
  Interval.QuadPart = -1200000000LL - v4;
  if ( *(_QWORD *)(a1 + 8) == 1LL )
  {
    KeRundownApcQueues((__int64)KeGetCurrentThread(), v3 / 0x5F5E100uLL, 100000000 * (v3 / 0x5F5E100uLL), v4);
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
    v42[1] = v42;
    p_Object = (_KEVENT *)&Object;
    v40 = 6;
    v42[0] = v42;
    v41 = 0;
  }
  v7 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  v8 = *(_QWORD *)(v7 + 32);
  v9 = ExGenRandom(1);
  v11 = 0x6A15A217BC2A27DBLL;
  v12 = v9;
  v13 = v9 ^ 0x6A15A217BC2A27DBLL;
  *ThreadTerminationPort = 0LL;
  v38 = v9;
  v43 = v7 ^ v13;
  v14 = v8 ^ v13;
  v37 = v13;
  v15 = v7 ^ v13;
  v44 = v14;
  v16 = v14;
  v46 = v13 & 1;
  while ( 1 )
  {
    if ( (v16 ^ v13) >> 47 == -1 || (v16 ^ v13) >> 47 == 0 )
    {
      v43 = v15 ^ v13;
      v44 = v16 ^ v13;
      guard_dispatch_icall_no_overrides(
        v15 ^ v13,
        v16 ^ v13,
        *(_QWORD *)((v15 ^ v13) + 0x28),
        *(_QWORD *)((v15 ^ v13) + 0x30));
      v11 = 0x6A15A217BC2A27DBLL;
      v44 = *(_QWORD *)((v15 ^ v13) + 0x20) ^ v12 ^ 0x6A15A217BC2A27DBLL;
      v16 = v44;
      v43 = v15;
    }
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v10) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v10);
    }
    v18 = 0;
    v19 = v16 ^ v11 ^ *(_QWORD *)((v15 ^ v13) + 0x40) ^ v12;
    v20 = 25;
    v21 = v19 | 0xFFFF800000000000uLL;
    v22 = (__int64 *)v21;
    v23 = __ROR8__(v21, v21 & 0x3F);
    do
    {
      v24 = *v22;
      v25 = v22;
      v26 = *v22;
      *v22 = v21 + v18 + (KiWaitAlways ^ _byteswap_uint64(v23 ^ __ROL8__(KiWaitNever ^ *v22, KiWaitNever)));
      ++v22;
      v23 = (v21 + __ROL8__(__ROR8__(v18 ^ (200 - v18), ~v26 & 0x3F) ^ v23, (v24 ^ 5) & 0x3F)) ^ 0x4DC0694C;
      if ( v18 == 24 )
      {
        v43 = 0x85131481131482ELL;
        if ( *(_QWORD *)v21 != 0x85131481131482ELL )
        {
          v27 = v43;
          v28 = *(_QWORD *)v21 ^ v43 ^ *v25;
          *v25 = v28;
          v20 += *((_DWORD *)v25 + 1);
          *v25 = *(_QWORD *)v21 ^ v27 ^ v28;
        }
      }
      ++v18;
    }
    while ( v18 < v20 );
    v13 = v37;
    v12 = v38;
    v43 = 0xB82144C52044C52LL;
    v29 = *(_QWORD *)v21;
    v43 = 0x85131481131482ELL;
    *(_BYTE *)(v21 + 3) = 17;
    *(_BYTE *)(v21 + 2) = 49;
    *(_BYTE *)(v21 + 1) = 72;
    *(_BYTE *)v21 = 46;
    guard_dispatch_icall_no_overrides(v21, v29 ^ 0x85131481131482ELL, 0LL, 0LL);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    v30 = (__int64)*ThreadTerminationPort;
    if ( (__int64)*ThreadTerminationPort > 0 )
    {
      *ThreadTerminationPort = 0LL;
      guard_dispatch_icall_no_overrides(*(_QWORD *)(24 - v30));
      v31 = 32LL;
      v32 = -v30;
      do
      {
        *(_BYTE *)v32++ = 0;
        --v31;
      }
      while ( v31 );
      v33 = 8LL;
      v34 = &v43;
      do
      {
        *(_BYTE *)v34 = 0;
        v34 = (__int64 *)((char *)v34 + 1);
        --v33;
      }
      while ( v33 );
    }
    v35 = (unsigned __int64)*ThreadTerminationPort;
    if ( !*ThreadTerminationPort )
    {
      v36 = v46;
      do
      {
        if ( v36 )
        {
          KeDelayExecutionThread(0, 0, &Interval);
        }
        else
        {
          KeWaitForSingleObject(p_Object, Executive, 0, 0, &Interval);
        }
        v35 = (unsigned __int64)*ThreadTerminationPort;
      }
      while ( !*ThreadTerminationPort );
    }
    v15 = v35 ^ v38 ^ 0x6A15A217BC2A27DBLL;
    v16 = *(_QWORD *)(v35 + 32) ^ v38 ^ 0x6A15A217BC2A27DBLL;
    *ThreadTerminationPort = 0LL;
    if ( v46 )
    {
      KeDelayExecutionThread(0, 0, &Interval);
    }
    else
    {
      KeWaitForSingleObject(p_Object, Executive, 0, 0, &Interval);
    }
    v11 = 0x6A15A217BC2A27DBLL;
  }
}
