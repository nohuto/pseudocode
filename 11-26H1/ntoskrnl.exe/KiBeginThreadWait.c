/*
 * XREFs of KiBeginThreadWait
 * Callers:
 *     KeWaitForGate
 *     KeWaitForMultipleObjects
 *     KiWaitForAllObjects
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiClearPriorityFloor
 *     KiDeliverApc
 *     KiLowerIrqlProcessIrqlFlags
 *     KiProcessDeferredReadyList
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall KiBeginThreadWait(ULONG_PTR BugCheckParameter1, char a2, int a3, char a4, char a5)
{
  unsigned __int64 v5; // r15
  unsigned int v7; // r14d
  unsigned int v9; // eax
  unsigned int v10; // ebx
  unsigned __int8 CurrentIrql; // cl
  char v12; // bp
  unsigned int v13; // esi
  char v14; // bl
  __int64 result; // rax
  int v16; // ecx
  unsigned int i; // ecx
  __int64 v18; // rdx
  __int64 v19; // r8
  struct _SINGLE_LIST_ENTRY v20; // [rsp+60h] [rbp+8h] BYREF
  int v21; // [rsp+70h] [rbp+18h]

  v21 = a3;
  v5 = *(unsigned __int8 *)(BugCheckParameter1 + 390);
  v20.Next = 0LL;
  v7 = a2;
  while ( 1 )
  {
    v9 = *(_DWORD *)(BugCheckParameter1 + 116) & 0xFFFFFFEF;
    *(_BYTE *)(BugCheckParameter1 + 112) = 0;
    *(_BYTE *)(BugCheckParameter1 + 391) = v7;
    *(_DWORD *)(BugCheckParameter1 + 116) = v9;
    if ( a4 )
    {
      *(_DWORD *)(BugCheckParameter1 + 116) = v9 | 0x10;
    }
    v10 = 0;
LABEL_5:
    if ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 64), 0LL) )
    {
      while ( 1 )
      {
        if ( (++v10 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
        {
          if ( KeGetCurrentIrql() < 2u || !KeGetCurrentPrcb()->SchedulerAssist )
          {
LABEL_45:
            HvlNotifyLongSpinWait(v10);
            goto LABEL_8;
          }
          for ( i = 0; i < (unsigned int)KeNumberProcessors_0; ++i )
          {
            v18 = KiProcessorBlock[i];
            if ( (*(_BYTE *)(v18 + 35) & 1) != 0 )
            {
              v19 = *(_QWORD *)(v18 + 36728);
              if ( !v19 || !*(_BYTE *)(v19 + 65) || !*(_BYTE *)(v19 + 64) )
              {
                goto LABEL_45;
              }
            }
          }
        }
        _mm_pause();
LABEL_8:
        if ( !*(_QWORD *)(BugCheckParameter1 + 64) )
        {
          goto LABEL_5;
        }
      }
    }
    if ( !*(_BYTE *)(BugCheckParameter1 + 193) || *(_WORD *)(BugCheckParameter1 + 486) || (_BYTE)v5 )
    {
      break;
    }
    *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 1LL);
    }
    __writecr8(1uLL);
    KiDeliverApc(0LL, 0LL, 0LL);
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    *(_BYTE *)(BugCheckParameter1 + 390) = 0;
  }
  v12 = v21;
  if ( a4 )
  {
    v16 = *(unsigned __int8 *)(BugCheckParameter1 + 113);
    if ( _bittest(&v16, v7) )
    {
      v13 = 257;
      *(_BYTE *)(BugCheckParameter1 + 113) = v16 & ~(1 << v7);
    }
    else if ( !(_BYTE)v7 || *(_QWORD *)(BugCheckParameter1 + 168) == BugCheckParameter1 + 168 )
    {
      if ( (v16 & 1) != 0 )
      {
        v13 = 257;
        *(_BYTE *)(BugCheckParameter1 + 113) = v16 & 0xFE;
      }
      else
      {
        v13 = 0;
      }
    }
    else
    {
      *(_BYTE *)(BugCheckParameter1 + 194) |= 2u;
      v13 = 192;
    }
    if ( v13 )
    {
      goto LABEL_24;
    }
LABEL_35:
    *(_BYTE *)(BugCheckParameter1 + 388) = 5;
    *(_BYTE *)(BugCheckParameter1 + 643) = v12;
    *(_DWORD *)(BugCheckParameter1 + 436) = SharedUserData.TickCount.LowPart;
    result = 0LL;
    *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
    return result;
  }
  if ( (*(_BYTE *)(BugCheckParameter1 + 194) & 2) == 0 || !(_BYTE)v7 )
  {
    goto LABEL_35;
  }
  v13 = 192;
LABEL_24:
  v14 = a5;
  v20.Next = 0LL;
  if ( (a5 & 2) != 0 )
  {
    KiClearPriorityFloor(BugCheckParameter1, &v20, *(char *)(BugCheckParameter1 + 795), 1);
    *(_BYTE *)(BugCheckParameter1 + 795) = 32;
  }
  *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
  if ( (v14 & 1) != 0 )
  {
    KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v20, (unsigned __int8)v5);
    return v13;
  }
  else
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v5);
    }
    __writecr8(v5);
    return v13;
  }
}
