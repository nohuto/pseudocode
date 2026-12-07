/*
 * XREFs of SmpAddKnownSubSys
 * Callers:
 *     SmpLoadSubSystem
 * Callees:
 *     <none>
 */

__int64 __fastcall SmpAddKnownSubSys(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rdx
  _QWORD *i; // rax
  __int64 result; // rax
  _QWORD *v6; // rdx

  v3 = *(_QWORD **)(a1 + 8);
  ++*(_DWORD *)a2;
  for ( i = (_QWORD *)v3[1]; i != v3; i = (_QWORD *)i[1] )
  {
    if ( *((_DWORD *)i - 2) == *(_DWORD *)(a2 + 64) )
    {
      break;
    }
  }
  result = *i;
  v6 = *(_QWORD **)(result + 8);
  if ( *v6 != result )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(a2 + 80) = v6;
  *(_QWORD *)(a2 + 72) = result;
  *v6 = a2 + 72;
  *(_QWORD *)(result + 8) = a2 + 72;
  return result;
}
