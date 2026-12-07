/*
 * XREFs of PiDevCfgEnforceDriverPolicy
 * Callers:
 *     PiDevCfgQueryDriverNode
 * Callees:
 *     <none>
 */

__int64 __fastcall PiDevCfgEnforceDriverPolicy(__int64 a1, int a2, unsigned __int64 a3, char a4)
{
  __int64 result; // rax
  unsigned __int64 v5; // rcx

  result = 0LL;
  if ( !a4 && (*(_DWORD *)a1 & 2) != 0 && a2 != -1 )
  {
    if ( a2 < 0 )
    {
      return 3221226347LL;
    }
    if ( a3 != -1LL || (*(_DWORD *)a1 & 4) == 0 )
    {
      v5 = (a2 & 8) != 0 || a3 == -1LL ? *(_QWORD *)(a1 + 8) : *(_QWORD *)(a1 + 16);
      if ( v5 != -1LL && (a3 == -1LL || a3 < v5) )
      {
        return 3221226347LL;
      }
    }
  }
  return result;
}
