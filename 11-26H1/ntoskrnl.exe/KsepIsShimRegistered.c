/*
 * XREFs of KsepIsShimRegistered
 * Callers:
 *     KsepResolveApplicableShimsForDriver
 *     KseRegisterShimEx
 *     KseUnregisterShim
 * Callees:
 *     <none>
 */

__int64 __fastcall KsepIsShimRegistered(__int64 a1, _QWORD *a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v5; // r10
  unsigned int v6; // r8d
  _QWORD *v7; // rcx
  _QWORD *v8; // rdx
  _QWORD *v9; // rbx
  _QWORD *v10; // rdi
  __int64 v11; // rdx

  if ( !a2 || !a1 )
  {
    return 0LL;
  }
  v5 = (_QWORD *)(a1 + 16);
  v6 = 0;
  v7 = *(_QWORD **)(a1 + 16);
  if ( v7 != v5 )
  {
    while ( v7 != v5 )
    {
      v8 = v7;
      v9 = v7;
      v7 = (_QWORD *)*v7;
      if ( (*((_DWORD *)v8 + 7) & 4) == 0 )
      {
        v10 = *(_QWORD **)(v8[2] + 8LL);
        v11 = *v10 - *a2;
        if ( *v10 == *a2 )
        {
          v11 = v10[1] - a2[1];
        }
        if ( !v11 )
        {
          if ( a4 )
          {
            *a4 = v9;
          }
          return 1;
        }
      }
    }
  }
  return v6;
}
