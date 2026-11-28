/*
 * XREFs of FlpSerializedNdisSetPacketFilterWorker @ 0x140108D80
 * Callers:
 *     <none>
 * Callees:
 *     FlpInterfaceReleaseReadLock @ 0x140105BD4 (FlpInterfaceReleaseReadLock.c)
 *     FlpNdisRequestUnderReference @ 0x14010682C (FlpNdisRequestUnderReference.c)
 *     FlpInterfaceAcquireReadLock @ 0x1401070D8 (FlpInterfaceAcquireReadLock.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall FlpSerializedNdisSetPacketFilterWorker(__int64 a1, __int64 a2)
{
  int v2; // esi
  int v3; // r12d
  int v5; // r15d
  int v7; // r14d
  int v8; // r15d
  int v9; // ebx
  __int64 (__fastcall *v10)(__int128 *); // rax
  __int128 v12; // [rsp+40h] [rbp-20h] BYREF
  __int64 v13; // [rsp+50h] [rbp-10h]
  struct _LOCK_STATE_EX v14; // [rsp+A0h] [rbp+40h] BYREF
  int v15; // [rsp+A8h] [rbp+48h] BYREF

  v2 = *(_DWORD *)(a1 + 1192);
  v3 = *(_DWORD *)(a1 + 316);
  *(_WORD *)&v14.OldIrql = 0;
  v14.Flags = 0;
  v5 = *(_DWORD *)(a2 + 32) ^ v2;
  v13 = 0LL;
  v7 = 0;
  v8 = v2 ^ v5 & 0x10024;
  v15 = v3 | v8;
  v12 = 0LL;
  FlpInterfaceAcquireReadLock(a1, &v14);
  v9 = *(_DWORD *)(a1 + 196) >> 3;
  FlpInterfaceReleaseReadLock(a1, &v14);
  if ( (v9 & 1) != 0
    || (v3 | v2) == v15
    || (v7 = FlpNdisRequestUnderReference(a1, 0, 1u, 65806, (__int64)&v15, 4, 0LL), v7 >= 0) )
  {
    *(_DWORD *)(a1 + 1192) = v8;
  }
  v10 = *(__int64 (__fastcall **)(__int128 *))(a2 + 48);
  *(_QWORD *)&v12 = *(_QWORD *)(a1 + 296);
  *((_QWORD *)&v12 + 1) = *(_QWORD *)(a2 + 40);
  LODWORD(v13) = v7;
  return v10(&v12);
}
