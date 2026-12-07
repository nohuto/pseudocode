/*
 * XREFs of KiDispatchCallout
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeExitRetpoline
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall KiDispatchCallout(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v6; // r11
  unsigned __int8 CurrentIrql; // bl
  unsigned int v8; // edi
  __int64 *v9; // r10
  __int64 *v10; // r14
  __int64 v11; // rsi
  unsigned int i; // r9d
  __int64 v13; // r8
  __int64 *v14; // r11
  char v15; // cl
  __int64 v16; // rdx
  __int64 result; // rax
  __int64 v18; // rcx
  unsigned __int64 retaddr; // [rsp+58h] [rbp+0h] BYREF

  KeExitRetpoline();
  v6 = *a4;
  *(_QWORD *)(a1 + 72) = a1 ^ retaddr ^ *a4;
  *(_QWORD *)(a1 + 56) = v6 ^ (unsigned __int64)&retaddr;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( !(_BYTE)KiKernelCetEnabled )
  {
    retaddr = 0LL;
  }
  v8 = 25;
  v9 = (__int64 *)(*(_QWORD *)(v6 + 64) ^ *(_QWORD *)(v6 + 32) | 0xFFFF800000000000uLL);
  v10 = v9;
  v11 = __ROR8__(v9, (*(_BYTE *)(v6 + 64) ^ *(_BYTE *)(v6 + 32)) & 0x3F);
  for ( i = 0; i < v8; ++i )
  {
    v13 = *v10;
    v14 = v10;
    v15 = *v10;
    *v10 = (__int64)v9 + i + (KiWaitAlways ^ _byteswap_uint64(v11 ^ __ROL8__(KiWaitNever ^ *v10, KiWaitNever)));
    ++v10;
    v11 = ((unsigned __int64)v9 + __ROL8__(__ROR8__(i ^ (200 - i), ~v15 & 0x3F) ^ v11, (v13 ^ 5) & 0x3F)) ^ 0x87806939;
    if ( i == 24 && *v9 != 0x85131481131482ELL )
    {
      v18 = *v9 ^ *v14 ^ 0x85131481131482ELL;
      *v14 = v18;
      v8 += *((_DWORD *)v14 + 1);
      *v14 = *v9 ^ v18 ^ 0x85131481131482ELL;
    }
  }
  v16 = *v9 ^ 0x85131481131482ELL;
  *(_DWORD *)v9 = -1390710795;
  *(_DWORD *)v9 ^= 0xBC2A27DB;
  guard_dispatch_icall_no_overrides((__int64)v9, v16, 0LL, 0LL);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
