/*
 * XREFs of MiComputeForceTrimAmount
 * Callers:
 *     MiForcedTrim
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiComputeForceTrimAmount(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  _QWORD *v5; // r10
  __int64 v6; // r8
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx

  v5 = (_QWORD *)*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(a1 + 174));
  v6 = v5[2300];
  if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0 )
  {
    v6 *= 2LL;
  }
  else if ( a3 > v5[2128] )
  {
    return 0LL;
  }
  v7 = v5[2786];
  v8 = 2 * v6;
  if ( v8 > 0x40000 )
  {
    v8 = 0x40000LL;
  }
  v9 = a2;
  if ( a2 >= v7 )
  {
    v9 = v5[2786];
  }
  v10 = v8 * (100 * v9 / v7) / 0x64;
  v11 = a2 / 0xA;
  if ( v10 <= a2 / 0xA )
  {
    return v10;
  }
  return v11;
}
