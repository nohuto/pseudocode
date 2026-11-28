/*
 * XREFs of NtfsAddPreallocatedStructToRollbackList @ 0x140023DD0
 * Callers:
 *     NtfsCreateNonresidentWithValue @ 0x140224368 (NtfsCreateNonresidentWithValue.c)
 * Callees:
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 */

__int64 __fastcall NtfsAddPreallocatedStructToRollbackList(__int64 a1, __int16 a2, __int64 a3, _WORD *a4)
{
  __int64 *v4; // rdi
  __int64 result; // rax
  _QWORD *v9; // rcx

  v4 = (__int64 *)(a1 + 280);
  if ( !*(_DWORD *)(a1 + 28) )
    NtfsWriteLog(a1, *(_QWORD *)(*(_QWORD *)(a1 + 104) + 48LL), 0, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, 0);
  memset(a4, 0, 0x88uLL);
  result = *v4;
  v9 = a4 + 4;
  if ( *(__int64 **)(*v4 + 8) != v4 )
    __fastfail(3u);
  *((_QWORD *)a4 + 2) = v4;
  *v9 = result;
  *(_QWORD *)(result + 8) = v9;
  *v4 = (__int64)v9;
  *a4 = a2;
  *((_QWORD *)a4 + 3) = a3;
  a4[1] = 136;
  return result;
}
