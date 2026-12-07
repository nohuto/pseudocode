/*
 * XREFs of ?Delete@?$SimpleList@VIconGridItemWorker@@@@QEAAJ_K@Z
 * Callers:
 *     ?DeleteIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@@Z
 * Callees:
 *     ??_GIconGridItemWorker@@QEAAPEAXI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateIndex@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_K@Z
 */

__int64 __fastcall SimpleList<IconGridItemWorker>::Delete(_QWORD *a1, unsigned __int64 a2)
{
  int v4; // eax
  unsigned int v5; // edi
  IconGridItemWorker *v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = SimpleList<IconGridItemWorker>::ValidateIndex((__int64)a1, a2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = *(IconGridItemWorker **)(*a1 + 8 * a2);
    if ( v7 )
    {
      IconGridItemWorker::`scalar deleting destructor'(v7);
    }
    *(_QWORD *)(*a1 + 8 * a2) = *(_QWORD *)(*a1 + 8LL * a1[1] - 8);
    *(_QWORD *)(*a1 + 8LL * a1[1]-- - 8) = 0LL;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      30LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)(unsigned int)v4);
    return v5;
  }
}
