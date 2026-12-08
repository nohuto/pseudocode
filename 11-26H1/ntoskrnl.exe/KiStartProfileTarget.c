/*
 * XREFs of KiStartProfileTarget
 * Callers:
 *     KeStartProfile
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeCheckProcessorAffinityEx
 *     KeInterlockedSetProcessorAffinityEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     RtlSubtractAffinityEx
 */

ULONG_PTR __fastcall KiStartProfileTarget(__int64 *Argument)
{
  __int64 v1; // rdi
  int v2; // edx
  unsigned __int8 CurrentIrql; // bp
  ULONG_PTR result; // rax
  _QWORD *v6; // rdx
  __int64 i; // rsi
  _QWORD *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  _QWORD *v11; // rax
  struct _KPRCB *CurrentPrcb; // r15
  __int64 v13; // rsi
  int v14; // r14d
  __int64 Number; // r12
  unsigned int v16; // r13d
  signed __int32 v17[8]; // [rsp+0h] [rbp-68h] BYREF
  int v18; // [rsp+70h] [rbp+8h] BYREF
  __int64 v19; // [rsp+78h] [rbp+10h] BYREF

  v1 = *Argument;
  v2 = (unsigned __int8)KiProfileIrql;
  v18 = 0;
  v19 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != KiProfileIrql )
  {
    __writecr8((unsigned __int8)KiProfileIrql);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v2);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)Argument + 2, 0xFFFFFFFF) != 1 )
  {
    goto LABEL_6;
  }
  if ( *(_BYTE *)(v1 + 610) )
  {
    *((_BYTE *)Argument + 304) = 0;
    goto LABEL_6;
  }
  v10 = *(_QWORD *)(v1 + 24);
  v11 = (_QWORD *)(v1 + 8);
  *(_BYTE *)(v1 + 610) = 1;
  if ( v10 )
  {
    v6 = *(_QWORD **)(v10 + 32);
    if ( *v6 != v10 + 24 )
    {
      goto LABEL_12;
    }
    *v11 = v10 + 24;
    *(_QWORD *)(v1 + 16) = v6;
    *v6 = v11;
    *(_QWORD *)(v10 + 32) = v11;
  }
  else
  {
    v8 = (_QWORD *)qword_140F27F88;
    if ( *(__int64 **)qword_140F27F88 != &KiProfileListHead )
    {
      goto LABEL_12;
    }
    *v11 = &KiProfileListHead;
    *(_QWORD *)(v1 + 16) = v8;
    *v8 = v11;
    qword_140F27F88 = v1 + 8;
  }
  for ( i = KiProfileSourceListHead; (__int64 *)i != &KiProfileSourceListHead; i = *(_QWORD *)i )
  {
    if ( *(_DWORD *)(i + 16) == *(__int16 *)(v1 + 608) )
    {
      goto LABEL_23;
    }
  }
  i = Argument[36];
  Argument[36] = 0LL;
  *(_DWORD *)(i + 16) = *(__int16 *)(v1 + 608);
  *(_QWORD *)(i + 24) = 2097184LL;
  memset_0((void *)(i + 32), 0, 0x100uLL);
  v9 = KiProfileSourceListHead;
  if ( *(__int64 **)(KiProfileSourceListHead + 8) != &KiProfileSourceListHead )
  {
LABEL_12:
    __fastfail(3u);
  }
  *(_QWORD *)i = KiProfileSourceListHead;
  *(_QWORD *)(i + 8) = &KiProfileSourceListHead;
  *(_QWORD *)(v9 + 8) = i;
  KiProfileSourceListHead = i;
LABEL_23:
  Argument[37] = i;
  RtlSubtractAffinityEx(
    (struct _KAFFINITY_EX *)(v1 + 72),
    (struct _KAFFINITY_EX *)(i + 24),
    (struct _KAFFINITY_EX *)(Argument + 3));
  _InterlockedOr(v17, 0);
  *(_QWORD *)(v1 + 336) = 2097184LL;
  memset_0((void *)(v1 + 344), 0, 0x100uLL);
  *((_BYTE *)Argument + 304) = 1;
LABEL_6:
  _InterlockedDecrement((volatile signed __int32 *)Argument + 3);
  while ( *((int *)Argument + 3) > 0 )
  {
    _mm_pause();
  }
  if ( *((_BYTE *)Argument + 304) )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    v13 = Argument[37];
    v14 = 0;
    Number = CurrentPrcb->Number;
    if ( (unsigned int)KeCheckProcessorAffinityEx((unsigned __int16 *)Argument + 12, CurrentPrcb->Number) )
    {
      v18 = 1718767691;
      v14 = guard_dispatch_icall_no_overrides((unsigned int)*(__int16 *)(v1 + 608), &v18, 0LL, 0LL, &v19);
      if ( v14 < 0 )
      {
LABEL_34:
        if ( v14 == -1073741637 )
        {
          _InterlockedOr((volatile signed __int32 *)Argument + 4, 2u);
        }
        else
        {
          _InterlockedOr((volatile signed __int32 *)Argument + 4, 1u);
        }
        goto LABEL_9;
      }
      v19 = _InterlockedExchange64((volatile __int64 *)(v1 + 600), v19);
    }
    v16 = CurrentPrcb->Number;
    if ( (unsigned int)KeCheckProcessorAffinityEx((unsigned __int16 *)(v1 + 72), v16) )
    {
      KeInterlockedSetProcessorAffinityEx((struct _KAFFINITY_EX *)(v1 + 336), v16);
      KeInterlockedSetProcessorAffinityEx((struct _KAFFINITY_EX *)(v13 + 24), CurrentPrcb->Number);
      ++*(_DWORD *)(v13 + 4 * Number + 288);
      goto LABEL_9;
    }
    goto LABEL_34;
  }
LABEL_9:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
