/*
 * XREFs of ?Next@CEnumPropStg@@UEAAJKPEAUtagSTATPROPSTG@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CEnumPropStg::Next(CEnumPropStg *this, unsigned int a2, struct tagSTATPROPSTG *a3, unsigned int *a4)
{
  unsigned int i; // r10d
  __int64 v8; // r8
  __int64 v9; // rdx
  PROPID v10; // ecx

  for ( i = 0; i < a2; a3[v8].propid = v10 )
  {
    if ( *((_DWORD *)this + 7) >= *((_DWORD *)this + 8) )
    {
      break;
    }
    v8 = i++;
    a3[v8].vt = 0;
    a3[v8].lpwstrName = 0LL;
    v9 = *((unsigned int *)this + 7);
    v10 = *(_DWORD *)(*((_QWORD *)this + 5) + 4 * v9);
    *((_DWORD *)this + 7) = v9 + 1;
  }
  if ( a4 )
  {
    *a4 = i;
  }
  return i != a2;
}
