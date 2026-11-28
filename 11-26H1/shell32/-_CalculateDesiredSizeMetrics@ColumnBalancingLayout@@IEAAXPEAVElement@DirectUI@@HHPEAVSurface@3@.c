/*
 * XREFs of ?_CalculateDesiredSizeMetrics@ColumnBalancingLayout@@IEAAXPEAVElement@DirectUI@@HHPEAVSurface@3@PEAH2@Z @ 0x1804A6788
 * Callers:
 *     ?UpdateDesiredSize@ColumnBalancingLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x1801B9230 (-UpdateDesiredSize@ColumnBalancingLayout@@UEAA-AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001B864 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x180112DFC (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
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
  __int64 LayoutChildCount; // r15
  __int64 Children; // rbx
  void *v11; // rdx
  unsigned int v12; // ebp
  __int64 v13; // r12
  DirectUI::Element *ChildFromLayoutIndex; // rax
  DirectUI::Element *v15; // rsi
  const struct tagRECT *Margin; // rbx
  _QWORD *updated; // rax
  __int64 v18; // rsi
  DirectUI *v19; // rax
  DirectUI *v20; // r8
  int v21; // eax
  int v22; // ecx
  int v23; // ebx
  int v24; // eax
  int v25; // [rsp+30h] [rbp-98h]
  DirectUI::Element *v28; // [rsp+50h] [rbp-78h]
  __int64 v29; // [rsp+58h] [rbp-70h]
  char v30; // [rsp+60h] [rbp-68h] BYREF
  struct DirectUI::Value *v31; // [rsp+68h] [rbp-60h] BYREF
  DirectUI::Value *v32; // [rsp+70h] [rbp-58h] BYREF

  *a6 = 0;
  *a7 = 0;
  v32 = 0LL;
  LayoutChildCount = DirectUI::Layout::GetLayoutChildCount((DirectUI::Layout *)this, a2);
  Children = DirectUI::Element::GetChildren(a2, &v32);
  v29 = Children;
  DirectUI::HFree(this[4], v11);
  this[4] = (DirectUI *)wil::details::heap_allocator::allocate(28 * LayoutChildCount);
  if ( (_DWORD)LayoutChildCount )
  {
    v25 = 0;
    v12 = 0;
    v13 = 0LL;
    do
    {
      ChildFromLayoutIndex = (DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(this, a2, v12, Children);
      v31 = 0LL;
      v28 = ChildFromLayoutIndex;
      v15 = ChildFromLayoutIndex;
      Margin = DirectUI::Element::GetMargin(ChildFromLayoutIndex, &v31);
      updated = (_QWORD *)DirectUI::Element::_UpdateDesiredSize(
                            v15,
                            (unsigned int)&v30,
                            a3,
                            (struct DirectUI::Surface *)a4);
      v18 = 28 * v13;
      *(_QWORD *)((char *)this[4] + v18) = *updated;
      *(struct tagRECT *)((char *)this[4] + v18 + 8) = *Margin;
      v19 = this[4];
      if ( *((int *)v19 + 7 * v13 + 1) <= 0 )
      {
        *(_DWORD *)((char *)v19 + v18 + 12) = 0;
        *(_DWORD *)((char *)this[4] + v18 + 8) = 0;
        *(_DWORD *)((char *)this[4] + v18 + 20) = 0;
        *(_DWORD *)((char *)this[4] + v18 + 16) = 0;
      }
      v20 = this[4];
      v21 = *((_DWORD *)this + 10);
      v22 = v25;
      if ( v21 <= *((_DWORD *)v20 + 7 * v13) + *((_DWORD *)v20 + 7 * v13 + 2) + *((_DWORD *)v20 + 7 * v13 + 4) )
        v21 = *((_DWORD *)v20 + 7 * v13) + *((_DWORD *)v20 + 7 * v13 + 2) + *((_DWORD *)v20 + 7 * v13 + 4);
      *((_DWORD *)this + 10) = v21;
      if ( v25 <= *(_DWORD *)((char *)v20 + v18 + 12) )
        v22 = *(_DWORD *)((char *)v20 + v18 + 12);
      v23 = v22 + *(_DWORD *)((char *)v20 + v18 + 4) + *(_DWORD *)((char *)v20 + v18 + 20);
      v24 = *a6;
      if ( *a6 <= v23 )
        v24 = v22 + *(_DWORD *)((char *)v20 + v18 + 4) + *(_DWORD *)((char *)v20 + v18 + 20);
      *a6 = v24;
      v25 = *(_DWORD *)((char *)this[4] + v18 + 20);
      *(_DWORD *)((char *)this[4] + v18 + 24) = DirectUI::Element::GetLayoutPos(v28) == 0;
      if ( !*(_DWORD *)((char *)this[4] + v18 + 24) )
      {
        *a7 += v23;
        if ( v12 != (_DWORD)LayoutChildCount - 1 )
          *a7 -= *(_DWORD *)((char *)this[4] + v18 + 20);
      }
      DirectUI::Value::Release(v31);
      Children = v29;
      ++v12;
      ++v13;
    }
    while ( v12 < (unsigned int)LayoutChildCount );
  }
  DirectUI::Value::Release(v32);
}
