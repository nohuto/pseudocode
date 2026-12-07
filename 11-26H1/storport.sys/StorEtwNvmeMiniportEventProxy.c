/*
 * XREFs of StorEtwNvmeMiniportEventProxy
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RaidNtStatusToStorStatus
 *     StorEtwNvmeMiniportEvent
 */

__int64 __fastcall StorEtwNvmeMiniportEventProxy(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 *v5; // rcx
  int v6; // r8d
  __int64 v7; // r10
  int v8; // r9d
  int v9; // esi
  __int64 v10; // rbp
  __int64 v11; // r14
  __int64 v12; // r11
  int v13; // r15d
  int v14; // ebx
  __int64 v15; // rax
  NTSTATUS v16; // eax
  int v18; // [rsp+48h] [rbp-D0h]
  _QWORD v19[8]; // [rsp+60h] [rbp-B8h] BYREF
  _BYTE v20[64]; // [rsp+A0h] [rbp-78h] BYREF

  memset_0(v19, 0, sizeof(v19));
  v4 = *(_QWORD *)a2;
  v5 = (__int64 *)(a2 + 64);
  v6 = *(_DWORD *)(a2 + 8);
  v7 = 0LL;
  v8 = *(_DWORD *)(a2 + 16);
  v9 = *(_DWORD *)(a2 + 24);
  v10 = *(_QWORD *)(a2 + 32);
  v11 = *(_QWORD *)(a2 + 40);
  v12 = 8LL;
  v13 = *(_DWORD *)(a2 + 48);
  v14 = *(_DWORD *)(a2 + 56);
  do
  {
    v15 = *v5;
    v5 += 2;
    v19[v7++] = v15;
    v19[v7 + 7] = *(v5 - 1);
    --v12;
  }
  while ( v12 );
  v16 = StorEtwNvmeMiniportEvent(a1, v4, v6, v8, v9, v10, v11, v13, v14, v18, (__int64)v19, (__int64)v20);
  return RaidNtStatusToStorStatus(v16);
}
