/*
 * XREFs of ?UpdateDesiredSize@ColumnBalancingLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x1801B9230
 * Callers:
 *     <none>
 * Callees:
 *     ?_CalculateDesiredSizeMetrics@ColumnBalancingLayout@@IEAAXPEAVElement@DirectUI@@HHPEAVSurface@3@PEAH2@Z @ 0x1804A6788 (-_CalculateDesiredSizeMetrics@ColumnBalancingLayout@@IEAAXPEAVElement@DirectUI@@HHPEAVSurface@3@.c)
 */

struct tagSIZE __fastcall ColumnBalancingLayout::UpdateDesiredSize(
        ColumnBalancingLayout *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        int a4,
        struct DirectUI::Surface *a5,
        struct DirectUI::Surface *a6)
{
  struct DirectUI::Element *v6; // rdi
  unsigned int LayoutChildCount; // r13d
  int v11; // edi
  int v12; // r12d
  int v13; // r8d
  int v14; // ecx
  int v15; // ebp
  int v16; // eax
  int v17; // r9d
  int v18; // r14d
  unsigned int v19; // edx
  __int64 v20; // r10
  __int64 v21; // r11
  int v22; // ecx
  int v23; // eax
  int v24; // ecx
  int v26; // [rsp+40h] [rbp-58h] BYREF
  int v27[21]; // [rsp+44h] [rbp-54h] BYREF

  v6 = a2;
  *(_QWORD *)a2 = 0LL;
  LayoutChildCount = DirectUI::Layout::GetLayoutChildCount(this, a3);
  if ( !LayoutChildCount )
    goto LABEL_36;
  v26 = 0;
  v27[0] = 0;
  ColumnBalancingLayout::_CalculateDesiredSizeMetrics(this, a3, a4, (int)a5, a6, &v26, v27);
  if ( *((int *)this + 10) <= 0 )
    goto LABEL_36;
  v11 = 1;
  v12 = a4 / *((_DWORD *)this + 10);
  if ( v12 < 1 )
    v12 = 1;
  v13 = v27[0] / v12;
  if ( v27[0] / v12 <= v26 )
    v13 = v26;
LABEL_7:
  v14 = v13;
  v15 = 0x7FFFFFFF;
  if ( (int)a5 < v13 )
    v13 = (int)a5;
  v16 = 0;
  if ( (int)a5 >= v14 )
    v16 = v11;
  v17 = 0;
  v18 = 0;
  v11 = v16;
  v19 = 0;
  while ( v19 < LayoutChildCount && v18 < v12 )
  {
    if ( !v17 && *(_DWORD *)(*((_QWORD *)this + 4) + 28LL * v19 + 24) )
    {
LABEL_32:
      ++v19;
    }
    else
    {
      v20 = *((_QWORD *)this + 4);
      v21 = 28LL * v19;
      if ( v17 )
        v17 += *(_DWORD *)(v20 + v21 + 4);
      else
        v17 += *(_DWORD *)(v20 + v21 + 4) + *(_DWORD *)(v20 + v21 + 12);
      if ( v19 == LayoutChildCount - 1 )
        v22 = 0;
      else
        v22 = *(_DWORD *)(v20 + 28LL * (v19 + 1) + 12);
      v23 = *(_DWORD *)(v20 + v21 + 20);
      if ( v23 <= v22 )
        v23 = v22;
      if ( v23 + v17 <= v13 )
      {
        v17 += v23;
        goto LABEL_32;
      }
      if ( *(_DWORD *)(v20 + v21 + 24) )
        goto LABEL_32;
      v24 = v23 + v17 - v13;
      if ( v15 < v24 )
        v24 = v15;
      ++v18;
      v17 = 0;
      v15 = v24;
      if ( v18 >= v12 && v11 )
      {
        v13 += v24;
        goto LABEL_7;
      }
    }
  }
  v6 = a2;
  if ( *((_DWORD *)a2 + 1) < a4 )
    a4 = *((_DWORD *)a2 + 1);
  *(_DWORD *)a2 = a4;
  *((_DWORD *)a2 + 1) = v13;
LABEL_36:
  DirectUI::Layout::ClearCacheDirty(this);
  return (struct tagSIZE)v6;
}
