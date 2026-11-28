/*
 * XREFs of NtfsGetNextViewEntry @ 0x1401956BC
 * Callers:
 *     NtfsQueryViewIndex @ 0x14019EAEC (NtfsQueryViewIndex.c)
 * Callees:
 *     NtOfsFreeReadContext @ 0x140195650 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1401957EC (NtOfsReadRecords.c)
 */

__int64 __fastcall NtfsGetNextViewEntry(int a1, _QWORD *a2, _QWORD *a3, __int64 a4)
{
  __int64 v5; // rdi
  __int64 v7; // rsi
  __int64 v9; // rdx
  __int64 result; // rax
  int v11; // ebp
  __int64 v12; // rdx
  _QWORD *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // [rsp+28h] [rbp-50h]
  int v17; // [rsp+98h] [rbp+20h] BYREF

  v17 = 1;
  v5 = a4 + 32;
  v7 = a4 + 48;
  v9 = *(_QWORD *)a4;
  v16 = *(_QWORD *)(a4 + 24);
  *(_DWORD *)(a4 + 32) = 0;
  *(_DWORD *)(a4 + 48) = 0;
  result = NtOfsReadRecords(a1, v9, (__int64)DummyCompareValues, v16, (__int64)&v17, a4 + 32, 80, (void *)(a4 + 64));
  v11 = result;
  if ( *(_QWORD *)(a4 + 24) )
  {
    v12 = *(_QWORD *)(a4 + 8);
    v13 = *(_QWORD **)(v12 + 152);
    if ( v13 )
    {
      if ( (*(_DWORD *)(v12 + 4) & 0x1000000) != 0 )
        NtOfsFreeReadContext(v13);
      else
        ExFreePoolWithTag(v13, 0);
      *(_QWORD *)(*(_QWORD *)(a4 + 8) + 152LL) = 0LL;
      v14 = *(_QWORD *)(a4 + 8);
      if ( (*(_DWORD *)(v14 + 4) & 0x1000000) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(v14 + 4), 0xFEFFFFFF);
    }
    v15 = *(_QWORD *)(a4 + 8);
    if ( (*(_DWORD *)(v15 + 4) & 0x1000000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v15 + 4), 0x1000000u);
    result = **(_QWORD **)(a4 + 16);
    *(_QWORD *)(*(_QWORD *)(a4 + 8) + 152LL) = result;
    *(_QWORD *)(a4 + 24) = 0LL;
  }
  if ( v11 < 0 )
  {
    v7 = 0LL;
    v5 = 0LL;
  }
  *a2 = v5;
  *a3 = v7;
  return result;
}
