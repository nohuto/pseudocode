/*
 * XREFs of NtfsValidateCorruptLogHeaderClsns @ 0x1C010E478
 * Callers:
 *     NtfsStartCorruptLog @ 0x1C010DDF0 (NtfsStartCorruptLog.c)
 * Callees:
 *     NtfsValidateClsn @ 0x1C010E504 (NtfsValidateClsn.c)
 */

bool __fastcall NtfsValidateCorruptLogHeaderClsns(__int64 a1, int a2, int a3, int a4, __int64 a5)
{
  int v8; // r9d
  __int64 v9; // rcx
  __int16 v10; // ax
  bool result; // al
  int v12; // r9d
  __int16 v13; // cx
  __int16 v14; // dx
  __int16 v15; // ax

  result = 0;
  if ( (unsigned __int8)NtfsValidateClsn(*(_QWORD *)(a1 + 24), a2, a3, a4, a5) )
  {
    v9 = *(_QWORD *)(a1 + 8);
    if ( (v9 & 0xFFFFFFFFFFFFLL) == 0 && (*(_QWORD *)(a1 + 16) & 0xFFFFFFFFFFFFLL) == 0 )
    {
      v10 = *(_WORD *)(a1 + 14);
      if ( v10 == *(_WORD *)(a1 + 22) && v10 == *(_WORD *)(a1 + 30) )
        return 1;
    }
    if ( (unsigned __int8)NtfsValidateClsn(v9, a2, a3, v8, a5)
      && (unsigned __int8)NtfsValidateClsn(*(_QWORD *)(a1 + 16), a2, a3, v12, a5) )
    {
      v13 = *(_WORD *)(a1 + 14);
      v14 = *(_WORD *)(a1 + 22);
      if ( v13 == v14 && (v13 == *(_WORD *)(a1 + 30) || v13 == v14 && *(_WORD *)(a1 + 30) == v13 + 1) )
        return 1;
      v15 = *(_WORD *)(a1 + 30);
      if ( v15 == v13 + 1 && v14 == v15 )
        return 1;
    }
  }
  return result;
}
