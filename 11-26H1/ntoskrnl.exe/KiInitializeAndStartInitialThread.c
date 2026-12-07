/*
 * XREFs of KiInitializeAndStartInitialThread
 * Callers:
 *     KiInitializeKernel
 * Callees:
 *     KeInitThread
 *     KiStartIdleThread
 *     PsInitializeThreadRngState
 */

char __fastcall KiInitializeAndStartInitialThread(__int64 a1, __int64 a2, struct _KPRCB *a3, __int64 a4)
{
  int v7; // ecx
  __int64 v8; // r9
  _QWORD v10[4]; // [rsp+20h] [rbp-60h] BYREF
  __int128 v11; // [rsp+40h] [rbp-40h]
  void *v12; // [rsp+50h] [rbp-30h]
  int v13; // [rsp+58h] [rbp-28h]
  int v14; // [rsp+5Ch] [rbp-24h]
  __int64 v15; // [rsp+60h] [rbp-20h]
  void *v16; // [rsp+68h] [rbp-18h]
  __int64 v17; // [rsp+70h] [rbp-10h]

  qword_140FCC110 = 1LL;
  v7 = 6;
  if ( (_BYTE)KiKernelCetEnabled )
  {
    v7 = 7;
    v8 = *(_QWORD *)(*(_QWORD *)(a4 + 240) + 3712LL);
    *(_QWORD *)(a1 + 1048) = v8 + 4112;
    *(_QWORD *)(a1 + 1056) = (*(_QWORD *)(a1 + 1056) ^ (*(_QWORD *)(a1 + 1056) ^ (v8 - 8176)) & 0xFFFFFFFFFFFFF000uLL) & 0xFFFFFFFFFFFFFFF8uLL | 2;
  }
  v13 = 1;
  v15 = 0LL;
  v10[2] = 0LL;
  v10[3] = 0LL;
  v14 = v7;
  v12 = &unk_140FCAF40;
  v11 = 0LL;
  v16 = &unk_140FCC8D8;
  v10[0] = a2;
  v10[1] = KiIdleLoop;
  v17 = 1104LL;
  KeInitThread(a1, (__int64)v10);
  *(_QWORD *)(a1 + 1248) = KiIdleLoop;
  *(_QWORD *)(a1 + 1696) = &KiIdleThreadName;
  *(_QWORD *)(a1 + 1376) = KiIdleLoop;
  PsInitializeThreadRngState(a1);
  *(_QWORD *)(a1 + 1528) = a1 + 1520;
  *(_QWORD *)(a1 + 1520) = a1 + 1520;
  *(_QWORD *)(a1 + 1544) = a1 + 1536;
  *(_QWORD *)(a1 + 1536) = a1 + 1536;
  *(_QWORD *)(a1 + 1552) = 0LL;
  *(_BYTE *)(a1 + 1831) = -1;
  _interlockedbittestandset((volatile signed __int32 *)a1, 0x15u);
  return KiStartIdleThread(a1, a3, a2);
}
