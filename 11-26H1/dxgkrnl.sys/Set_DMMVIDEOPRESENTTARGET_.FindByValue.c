/*
 * XREFs of ?FindByValue@?$Set@VDMMVIDEOPRESENTTARGET@@@@QEBAPEAVDMMVIDEOPRESENTTARGET@@QEBV2@@Z
 * Callers:
 *     ?Add@?$Set@VDMMVIDEOPRESENTTARGET@@@@QEAAEQEAVDMMVIDEOPRESENTTARGET@@@Z
 *     ?RemoveTarget@DMMVIDEOPRESENTTARGETSET@@QEAAXPEAVDMMVIDEOPRESENTTARGET@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall Set<DMMVIDEOPRESENTTARGET>::FindByValue(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // rax
  __int64 v5; // rdx

  v2 = 0LL;
  v3 = *(_QWORD *)(a1 + 24);
  if ( v3 != a1 + 24 )
  {
    v2 = v3 - 8;
  }
  while ( v2 && v2 != a2 )
  {
    v5 = *(_QWORD *)(v2 + 8);
    v2 = v5 - 8;
    if ( v5 == a1 + 24 )
    {
      v2 = 0LL;
    }
  }
  return v2;
}
