/*
 * XREFs of KiAdjustRescheduleContextForProcessorAddition
 * Callers:
 *     KiFinalizeCoreControlBlockAssignment
 * Callees:
 *     ?KiStartRescheduleContextEntry@@YAXPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@PEAT_KISOLATION_UNIT_LOCK_HANDLE@@PEAU_KTHREAD@@@Z
 *     KiInsertDeferredReadyList
 *     KiIsPrcbThread
 */

char __fastcall KiAdjustRescheduleContextForProcessorAddition(
        unsigned __int8 *a1,
        struct _KPRCB *a2,
        union _KISOLATION_UNIT_LOCK_HANDLE *a3)
{
  __int64 v4; // rdi
  unsigned __int8 *v5; // rsi
  bool v6; // zf
  _KTHREAD *v7; // rcx
  unsigned __int64 v8; // rax
  __int64 v9; // r11
  _KTHREAD *v10; // r10
  __int64 v11; // rcx
  unsigned __int8 v12; // cl
  bool v13; // dl
  char v14; // al
  unsigned __int8 v15; // dl
  unsigned __int8 v16; // cl
  int v17; // eax
  __int64 v18; // r9
  __int64 v19; // r10
  __int64 v20; // r9
  __int64 v21; // rcx
  unsigned __int8 v22; // al
  unsigned int v23; // ecx
  __int64 v24; // r9
  __int64 v25; // r10
  struct _SINGLE_LIST_ENTRY v27; // [rsp+40h] [rbp+18h] BYREF

  v27.Next = (struct _SINGLE_LIST_ENTRY *)a3;
  v4 = 5LL * *a1;
  v5 = &a1[40 * (*a1)++];
  KiStartRescheduleContextEntry((struct _KI_RESCHEDULE_CONTEXT_ENTRY *)(v5 + 16), a2, a3, 0LL);
  v6 = *((_DWORD *)a1 + 1) == 0;
  v7 = *(_KTHREAD **)&a1[8 * v4 + 40];
  v27.Next = 0LL;
  v8 = (unsigned __int64)&v7[-1].Padding[4] + 7;
  if ( v6 )
  {
    v20 = *(_QWORD *)(*((_QWORD *)v5 + 2) + 24LL);
    if ( v8 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v7) )
    {
      if ( (a1[8 * v4 + 49] & 1) != 0 )
      {
        *(_DWORD *)(v21 + 116) |= 2u;
      }
      *(_BYTE *)(v21 + 565) = 1;
      KiInsertDeferredReadyList(&v27, v21);
    }
    a1[8 * v4 + 48] |= 1u;
    v22 = a1[8 * v4 + 48];
    *(_QWORD *)&a1[8 * v4 + 32] = v20;
    v23 = *(_DWORD *)(v20 + 120);
    a1[8 * v4 + 49] &= ~1u;
    *(_QWORD *)&a1[8 * v4 + 40] = v20;
    a1[8 * v4 + 48] = (v22 ^ (v22 ^ (2 * (v23 >> 1))) & 2) & 0xC3 | 4;
    LOBYTE(v17) = KiIsPrcbThread((_KTHREAD *)v20);
    if ( !(_BYTE)v17 )
    {
      v17 = *(_DWORD *)(v25 + 36);
      *(_DWORD *)(v24 + 536) = v17;
    }
  }
  else
  {
    v9 = *((_QWORD *)a1 + 4);
    v10 = *(_KTHREAD **)(*((_QWORD *)v5 + 2) + 36672LL);
    if ( v8 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v7) )
    {
      if ( (a1[8 * v4 + 49] & 1) != 0 )
      {
        *(_DWORD *)(v11 + 116) |= 2u;
      }
      *(_BYTE *)(v11 + 565) = 1;
      KiInsertDeferredReadyList(&v27, v11);
    }
    v12 = a1[8 * v4 + 48];
    *(_QWORD *)&a1[8 * v4 + 32] = v9;
    a1[8 * v4 + 48] = v12 & 0xFE;
    v13 = (*(_DWORD *)(v9 + 120) & 2) != 0;
    *(_QWORD *)&a1[8 * v4 + 40] = v10;
    v14 = v12 & 0xFC | (2 * v13) | 4;
    v15 = v12 & 0xC4 | (2 * v13) & 0xC7 | 4;
    v16 = v14 & 0xC7 | 0x20;
    if ( (_KTHREAD *)v9 == v10 )
    {
      v16 = v15;
    }
    a1[8 * v4 + 49] &= ~1u;
    a1[8 * v4 + 48] = v16;
    LOBYTE(v17) = KiIsPrcbThread(v10);
    if ( !(_BYTE)v17 )
    {
      v17 = *(_DWORD *)(v18 + 36);
      *(_DWORD *)(v19 + 536) = v17;
    }
  }
  return v17;
}
