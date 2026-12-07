/*
 * XREFs of EtwpUpdatePmcCounters
 * Callers:
 *     EtwSetPerformanceTraceInformation
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     EtwpAllocatePmcData
 *     RtlReadULongFromUser
 */

__int64 __fastcall EtwpUpdatePmcCounters(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  unsigned int v7; // r13d
  __int64 result; // rax
  __int64 v9; // r15
  __int64 i; // rbx
  int ULongFromUser; // ecx
  unsigned int v12; // edi
  unsigned int v13; // r14d
  __int64 j; // rsi
  signed __int32 v15[20]; // [rsp+0h] [rbp-78h] BYREF
  __int64 v16; // [rsp+88h] [rbp+10h]
  int v17; // [rsp+90h] [rbp+18h] BYREF

  v16 = a2;
  v7 = KeNumberProcessors_0;
  v17 = 0;
  if ( !a3 || a3 > EtwpMaxPmcCounter || *(_DWORD *)(a1 + 300) == 1 )
  {
    return 3221225485LL;
  }
  if ( !*(_QWORD *)(a1 + 1064) )
  {
    result = EtwpAllocatePmcData(a1);
    if ( (_DWORD)result )
    {
      return result;
    }
    a2 = v16;
  }
  v9 = *(_QWORD *)(a1 + 1064);
  if ( *(_DWORD *)(v9 + 20) )
  {
    return 3221226243LL;
  }
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v15[16] = i;
    if ( (unsigned int)i >= a3 )
    {
      break;
    }
    if ( a4 )
    {
      ULongFromUser = RtlReadULongFromUser((unsigned int *)(a2 + 4 * i));
      a2 = v16;
    }
    else
    {
      ULongFromUser = *(_DWORD *)(a2 + 4 * i);
    }
    *(_DWORD *)(*(_QWORD *)v9 + 4 * i) = ULongFromUser;
  }
  v17 = 1886876741;
  v12 = 0;
  if ( v7 )
  {
    do
    {
      v13 = guard_dispatch_icall_no_overrides(v12, *(_QWORD *)v9, a3, &v17, v9 + 8 * (v12 + 3LL), 0LL);
      if ( v13 )
      {
        break;
      }
      ++v12;
    }
    while ( v12 < v7 );
  }
  else
  {
    v13 = 0;
  }
  if ( v13 )
  {
    for ( j = 0LL; (unsigned int)j < v12; j = (unsigned int)(j + 1) )
    {
      guard_dispatch_icall_no_overrides(*(_QWORD *)(v9 + 8 * j + 24));
      *(_QWORD *)(v9 + 8 * j + 24) = 0LL;
    }
  }
  else
  {
    *(_DWORD *)(v9 + 20) = a3;
    _InterlockedOr(v15, 0);
    _InterlockedOr((volatile signed __int32 *)(a1 + 816), 0x800u);
  }
  return v13;
}
