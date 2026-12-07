/*
 * XREFs of KiTraceSetTimer2
 * Callers:
 *     KeSetTimer2
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     KiTimer2TypeFlagsToEtwFlags
 *     KiTraceCancelTimer2
 *     KiUpdateTimer2Flags
 *     KxReleaseSpinLock
 */

__int64 __fastcall KiTraceSetTimer2(__int64 a1, char a2, int a3)
{
  __int64 v4; // rsi
  __int64 v6; // r14
  char v7; // r12
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rbx
  char v11; // al
  _QWORD v13[2]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v14; // [rsp+40h] [rbp-40h]
  __int64 v15; // [rsp+48h] [rbp-38h]
  unsigned __int64 v16; // [rsp+50h] [rbp-30h]
  __int64 v17; // [rsp+58h] [rbp-28h]
  __int64 v18; // [rsp+60h] [rbp-20h]
  _QWORD v19[2]; // [rsp+68h] [rbp-18h] BYREF

  v4 = *(_QWORD *)(a1 + 96);
  v6 = *(_QWORD *)(a1 + 104);
  v7 = *(_BYTE *)(a1 + 129);
  v13[0] = *(_QWORD *)(a1 + 72);
  v13[1] = *(_QWORD *)(a1 + 80);
  v14 = *(_QWORD *)(a1 + 88);
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  KiUpdateTimer2Flags((volatile signed __int32 *)a1, a3, 0);
  if ( a3 == 1 )
  {
    KxReleaseSpinLock(&KiTimer2CollectionLock);
  }
  v9 = KiWaitAlways ^ _byteswap_uint64(a1 ^ __ROL8__(KiWaitNever ^ v4, KiWaitNever));
  v10 = KiWaitAlways ^ _byteswap_uint64(__ROL8__(KiWaitNever ^ v6, KiWaitNever) ^ a1);
  if ( a2 )
  {
    KiTraceCancelTimer2(a1, v9);
  }
  v16 = v9;
  v15 = 0x7E35C6C7F3DD7277LL * (KiWaitNever ^ __ROR8__(v9 ^ _byteswap_uint64(KiWaitAlways ^ a1), KiWaitNever));
  v17 = 0x7E35C6C7F3DD7277LL * (KiWaitNever ^ __ROR8__(a1 ^ _byteswap_uint64(KiWaitAlways ^ v10), KiWaitNever));
  v11 = KiTimer2TypeFlagsToEtwFlags(v7);
  LOBYTE(v18) = v11;
  if ( v9 )
  {
    v11 |= 1u;
    LOBYTE(v18) = v11;
  }
  if ( v14 )
  {
    LOBYTE(v18) = v11 | 2;
  }
  v19[1] = 56LL;
  v19[0] = v13;
  return EtwTraceKernelEvent((unsigned int)v19, 1, 1073872896, 3944, 6298370);
}
