/*
 * XREFs of ?DoLayout@ColumnBalancingLayout@@UEAAXPEAVElement@DirectUI@@HH@Z @ 0x1801257D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall ColumnBalancingLayout::DoLayout(
        ColumnBalancingLayout *this,
        struct DirectUI::Element *a2,
        int a3,
        int a4)
{
  __int64 Children; // rax
  int v8; // edi
  int v9; // r15d
  int v10; // r8d
  unsigned int v11; // ebp
  __int64 v12; // rcx
  int v13; // r12d
  __int64 v14; // rsi
  __int64 v15; // r10
  int v16; // eax
  int v17; // r9d
  int v18; // r11d
  __int64 v19; // rax
  __int64 v20; // rcx
  int v21; // edx
  int v22; // eax
  int v23; // edi
  struct DirectUI::Element *v24; // rax
  struct DirectUI::Element *v25; // rax
  struct DirectUI::Element *v26; // rax
  int v27; // edi
  struct DirectUI::Element *ChildFromLayoutIndex; // rax
  __int64 v29; // [rsp+20h] [rbp-98h]
  unsigned int LayoutChildCount; // [rsp+44h] [rbp-74h]
  int v32; // [rsp+48h] [rbp-70h]
  __int64 v33; // [rsp+50h] [rbp-68h]
  DirectUI::Value *v34; // [rsp+58h] [rbp-60h] BYREF

  if ( *((_QWORD *)this + 4) && !DirectUI::Layout::IsCacheDirty(this) )
  {
    LayoutChildCount = DirectUI::Layout::GetLayoutChildCount(this, a2);
    Children = DirectUI::Element::GetChildren(a2, &v34);
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v33 = Children;
    v11 = 0;
    v12 = Children;
    v13 = 1;
    if ( LayoutChildCount )
    {
      v14 = 0LL;
      do
      {
        v15 = *((_QWORD *)this + 4);
        v16 = v10;
        v17 = *(_DWORD *)(v14 + v15 + 12);
        if ( v17 > v10 )
          v16 = *(_DWORD *)(v14 + v15 + 12);
        v32 = *(_DWORD *)(v14 + v15 + 4);
        v18 = v16 + *(_DWORD *)(v14 + v15 + 20) + v32;
        if ( v18 + v8 > a4 && !v13 )
        {
          v9 += *((_DWORD *)this + 10);
          v8 = 0;
          v10 = 0;
          v13 = 1;
        }
        if ( !*(_DWORD *)(v14 + v15 + 24) )
        {
          if ( v10 > v17 )
            v17 = v10;
          v27 = v17 + v8;
          ChildFromLayoutIndex = (struct DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(
                                                               this,
                                                               a2,
                                                               v11,
                                                               v12,
                                                               v29);
          DirectUI::Layout::UpdateLayoutRect(a2, a3, a4, ChildFromLayoutIndex, v9, v27, *((_DWORD *)this + 10), v32);
          v8 = *(_DWORD *)(v14 + *((_QWORD *)this + 4) + 4) + v27;
          v13 = 0;
          goto LABEL_26;
        }
        if ( v13 )
        {
          v26 = (struct DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(this, a2, v11, v12, v29);
          DirectUI::Layout::UpdateLayoutRect(a2, a3, a4, v26, v9, v8, *((_DWORD *)this + 10), 0);
        }
        else
        {
          v19 = v11 + 1;
          if ( (unsigned int)v19 <= LayoutChildCount )
          {
            v20 = 28 * v19;
            v21 = *(_DWORD *)(28 * v19 + v15 + 12);
            v22 = *(_DWORD *)(28 * v19 + v15 + 20);
            if ( *(_DWORD *)(v14 + v15 + 20) > v21 )
              v21 = *(_DWORD *)(v14 + v15 + 20);
            if ( v8 + v18 + v21 + *(_DWORD *)(v20 + v15 + 4) + v22 - *(_DWORD *)(v14 + v15 + 20) <= a4 )
            {
              if ( v10 > v17 )
                v17 = v10;
              v23 = v17 + v8;
              v24 = (struct DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(this, a2, v11, v33, v29);
              DirectUI::Layout::UpdateLayoutRect(a2, a3, a4, v24, v9, v23, *((_DWORD *)this + 10), v32);
              v8 = *(_DWORD *)(v14 + *((_QWORD *)this + 4) + 4) + v23;
              goto LABEL_26;
            }
            v12 = v33;
          }
          v25 = (struct DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(this, a2, v11, v12, v29);
          DirectUI::Layout::UpdateLayoutRect(a2, a3, a4, v25, v9, v8, *((_DWORD *)this + 10), 0);
          v9 += *((_DWORD *)this + 10);
          v8 = 0;
          v13 = 1;
        }
LABEL_26:
        ++v11;
        v12 = v33;
        v10 = *(_DWORD *)(v14 + *((_QWORD *)this + 4) + 20);
        v14 += 28LL;
      }
      while ( v11 < LayoutChildCount );
    }
    DirectUI::Value::Release(v34);
  }
}
