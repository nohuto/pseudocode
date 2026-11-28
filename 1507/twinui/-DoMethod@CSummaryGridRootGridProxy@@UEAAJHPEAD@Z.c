/*
 * XREFs of ?DoMethod@CSummaryGridRootGridProxy@@UEAAJHPEAD@Z @ 0x1803035B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PEAPEAUIRawElementProviderSimple@@@Z @ 0x18027DC8C (--$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PE.c)
 *     ?GetBoundsCells@CSummaryGridRoot@@QEAAJPEAUtagRECT@@@Z @ 0x1802EDC50 (-GetBoundsCells@CSummaryGridRoot@@QEAAJPEAUtagRECT@@@Z.c)
 *     ?GetElementByCell@CSummaryGridRoot@@QEAAJAEBUCPoint@Geometry@@PEAPEAVElement@DirectUI@@@Z @ 0x1802EDD70 (-GetElementByCell@CSummaryGridRoot@@QEAAJAEBUCPoint@Geometry@@PEAPEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VCSummaryGridRoot@@@@YAPEAVCSummaryGridRoot@@PEAVElement@DirectUI@@@Z @ 0x180302B3C (--$element_cast@VCSummaryGridRoot@@@@YAPEAVCSummaryGridRoot@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CSummaryGridRootGridProxy::DoMethod(CSummaryGridRootGridProxy *this, int a2, char *a3)
{
  int v4; // edx
  int v5; // edx
  int BoundsCells; // edx
  __int64 v7; // rcx
  _DWORD *v8; // rbx
  CSummaryGridRoot *v9; // rax
  __int64 v10; // rcx
  _DWORD *v11; // rbx
  CSummaryGridRoot *v12; // rax
  int v13; // eax
  __int64 v14; // rcx
  CSummaryGridRoot *v15; // rax
  struct tagRECT v17; // [rsp+20h] [rbp-10h] BYREF
  int v18; // [rsp+58h] [rbp+28h] BYREF
  int v19; // [rsp+5Ch] [rbp+2Ch]

  v4 = a2 - 20;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      if ( v5 == 1 )
      {
        v7 = *((_QWORD *)this + 1);
        v8 = *(_DWORD **)a3;
        v17.left = 0;
        v17.right = 0;
        v9 = (CSummaryGridRoot *)element_cast<CSummaryGridRoot>(v7);
        BoundsCells = CSummaryGridRoot::GetBoundsCells(v9, &v17);
        if ( BoundsCells >= 0 )
          *v8 = v17.right - v17.left;
      }
      else
      {
        return (unsigned int)-2147024809;
      }
    }
    else
    {
      v10 = *((_QWORD *)this + 1);
      v11 = *(_DWORD **)a3;
      v17.top = 0;
      v17.bottom = 0;
      v12 = (CSummaryGridRoot *)element_cast<CSummaryGridRoot>(v10);
      BoundsCells = CSummaryGridRoot::GetBoundsCells(v12, &v17);
      if ( BoundsCells >= 0 )
        *v11 = v17.bottom - v17.top;
    }
  }
  else
  {
    v13 = *((_DWORD *)a3 + 2);
    v19 = *(_DWORD *)a3;
    v14 = *((_QWORD *)this + 1);
    v18 = v13;
    v15 = (CSummaryGridRoot *)element_cast<CSummaryGridRoot>(v14);
    BoundsCells = CSummaryGridRoot::GetElementByCell(
                    v15,
                    (const struct Geometry::CPoint *)&v18,
                    (struct DirectUI::Element **)&v17);
    if ( BoundsCells >= 0 )
      return (unsigned int)DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>(
                             *(__int64 *)&v17.left,
                             *((_QWORD *)a3 + 2));
  }
  return (unsigned int)BoundsCells;
}
