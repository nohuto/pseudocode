/*
 * XREFs of KiRemoveThreadFromScbQueue
 * Callers:
 *     ?KiRemoveThreadFromSchedulingGroup@@YAXPEAU_KTHREAD@@EPEAU_SINGLE_LIST_ENTRY@@@Z
 *     KiRemoveCurrentThreadScbReadyQueueEnumerator
 *     KiSearchForNewThreadsForRescheduleContext
 * Callees:
 *     ?KiRemoveSchedulingGroupQueue@@YAXPEAU_KPRCB@@PEAU_KSCB@@E@Z
 *     ?KiResortScbQueue@@YAEPEAU_KPRCB@@PEAU_KSCB@@E@Z
 */

unsigned __int8 __fastcall KiRemoveThreadFromScbQueue(struct _KPRCB *a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v6; // r8
  _QWORD *v7; // rax
  _QWORD *v8; // rcx
  unsigned __int8 v9; // r8
  int v10; // ecx
  char v11; // al
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rcx
  unsigned __int8 result; // al

  if ( (*(_DWORD *)(a3 + 120) & 0x400000) != 0 )
  {
    _InterlockedAnd(*(volatile signed __int32 **)(a3 + 968), 0xFFFBFFFF);
  }
  v6 = a3 + 216;
  v7 = *(_QWORD **)v6;
  if ( *(_QWORD *)(*(_QWORD *)v6 + 8LL) != v6 || (v8 = *(_QWORD **)(a3 + 224), *v8 != v6) )
  {
    __fastfail(3u);
  }
  *v8 = v7;
  v7[1] = v8;
  v9 = 0;
  if ( v8 == v7 )
  {
    v10 = *(unsigned __int16 *)(a2 + 136) ^ (1 << a4);
    v11 = *(_BYTE *)(a2 + 128) & 3;
    *(_WORD *)(a2 + 136) = v10;
    if ( v11 == 1 )
    {
      if ( (_WORD)v10 )
      {
LABEL_11:
        v9 = KiResortScbQueue(a1, (struct _KSCB *)a2, 1);
        goto LABEL_12;
      }
      v12 = a2 + 424;
      if ( (*(_BYTE *)(a2 + 432) & 1) != 0 )
      {
        if ( !*(_QWORD *)v12 )
        {
          goto LABEL_13;
        }
        v13 = *(_QWORD *)v12 ^ v12;
      }
      else
      {
        v13 = *(_QWORD *)v12;
      }
      if ( v13 )
      {
        goto LABEL_11;
      }
LABEL_13:
      KiRemoveSchedulingGroupQueue(a1, (struct _KSCB *)a2, 1);
      v9 = 1;
    }
  }
LABEL_12:
  *(_DWORD *)(a3 + 116) &= ~0x2000u;
  result = v9;
  *(_QWORD *)(a3 + 944) = 0LL;
  return result;
}
