/*
 * XREFs of ?_CalculateDesiredSizeMetrics@ColumnBalancingLayout@@IEAAXPEAVElement@DirectUI@@HHPEAVSurface@3@PEAH2@Z @ 0x180478198
 * Callers:
 *     ?UpdateDesiredSize@ColumnBalancingLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x180125880 (-UpdateDesiredSize@ColumnBalancingLayout@@UEAA-AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18008EBAC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall ColumnBalancingLayout::_CalculateDesiredSizeMetrics(
        DirectUI **this,
        struct DirectUI::Element *a2,
        int a3,
        unsigned int a4,
        struct DirectUI::Surface *a5,
        int *a6,
        int *a7)
{
  __int64 v7; // rdi
  __int64 LayoutChildCount; // r15
  __int64 Children; // rbx
  void *v12; // rdx
  unsigned int v13; // ebp
  DirectUI::Element *ChildFromLayoutIndex; // r13
  const struct tagRECT *Margin; // rbx
  DirectUI *v16; // rax
  DirectUI *v17; // rcx
  int v18; // eax
  int v19; // eax
  int v20; // ebx
  int v21; // eax
  struct DirectUI::Surface *v22; // [rsp+20h] [rbp-A8h]
  int i; // [rsp+30h] [rbp-98h]
  __int64 v26; // [rsp+48h] [rbp-80h]
  char v27; // [rsp+58h] [rbp-70h] BYREF
  DirectUI::Value *v28; // [rsp+60h] [rbp-68h] BYREF
  struct DirectUI::Value *v29; // [rsp+68h] [rbp-60h] BYREF

  v7 = 0LL;
  *a6 = 0;
  *a7 = 0;
  LayoutChildCount = DirectUI::Layout::GetLayoutChildCount((DirectUI::Layout *)this, a2);
  Children = DirectUI::Element::GetChildren(a2, &v28);
  v26 = Children;
  DirectUI::HFree(this[4], v12);
  this[4] = (DirectUI *)DirectUI::HAllocAndZero((DirectUI *)(28 * LayoutChildCount));
  v13 = 0;
  for ( i = 0; v13 < (unsigned int)LayoutChildCount; v7 += 28LL )
  {
    ChildFromLayoutIndex = (DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(this, a2, v13, Children, v22);
    Margin = DirectUI::Element::GetMargin(ChildFromLayoutIndex, &v29);
    v22 = a5;
    *(_QWORD *)((char *)this[4] + v7) = **(_QWORD **)&DirectUI::Element::_UpdateDesiredSize(
                                                        ChildFromLayoutIndex,
                                                        (unsigned int)&v27,
                                                        a3,
                                                        (struct DirectUI::Surface *)a4);
    *(struct tagRECT *)((char *)this[4] + v7 + 8) = *Margin;
    v16 = this[4];
    if ( *(int *)((char *)v16 + v7 + 4) <= 0 )
    {
      *(_DWORD *)((char *)v16 + v7 + 12) = 0;
      *(_DWORD *)((char *)this[4] + v7 + 8) = 0;
      *(_DWORD *)((char *)this[4] + v7 + 20) = 0;
      *(_DWORD *)((char *)this[4] + v7 + 16) = 0;
    }
    v17 = this[4];
    v18 = *(_DWORD *)((char *)v17 + v7) + *(_DWORD *)((char *)v17 + v7 + 8) + *(_DWORD *)((char *)v17 + v7 + 16);
    if ( *((_DWORD *)this + 10) > v18 )
      v18 = *((_DWORD *)this + 10);
    *((_DWORD *)this + 10) = v18;
    v19 = *(_DWORD *)((char *)v17 + v7 + 12);
    if ( i > v19 )
      v19 = i;
    v20 = v19 + *(_DWORD *)((char *)v17 + v7 + 4) + *(_DWORD *)((char *)v17 + v7 + 20);
    v21 = v20;
    if ( *a6 > v20 )
      v21 = *a6;
    *a6 = v21;
    i = *(_DWORD *)((char *)this[4] + v7 + 20);
    *(_DWORD *)((char *)this[4] + v7 + 24) = DirectUI::Element::GetLayoutPos(ChildFromLayoutIndex) == 0;
    if ( !*(_DWORD *)((char *)this[4] + v7 + 24) )
    {
      *a7 += v20;
      if ( v13 != (_DWORD)LayoutChildCount - 1 )
        *a7 -= *(_DWORD *)((char *)this[4] + v7 + 20);
    }
    DirectUI::Value::Release(v29);
    Children = v26;
    ++v13;
  }
  DirectUI::Value::Release(v28);
}
