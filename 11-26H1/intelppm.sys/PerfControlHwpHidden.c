/*
 * XREFs of PerfControlHwpHidden
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall PerfControlHwpHidden(__int64 a1, __int64 a2, char a3, char a4)
{
  unsigned int v5; // edx
  char v6; // cl
  unsigned int v7; // r8d
  __int64 result; // rax
  __int64 v9; // [rsp+30h] [rbp-18h]

  if ( a4 && a3 )
  {
    v5 = 0;
    v9 = 0LL;
    if ( *(_BYTE *)(a1 + 126) )
    {
      v5 = (unsigned __int8)*(_DWORD *)(a1 + 64);
      LODWORD(v9) = v5;
    }
    if ( *(_BYTE *)(a1 + 127) )
    {
      v5 |= (unsigned __int8)*(_DWORD *)(a1 + 64) << 8;
      LODWORD(v9) = v5;
    }
    v6 = *(_BYTE *)(a1 + 128);
    if ( v6 )
    {
      LODWORD(v9) = v5 | 0xFF000000;
    }
    v7 = v5 | 0xFF000000;
    if ( !v6 )
    {
      v7 = v5;
    }
    if ( *(_BYTE *)(a1 + 125) )
    {
      LODWORD(v9) = v7 | ((unsigned __int8)*(_DWORD *)(a1 + 64) << 16);
    }
    return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64))qword_1400196E0)(
             *(unsigned int *)(*(_QWORD *)a1 + 84LL),
             *(unsigned int *)(a1 + 156),
             ~*(_QWORD *)(a1 + 184),
             v9);
  }
  return result;
}
