/*
 * XREFs of ?NpiTreeWalkCallback@NP_CONTEXT@@SAJPEAX0PEA_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NP_CONTEXT::NpiTreeWalkCallback(void *a1, _QWORD *a2, unsigned __int64 *a3)
{
  _DWORD *v3; // rax

  if ( (*(_DWORD *)a3 & 3) == 1 )
  {
    v3 = (_DWORD *)a2[7];
    if ( !v3 || ((*(_DWORD *)a3 >> 2) & 0x3FFu) < ((*v3 >> 2) & 0x3FFu) )
    {
      a2[7] = a3;
    }
  }
  return 0LL;
}
