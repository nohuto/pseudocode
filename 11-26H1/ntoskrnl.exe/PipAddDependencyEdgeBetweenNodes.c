/*
 * XREFs of PipAddDependencyEdgeBetweenNodes
 * Callers:
 *     IoDuplicateDependency
 *     PipSetDependency
 * Callees:
 *     PipAddRequestToEdge
 *     PipAddtoRebuildPowerRelationsQueue
 *     PipCheckValidNewDependencyEdge
 *     PipCreateNewDependencyEdge
 */

__int64 __fastcall PipAddDependencyEdgeBetweenNodes(__int64 a1, __int64 a2, PCUNICODE_STRING *a3)
{
  _QWORD *v5; // rdx
  _QWORD *v7; // r9
  _QWORD *v8; // rax
  __int64 v9; // rcx
  unsigned int v10; // ebx
  __int64 v11; // r11
  _QWORD *NewDependencyEdge; // rax

  v5 = (_QWORD *)(a1 + 16);
  v7 = *(_QWORD **)(a1 + 16);
  while ( v7 != v5 )
  {
    v8 = v7;
    v9 = (__int64)v7;
    v7 = (_QWORD *)*v7;
    if ( v8[4] == a2 )
    {
      v10 = 0;
      PipAddRequestToEdge(v9, a3);
      return v10;
    }
  }
  v10 = 0;
  if ( PipCheckValidNewDependencyEdge(a1, a2) )
  {
    NewDependencyEdge = PipCreateNewDependencyEdge(a1, v11, a3);
    if ( NewDependencyEdge )
    {
      if ( *(_QWORD *)(NewDependencyEdge[4] + 48LL) )
      {
        PipAddtoRebuildPowerRelationsQueue(*(_QWORD *)(NewDependencyEdge[5] + 48LL));
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return v10;
}
