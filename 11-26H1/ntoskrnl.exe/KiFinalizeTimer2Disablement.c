/*
 * XREFs of KiFinalizeTimer2Disablement
 * Callers:
 *     KiExpireTimer2
 *     KiUpdateTimer2Flags
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwGetKernelTraceTimestamp
 *     EtwTraceTimedEvent
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall KiFinalizeTimer2Disablement(unsigned __int64 a1)
{
  __int64 v2; // r15
  char v3; // bp
  unsigned __int64 v4; // rbx
  __int64 result; // rax
  unsigned __int64 v6; // rdi
  unsigned __int8 CurrentIrql; // r14
  __int64 v8; // rdx
  __int128 v9; // [rsp+30h] [rbp-78h] BYREF
  __int64 v10; // [rsp+40h] [rbp-68h]
  _OWORD v11[2]; // [rsp+48h] [rbp-60h] BYREF

  v10 = 0LL;
  v9 = 0LL;
  memset(v11, 0, sizeof(v11));
  if ( (DWORD2(PerfGlobalGroupMask) & 0x20000) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 96);
    v3 = 1;
  }
  else
  {
    v2 = 0LL;
    v3 = 0;
  }
  v4 = 0LL;
  result = __ROL8__(KiWaitNever ^ *(_QWORD *)(a1 + 112), KiWaitNever);
  v6 = KiWaitAlways ^ _byteswap_uint64(result ^ a1);
  if ( v6 )
  {
    v4 = KiWaitAlways ^ _byteswap_uint64(__ROL8__(KiWaitNever ^ *(_QWORD *)(a1 + 120), KiWaitNever) ^ a1);
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    if ( v3 )
    {
      EtwGetKernelTraceTimestamp((unsigned __int64 *)v11, 0x40020000u);
    }
    guard_dispatch_icall_no_overrides(v4);
    if ( KiIrqlFlags )
    {
      LOBYTE(v8) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v8);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  if ( v3 )
  {
    *((_QWORD *)&v9 + 1) = v6;
    *(_QWORD *)&v9 = 0x7E35C6C7F3DD7277LL
                   * (KiWaitNever ^ __ROR8__(
                                      KiWaitAlways ^ _byteswap_uint64(KiWaitAlways ^ a1) ^ _byteswap_uint64(__ROL8__(KiWaitNever ^ v2, KiWaitNever) ^ a1),
                                      KiWaitNever));
    v10 = 0x7E35C6C7F3DD7277LL * (KiWaitNever ^ __ROR8__(a1 ^ _byteswap_uint64(KiWaitAlways ^ v4), KiWaitNever));
    if ( !v6 )
    {
      EtwGetKernelTraceTimestamp((unsigned __int64 *)v11, 0x40020000u);
    }
    return EtwTraceTimedEvent(3948, 0x40020000u, (__int64)&v9, 24, 5246466, (__int64)v11);
  }
  return result;
}
