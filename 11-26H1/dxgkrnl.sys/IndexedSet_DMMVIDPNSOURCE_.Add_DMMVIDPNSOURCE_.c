/*
 * XREFs of ??$Add@VDMMVIDPNSOURCE@@@?$IndexedSet@VDMMVIDPNSOURCE@@@@QEAA?AW4SETSTATUS@0@PEAVDMMVIDPNSOURCE@@@Z
 * Callers:
 *     ?AddSource@DMMVIDPNSOURCESET@@QEAAJV?$auto_ptr@VDMMVIDPNSOURCE@@@@@Z
 * Callees:
 *     ?Add@?$Set@VDMMVIDPNSOURCE@@@@QEAAEQEAVDMMVIDPNSOURCE@@@Z
 */

__int64 __fastcall IndexedSet<DMMVIDPNSOURCE>::Add<DMMVIDPNSOURCE>(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  __int64 v3; // r10
  __int64 v4; // rax
  int v6; // eax
  __int64 v8; // rcx

  v2 = 0LL;
  v3 = a1 + 24;
  v4 = *(_QWORD *)(a1 + 24);
  if ( v4 != a1 + 24 )
  {
    v2 = v4 - 8;
  }
  if ( v2 )
  {
    while ( *(_DWORD *)(v2 + 24) != *(_DWORD *)(a2 + 24) )
    {
      v8 = *(_QWORD *)(v2 + 8);
      v2 = v8 - 8;
      if ( v8 == v3 )
      {
        v2 = 0LL;
      }
      if ( !v2 )
      {
        goto LABEL_10;
      }
    }
    v6 = v2 != a2;
  }
  else
  {
LABEL_10:
    v6 = Set<DMMVIDPNSOURCE>::Add(a1, (_QWORD *)a2) != 0 ? 2 : 0;
  }
  return (unsigned int)(v6 + 1);
}
