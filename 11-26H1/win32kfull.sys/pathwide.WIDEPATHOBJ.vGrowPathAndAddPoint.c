/*
 * XREFs of ?vGrowPathAndAddPoint@WIDEPATHOBJ@pathwide@@IEAAXPEBU_POINTFIX@@PEAVEVECTORFX@@H@Z
 * Callers:
 *     ?bPolygonizePen@WIDEPENOBJ@pathwide@@QEAAHAEBVEXFORMOBJ@@J@Z
 *     ?bWiden@WIDENER@pathwide@@IEAAHXZ
 *     ?vAddEndCap@WIDENER@pathwide@@IEAAXXZ
 *     ?vAddJoin@WIDENER@pathwide@@IEAAXH@Z
 *     ?vAddLeft@WIDENER@pathwide@@IEAAXAEAVEVECTORFX@@H@Z
 *     ?vAddNice@pathwide@@YAXAEAVWIDEPATHOBJ@1@PEAU_POINTFIX@@PEAVEVECTORFX@@H@Z
 *     ?vAddPoint@WIDEPATHOBJ@pathwide@@QEAAXPEAU_POINTFIX@@PEAVEVECTORFX@@H@Z
 *     ?vAddPoint@WIDEPATHOBJ@pathwide@@QEAAXPEBU_POINTFIX@@H@Z
 *     ?vAddRoundJoin@WIDENER@pathwide@@IEAAXH@Z
 *     ?vAddStartCap@WIDENER@pathwide@@IEAAXXZ
 *     ?vReverseConcatenate@WIDEPATHOBJ@pathwide@@QEAAXAEAV12@@Z
 * Callees:
 *     ?bGrowPath@WIDEPATHOBJ@pathwide@@IEAAHXZ
 *     ?bValid@WIDEPATHOBJ@pathwide@@QEBAHXZ
 */

void __fastcall pathwide::WIDEPATHOBJ::vGrowPathAndAddPoint(
        pathwide::WIDEPATHOBJ *this,
        const struct _POINTFIX *a2,
        struct EVECTORFX *a3,
        int a4)
{
  pathwide::WIDEPATHOBJ *v8; // rcx
  int *v9; // rcx
  int v10; // edx
  int v11; // eax

  *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 40LL) + 20LL) = (*((_QWORD *)this + 16)
                                                                 - *(_QWORD *)(*((_QWORD *)this + 1) + 40LL)
                                                                 - 24LL) >> 3;
  *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 24LL) + 8LL) = *(_QWORD *)(*((_QWORD *)this + 1) + 40LL)
                                                               + 24LL
                                                               + 8LL
                                                               * *(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 1)
                                                                                             + 40LL)
                                                                                 + 20LL);
  if ( (unsigned int)pathwide::WIDEPATHOBJ::bValid(this) )
  {
    if ( (unsigned int)pathwide::WIDEPATHOBJ::bGrowPath(v8) )
    {
      *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 40LL) + 16LL) = 0;
      **((struct _POINTFIX **)this + 16) = *a2;
      if ( a3 )
      {
        v9 = (int *)*((_QWORD *)this + 16);
        v10 = *(_DWORD *)a3;
        v11 = *v9;
        if ( a4 )
        {
          *v9 = v11 - v10;
          *(_DWORD *)(*((_QWORD *)this + 16) + 4LL) -= *((_DWORD *)a3 + 1);
        }
        else
        {
          *v9 = v10 + v11;
          *(_DWORD *)(*((_QWORD *)this + 16) + 4LL) += *((_DWORD *)a3 + 1);
        }
      }
      *((_QWORD *)this + 16) += 8LL;
    }
    else
    {
      *((_DWORD *)this + 30) = 1;
    }
  }
}
