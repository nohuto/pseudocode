/*
 * XREFs of KiStopProfileTarget
 * Callers:
 *     KeStopProfile
 * Callees:
 *     HalStopProfileInterrupt
 *     KeAddProcessorAffinityEx
 *     KeCheckProcessorAffinityEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     RtlSubtractAffinityEx
 */

ULONG_PTR __fastcall KiStopProfileTarget(__int64 *Argument)
{
  __int64 v1; // rsi
  int v3; // edx
  unsigned __int8 CurrentIrql; // bp
  __int64 v5; // rdx
  ULONG_PTR result; // rax
  __int64 v7; // rax
  __int64 v8; // rcx
  _QWORD *v9; // rdx
  _QWORD *v10; // rax
  _QWORD *v11; // r12
  _QWORD *v12; // r14
  unsigned __int64 v13; // r15
  unsigned __int16 v14; // bx
  unsigned int v15; // ecx
  unsigned __int64 v16; // rdx
  __int64 v17; // rdx
  unsigned __int16 i; // cx
  __int64 v20; // rax
  _QWORD *v21; // rcx
  signed __int32 v22[22]; // [rsp+0h] [rbp-58h] BYREF

  v1 = *Argument;
  v3 = (unsigned __int8)KiProfileIrql;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != KiProfileIrql )
  {
    __writecr8((unsigned __int8)KiProfileIrql);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v3);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)Argument + 2, 0xFFFFFFFF) != 1 || !*(_BYTE *)(v1 + 610) )
  {
    goto LABEL_6;
  }
  v7 = v1 + 8;
  *(_BYTE *)(v1 + 610) = 0;
  v8 = *(_QWORD *)(v1 + 8);
  if ( v8 != v1 + 8 )
  {
    if ( *(_QWORD *)(v8 + 8) != v7 )
    {
      goto LABEL_27;
    }
    v9 = *(_QWORD **)(v1 + 16);
    if ( *v9 != v7 )
    {
      goto LABEL_27;
    }
    *v9 = v8;
    *(_QWORD *)(v8 + 8) = v9;
  }
  v10 = (_QWORD *)KiProfileSourceListHead;
  do
  {
    v11 = v10;
    v12 = v10;
    v10 = (_QWORD *)*v10;
  }
  while ( *((_DWORD *)v11 + 4) != *(__int16 *)(v1 + 608) );
  v13 = *(_QWORD *)(v1 + 344);
  v14 = 0;
LABEL_21:
  if ( v1 == -336 )
  {
    v15 = v14 + 1;
  }
  else
  {
    v15 = *(unsigned __int16 *)(v1 + 336);
  }
  while ( 1 )
  {
    if ( v13 )
    {
      _BitScanForward64(&v16, v13);
      v13 &= ~(1LL << v16);
      v17 = *((unsigned int *)qword_140F27D28 + 64 * v14 + (unsigned __int8)v16);
      if ( (*((_DWORD *)v11 + v17 + 72))-- == 1 )
      {
        KeAddProcessorAffinityEx((unsigned __int16 *)Argument + 8, v17);
      }
      goto LABEL_21;
    }
    if ( ++v14 >= v15 )
    {
      break;
    }
    v13 = *(_QWORD *)(v1 + 8LL * v14 + 344);
  }
  _InterlockedOr(v22, 0);
  RtlSubtractAffinityEx((struct _KAFFINITY_EX *)(v12 + 3), (struct _KAFFINITY_EX *)(Argument + 2), (__int64)(v12 + 3));
  for ( i = 0; i < *((_WORD *)v12 + 12); ++i )
  {
    if ( v11[i + 4] )
    {
      goto LABEL_37;
    }
  }
  v20 = *v12;
  if ( *(_QWORD **)(*v12 + 8LL) != v12 || (v21 = (_QWORD *)v12[1], (_QWORD *)*v21 != v12) )
  {
LABEL_27:
    __fastfail(3u);
  }
  *v21 = v20;
  *(_QWORD *)(v20 + 8) = v21;
  Argument[35] = (__int64)v12;
LABEL_37:
  *((_BYTE *)Argument + 288) = 1;
LABEL_6:
  _InterlockedDecrement((volatile signed __int32 *)Argument + 3);
  while ( *((int *)Argument + 3) > 0 )
  {
    _mm_pause();
  }
  if ( (unsigned int)KeCheckProcessorAffinityEx((unsigned __int16 *)Argument + 8, KeGetCurrentPrcb()->Number) )
  {
    HalStopProfileInterrupt((unsigned int)*(__int16 *)(v1 + 608));
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v5) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v5);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
