/*
 * XREFs of CmpReportNotifyHelper
 * Callers:
 *     CmDeleteKey
 *     CmDeleteValueKey
 *     CmpPerformUnloadKey
 *     CmpReportNotifyForKcbStack
 *     CmpSetKeySecurity
 *     CmRestoreKey
 *     CmSetValueKey
 * Callees:
 *     CmLockHive
 *     CmpNotifyTriggerCheck
 *     CmpPostNotify
 *     CmpTransIsTransActive
 *     CmUnlockHive
 *     ExFreePoolWithTag
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     ObDereferenceObjectDeferDelete
 */

__int128 *__fastcall CmpReportNotifyHelper(__int64 a1, __int64 a2, __int64 a3, int a4, _QWORD *a5)
{
  __int64 v8; // rax
  __int64 v10; // rdi
  int v11; // edx
  unsigned __int8 CurrentIrql; // r14
  __int64 i; // rbx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rax
  unsigned __int16 v18; // cx
  PVOID *v19; // rbx
  __int128 *result; // rax
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  __int128 P; // [rsp+40h] [rbp-38h] BYREF

  *((_QWORD *)&P + 1) = &P;
  *(_QWORD *)&P = &P;
  v8 = *(__int16 *)(a1 + 2);
  _mm_lfence();
  if ( (int)v8 >= 2 )
  {
    v10 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * v8 - 16);
  }
  else
  {
    v10 = *(_QWORD *)(a1 + 8 * v8 + 8);
  }
  CmLockHive(a2);
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 1 )
  {
    __writecr8(1uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v11) = 1;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v11);
  }
  for ( i = *(_QWORD *)(a2 + 1592); i; i = *(_QWORD *)i )
  {
    v14 = *(_QWORD *)(i + 32);
    if ( *(_WORD *)(v14 + 12) > *(_WORD *)(v10 + 12) )
    {
      break;
    }
    if ( (a4 & *(_DWORD *)(i + 48) & 0x3FFFFFFF) != 0 && ((*(_DWORD *)(i + 48) & 0x40000000) != 0 || v14 == v10) )
    {
      v15 = *(_QWORD *)(*(_QWORD *)(i + 40) + 56LL);
      if ( (!a3 || *(_QWORD *)(a3 + 56) == v15) && (!v15 || (unsigned int)CmpTransIsTransActive(v15)) )
      {
        v16 = *(_QWORD *)(i + 32);
        v17 = v10;
        v18 = *(_WORD *)(v16 + 12);
        if ( *(_WORD *)(v10 + 12) > v18 )
        {
          do
          {
            v17 = *(_QWORD *)(v17 + 72);
          }
          while ( *(_WORD *)(v17 + 12) > v18 );
        }
        if ( v17 == v16 && CmpNotifyTriggerCheck(i, a1, a3) )
        {
          CmpPostNotify(i, v22, v23, 0x10Cu, 0, &P, a5);
        }
      }
    }
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  CmUnlockHive(a2);
  while ( 1 )
  {
    v19 = (PVOID *)P;
    result = &P;
    if ( (__int128 *)P == &P )
    {
      break;
    }
    if ( *(__int128 **)(P + 8) != &P || (v21 = *(_QWORD *)P, *(_QWORD *)(*(_QWORD *)P + 8LL) != (_QWORD)P) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)&P = *(_QWORD *)P;
    *(_QWORD *)(v21 + 8) = &P;
    ObDereferenceObjectDeferDelete(v19[2]);
    ExFreePoolWithTag(v19, 0);
  }
  return result;
}
