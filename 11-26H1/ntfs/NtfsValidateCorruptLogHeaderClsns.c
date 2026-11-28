/*
 * XREFs of NtfsValidateCorruptLogHeaderClsns @ 0x14024492C
 * Callers:
 *     NtfsStartCorruptLog @ 0x140243A40 (NtfsStartCorruptLog.c)
 * Callees:
 *     NtfsValidateClsn @ 0x140244A14 (NtfsValidateClsn.c)
 */

bool __fastcall NtfsValidateCorruptLogHeaderClsns(__int64 a1, int a2, int a3, int a4, __int64 a5)
{
  int v8; // r9d
  __int64 v10; // rcx
  __int16 v11; // ax
  int v12; // r9d
  __int16 v13; // ax
  __int16 v14; // cx
  __int16 v15; // dx
  __int16 v16; // ax

  if ( !(unsigned __int8)NtfsValidateClsn(*(_QWORD *)(a1 + 24), a2, a3, a4, a5) )
    return 0;
  v10 = *(_QWORD *)(a1 + 8);
  if ( (v10 & 0xFFFFFFFFFFFFLL) != 0
    || (*(_QWORD *)(a1 + 16) & 0xFFFFFFFFFFFFLL) != 0
    || (v11 = *(_WORD *)(a1 + 14), v11 != *(_WORD *)(a1 + 22))
    || v11 != *(_WORD *)(a1 + 30) )
  {
    if ( !(unsigned __int8)NtfsValidateClsn(v10, a2, a3, v8, a5)
      || !(unsigned __int8)NtfsValidateClsn(*(_QWORD *)(a1 + 16), a2, a3, v12, a5) )
    {
      return 0;
    }
    v13 = *(_WORD *)(a1 + 22);
    v14 = *(_WORD *)(a1 + 14);
    if ( v14 != v13 )
    {
      v15 = *(_WORD *)(a1 + 30);
      if ( v15 == v14 + 1 )
        return v13 == v15;
      return 0;
    }
    v16 = *(_WORD *)(a1 + 30);
    if ( v14 != v16 && v16 != v14 + 1 )
      return 0;
  }
  return 1;
}
