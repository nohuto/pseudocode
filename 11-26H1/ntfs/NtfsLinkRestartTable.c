/*
 * XREFs of NtfsLinkRestartTable @ 0x140020F80
 * Callers:
 *     InitializeNewTable @ 0x14003CC20 (InitializeNewTable.c)
 *     InitializeRestartState @ 0x14020409C (InitializeRestartState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsLinkRestartTable(unsigned __int8 a1, unsigned __int16 *a2)
{
  unsigned int v3; // r10d
  unsigned int v4; // edx
  __int64 result; // rax
  int v6; // ecx
  int *v7; // r8
  __int64 v8; // rcx
  int v9; // eax

  v3 = a2[1];
  a2[3] ^= (a1 ^ (unsigned __int8)a2[3]) & 1;
  v4 = 1;
  if ( (a1 & 1) != 0 )
  {
    v6 = v3;
    result = 1LL;
  }
  else
  {
    result = 24LL;
    v6 = *a2 * (v3 - 1) + 24;
  }
  *((_DWORD *)a2 + 4) = result;
  v7 = (int *)(a2 + 12);
  *((_DWORD *)a2 + 5) = v6;
  if ( v3 > 1 )
  {
    LOWORD(v8) = *a2;
    do
    {
      if ( (a2[3] & 1) != 0 )
        v9 = v4 + 1;
      else
        v9 = v4 * (unsigned __int16)v8 + 24;
      *v7 = v9;
      ++v4;
      v8 = *a2;
      result = a2[1];
      v7 = (int *)((char *)v7 + v8);
    }
    while ( v4 < (unsigned int)result );
  }
  *v7 = 0;
  return result;
}
