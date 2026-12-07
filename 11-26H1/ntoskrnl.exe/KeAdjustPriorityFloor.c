/*
 * XREFs of KeAdjustPriorityFloor
 * Callers:
 *     EtwpThreadRundownApc
 *     EtwpTraceThreadRundownWithStack
 *     PsAdjustWin32kPriorityFloor
 * Callees:
 *     Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiProcessDeferredReadyList
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetPriorityThread
 */

__int64 __fastcall KeAdjustPriorityFloor(ULONG_PTR BugCheckParameter1, int a2, int a3)
{
  ULONG_PTR v3; // rsi
  ULONG_PTR v5; // rbp
  unsigned __int8 CurrentIrql; // di
  char v7; // al
  char v8; // al
  char v9; // al
  int IsEnabledNoReportingNoInline; // eax
  int v11; // ecx
  int v12; // r9d
  unsigned int v13; // r8d
  int v14; // edx
  char v15; // al
  signed int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  bool v19; // zf
  __int64 result; // rax
  unsigned int v21; // r8d
  int v22; // edx
  struct _SINGLE_LIST_ENTRY v23; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v24; // [rsp+60h] [rbp+18h] BYREF

  v3 = a3;
  v5 = a2;
  v23.Next = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
  }
  v24 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 64), 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v24);
    }
    while ( *(_QWORD *)(BugCheckParameter1 + 64) );
  }
  if ( (_DWORD)v3 )
  {
    v7 = *(_BYTE *)(v3 + BugCheckParameter1 + 824);
    if ( v7 == -1 )
    {
      KeBugCheckEx(0x157u, BugCheckParameter1, v3, 1uLL, 0LL);
    }
    *(_BYTE *)(v3 + BugCheckParameter1 + 824) = v7 + 1;
    *(_DWORD *)(BugCheckParameter1 + 856) |= 1 << v3;
  }
  if ( (_DWORD)v5 )
  {
    v8 = *(_BYTE *)(v5 + BugCheckParameter1 + 824);
    if ( !v8 )
    {
      KeBugCheckEx(0x157u, BugCheckParameter1, v5, 2uLL, 0LL);
    }
    v9 = v8 - 1;
    *(_BYTE *)(v5 + BugCheckParameter1 + 824) = v9;
    if ( !v9 )
    {
      *(_DWORD *)(BugCheckParameter1 + 856) ^= 1 << v5;
    }
  }
  IsEnabledNoReportingNoInline = Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline();
  v11 = *(char *)(BugCheckParameter1 + 563);
  v12 = v11;
  if ( IsEnabledNoReportingNoInline )
  {
    if ( (char)v11 < 16 )
    {
      v14 = v11 + (*(_WORD *)(BugCheckParameter1 + 518) & 0xF);
      if ( v14 <= v11 )
      {
        v14 = *(char *)(BugCheckParameter1 + 563);
      }
      v15 = 0;
      if ( *(char *)(BugCheckParameter1 + 870) > 0 )
      {
        v15 = *(_BYTE *)(BugCheckParameter1 + 870);
      }
      v12 = v14 + v15;
      if ( v12 >= 16 )
      {
        v12 = 15;
      }
      v13 = *(unsigned __int16 *)(BugCheckParameter1 + 518);
      if ( (unsigned __int8)(v13 >> 4) > v12 )
      {
        v12 = (unsigned __int8)(v13 >> 4);
      }
    }
  }
  else if ( (char)v11 < 16 )
  {
    v22 = v11 + (*(_WORD *)(BugCheckParameter1 + 518) & 0xF);
    if ( __OFSUB__(v22, v11) || v22 == v11 )
    {
      v22 = *(char *)(BugCheckParameter1 + 563);
    }
    v12 = v11 + *(char *)(BugCheckParameter1 + 870);
    if ( v12 <= v22 )
    {
      v12 = v22;
    }
    v21 = *(unsigned __int16 *)(BugCheckParameter1 + 518);
    if ( (unsigned __int8)(v21 >> 4) > v12 )
    {
      v12 = (unsigned __int8)(v21 >> 4);
    }
    if ( v12 >= 16 && (*(_DWORD *)(BugCheckParameter1 + 120) & 0x400000) == 0 )
    {
      v12 = 15;
    }
  }
  v16 = *(_DWORD *)(BugCheckParameter1 + 856);
  if ( v16 )
  {
    _BitScanReverse((unsigned int *)&v16, v16);
    v24 = 0;
    if ( v12 < v16 )
    {
      v12 = v16;
    }
  }
  KiSetPriorityThread(BugCheckParameter1, &v23, (unsigned __int64 *)(unsigned int)v12);
  v19 = v23.Next == 0LL;
  *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
  if ( v19 )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v17) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v17);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  else
  {
    LOBYTE(v18) = CurrentIrql;
    return KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v23, v18);
  }
  return result;
}
