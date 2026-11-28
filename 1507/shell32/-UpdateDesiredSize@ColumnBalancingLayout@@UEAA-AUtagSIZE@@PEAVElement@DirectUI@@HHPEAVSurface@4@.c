/*
 * XREFs of ?UpdateDesiredSize@ColumnBalancingLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x180125880
 * Callers:
 *     <none>
 * Callees:
 *     ?_CalculateDesiredSizeMetrics@ColumnBalancingLayout@@IEAAXPEAVElement@DirectUI@@HHPEAVSurface@3@PEAH2@Z @ 0x180478198 (-_CalculateDesiredSizeMetrics@ColumnBalancingLayout@@IEAAXPEAVElement@DirectUI@@HHPEAVSurface@3@.c)
 */

struct tagSIZE __fastcall ColumnBalancingLayout::UpdateDesiredSize(
        ColumnBalancingLayout *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        int a4,
        struct DirectUI::Surface *a5,
        struct DirectUI::Surface *a6)
{
  struct DirectUI::Element *v6; // rbx
  unsigned int LayoutChildCount; // r15d
  int v12; // ebp
  int v13; // ebx
  int v14; // r13d
  int v15; // r8d
  int v16; // edx
  int v17; // r12d
  unsigned int v18; // r9d
  int v19; // r14d
  int v20; // ecx
  __int64 v21; // r10
  __int64 v22; // r11
  int v23; // edx
  int v24; // eax
  int v25; // edx
  int v26; // [rsp+40h] [rbp-38h] BYREF
  int v27[3]; // [rsp+44h] [rbp-34h] BYREF

  v6 = a2;
  *(_QWORD *)a2 = 0LL;
  LayoutChildCount = DirectUI::Layout::GetLayoutChildCount(this, a3);
  if ( !LayoutChildCount )
    goto LABEL_2;
  v26 = 0;
  v27[0] = 0;
  ColumnBalancingLayout::_CalculateDesiredSizeMetrics(this, a3, a4, (int)a5, a6, &v26, v27);
  v12 = *((_DWORD *)this + 10);
  if ( v12 <= 0 )
    goto LABEL_2;
  v13 = 1;
  v14 = a4 / v12;
  if ( a4 / v12 < 1 )
    v14 = 1;
  v15 = v27[0] / v14;
  if ( v27[0] / v14 <= v26 )
    v15 = v26;
LABEL_8:
  if ( (int)a5 < v15 )
  {
    v15 = (int)a5;
    v13 = 0;
  }
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0x7FFFFFFF;
  while ( v17 < v14 )
  {
    if ( v16 )
    {
      v20 = 0;
    }
    else
    {
      if ( *(_DWORD *)(28LL * v18 + *((_QWORD *)this + 4) + 24) )
        goto LABEL_29;
      v20 = 1;
    }
    v21 = *((_QWORD *)this + 4);
    v22 = 28LL * v18;
    v23 = *(_DWORD *)(v22 + v21 + 4) + v16;
    if ( v20 )
      v23 += *(_DWORD *)(v22 + v21 + 12);
    if ( v18 == LayoutChildCount - 1 )
      v24 = 0;
    else
      v24 = *(_DWORD *)(28LL * (v18 + 1) + v21 + 12);
    if ( *(_DWORD *)(v22 + v21 + 20) > v24 )
      v24 = *(_DWORD *)(v22 + v21 + 20);
    v16 = v24 + v23;
    if ( v16 <= v15 )
      goto LABEL_29;
    if ( *(_DWORD *)(v22 + v21 + 24) )
    {
      v16 -= v24;
LABEL_29:
      ++v18;
      goto LABEL_30;
    }
    v25 = v16 - v15;
    if ( v19 >= v25 )
      v19 = v25;
    ++v17;
    v16 = 0;
LABEL_30:
    if ( v17 >= v14 && v13 )
    {
      v15 += v19;
      goto LABEL_8;
    }
    if ( v18 >= LayoutChildCount )
      break;
  }
  v6 = a2;
  if ( *((_DWORD *)a2 + 1) < a4 )
    a4 = *((_DWORD *)a2 + 1);
  *(_DWORD *)a2 = a4;
  *((_DWORD *)a2 + 1) = v15;
LABEL_2:
  DirectUI::Layout::ClearCacheDirty(this);
  return (struct tagSIZE)v6;
}
