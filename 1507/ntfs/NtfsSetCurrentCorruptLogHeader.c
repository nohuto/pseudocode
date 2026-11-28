/*
 * XREFs of NtfsSetCurrentCorruptLogHeader @ 0x1C010E62C
 * Callers:
 *     NtfsStartCorruptLog @ 0x1C010DDF0 (NtfsStartCorruptLog.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsSetCurrentCorruptLogHeader(__int64 a1, __int64 a2, int a3, char a4)
{
  __int64 v4; // rcx
  __int64 result; // rax

  if ( a4 )
    v4 = a1 + 7080;
  else
    v4 = a1 + 7152;
  *(_DWORD *)(v4 + 8) = a3;
  result = (unsigned int)(a3 + 6) / *(_DWORD *)(v4 + 4);
  *(_DWORD *)(v4 + 12) = (unsigned int)(a3 + 6) % *(_DWORD *)(v4 + 4);
  *(_OWORD *)(v4 + 32) = *(_OWORD *)a2;
  *(_OWORD *)(v4 + 48) = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(v4 + 64) = *(_QWORD *)(a2 + 32);
  return result;
}
