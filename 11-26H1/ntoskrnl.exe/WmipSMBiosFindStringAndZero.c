/*
 * XREFs of WmipSMBiosFindStringAndZero
 * Callers:
 *     WmipSMBiosHideMachine
 * Callees:
 *     strchr
 */

__int64 __fastcall WmipSMBiosFindStringAndZero(__int64 a1, int a2, unsigned int a3)
{
  unsigned int v3; // edi
  unsigned int v4; // esi
  unsigned __int64 v5; // rbx
  char *v6; // rax
  char *v7; // rcx

  if ( a2 )
  {
    v3 = a2 - 1;
    v4 = 0;
    v5 = a1 + a3;
    v6 = (char *)(a1 + *(unsigned __int8 *)(a1 + 1));
    while ( v4 < v3 )
    {
      v7 = strchr(v6, 0);
      v6 = v7 + 1;
      if ( (unsigned __int64)(v7 + 1) >= v5 || !*(_WORD *)v7 )
      {
        return 3221225524LL;
      }
      ++v4;
    }
    while ( (unsigned __int64)v6 < v5 && *v6 )
    {
      *v6++ = 95;
    }
  }
  return 0LL;
}
