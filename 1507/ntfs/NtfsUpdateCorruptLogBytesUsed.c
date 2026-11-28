/*
 * XREFs of NtfsUpdateCorruptLogBytesUsed @ 0x1C010E5A0
 * Callers:
 *     NtfsStartCorruptLog @ 0x1C010DDF0 (NtfsStartCorruptLog.c)
 *     NtfsCorruptLogPutRecord @ 0x1C0167438 (NtfsCorruptLogPutRecord.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall NtfsUpdateCorruptLogBytesUsed(__int64 a1, int a2)
{
  __int64 v2; // r11
  __int64 v3; // r8
  unsigned int v4; // edx
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // r10
  unsigned int v7; // ebx
  unsigned int v8; // edx
  __int64 v9; // rbx
  unsigned __int64 v10; // rcx
  unsigned __int64 result; // rax

  if ( a2 )
  {
    if ( a2 != 1 )
      return result;
    v2 = *(_QWORD *)(a1 + 176);
    v3 = a1 + 7152;
  }
  else
  {
    v2 = *(_QWORD *)(a1 + 168);
    v3 = a1 + 7080;
  }
  v4 = *(_DWORD *)(v3 + 4);
  v5 = *(_QWORD *)(v3 + 40) & 0xFFFFFFFFFFFFLL;
  v6 = *(_QWORD *)(v3 + 56) & 0xFFFFFFFFFFFFLL;
  v7 = v4 + 1;
  v8 = *(_DWORD *)v3 * (v4 >> 1);
  v9 = *(_DWORD *)v3 * ((v7 >> 1) + 1);
  if ( !v5 )
    v5 = *(_QWORD *)(v3 + 56) & 0xFFFFFFFFFFFFLL;
  if ( v5 > v6 )
    v10 = v6 + *(_QWORD *)(v2 + 32) - v8 - v9 - v5;
  else
    v10 = v6 - v5;
  result = *(unsigned int *)(v3 + 20);
  if ( result < v10 )
  {
    result = *(unsigned int *)(v3 + 32);
    *(_DWORD *)(v3 + 24) = result;
    *(_DWORD *)(v3 + 20) = v10;
  }
  return result;
}
