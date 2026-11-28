/*
 * XREFs of ?DoLayout@ColumnBalancingLayout@@UEAAXPEAVElement@DirectUI@@HH@Z @ 0x1801DD310
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall ColumnBalancingLayout::DoLayout(
        ColumnBalancingLayout *this,
        struct DirectUI::Element *a2,
        int a3,
        int a4)
{
  int v4; // ebx
  __int64 Children; // rax
  int v8; // edi
  int v9; // r15d
  int v10; // r8d
  unsigned int v11; // r14d
  __int64 v12; // r11
  int v13; // r13d
  __int64 v14; // rax
  __int64 v15; // r9
  __int64 v16; // r12
  int v17; // r10d
  int v18; // ecx
  int v19; // edx
  int v20; // eax
  __int64 v21; // rdx
  int v22; // ecx
  int v23; // ebx
  struct DirectUI::Element *v24; // rax
  struct DirectUI::Element *v25; // rax
  int v26; // ebx
  struct DirectUI::Element *ChildFromLayoutIndex; // rax
  int v28; // ebx
  int v29; // edi
  struct DirectUI::Element *v30; // rax
  int v31; // [rsp+30h] [rbp-98h]
  int v32; // [rsp+30h] [rbp-98h]
  int v35; // [rsp+48h] [rbp-80h]
  int v36; // [rsp+4Ch] [rbp-7Ch]
  int v37; // [rsp+50h] [rbp-78h]
  unsigned int LayoutChildCount; // [rsp+54h] [rbp-74h]
  __int64 v39; // [rsp+58h] [rbp-70h]
  __int64 v40; // [rsp+60h] [rbp-68h]
  DirectUI::Value *v41; // [rsp+68h] [rbp-60h] BYREF

  v4 = a4;
  if ( *((_QWORD *)this + 4) && !DirectUI::Layout::IsCacheDirty(this) )
  {
    v41 = 0LL;
    LayoutChildCount = DirectUI::Layout::GetLayoutChildCount(this, a2);
    Children = DirectUI::Element::GetChildren(a2, &v41);
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v40 = Children;
    v11 = 0;
    v12 = Children;
    v13 = 1;
    if ( LayoutChildCount )
    {
      v14 = 0LL;
      v39 = 0LL;
      do
      {
        v15 = *((_QWORD *)this + 4);
        v16 = 28 * v14;
        v17 = *(_DWORD *)(v15 + 28 * v14 + 12);
        v18 = v17;
        v19 = *(_DWORD *)(v15 + 28 * v14 + 4);
        v20 = *(_DWORD *)(v15 + 28 * v14 + 20);
        if ( v17 <= v10 )
          v18 = v10;
        v36 = v19;
        v37 = v18 + v19 + v20;
        if ( v8 + v37 > v4 && !v13 )
        {
          v9 += *((_DWORD *)this + 10);
          v8 = 0;
          v10 = 0;
          v13 = 1;
        }
        if ( *(_DWORD *)(v15 + v16 + 24) )
        {
          if ( v13 )
          {
            v26 = *((_DWORD *)this + 10);
            ChildFromLayoutIndex = (struct DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(
                                                                 this,
                                                                 a2,
                                                                 v11,
                                                                 v12);
            v31 = v26;
            v4 = a4;
            DirectUI::Layout::UpdateLayoutRect(a2, a3, a4, ChildFromLayoutIndex, v9, v8, v31, 0);
          }
          else
          {
            v21 = 28LL * (v11 + 1);
            v35 = *((_DWORD *)this + 10);
            v22 = *(_DWORD *)(v15 + v16 + 20);
            if ( v22 <= *(_DWORD *)(v15 + v21 + 12) )
              v22 = *(_DWORD *)(v15 + v21 + 12);
            if ( v8 + v37 + *(_DWORD *)(v15 + v21 + 4) + *(_DWORD *)(v15 + v21 + 20) - *(_DWORD *)(v15 + v16 + 20) + v22 > v4 )
            {
              v25 = (struct DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(this, a2, v11, v12);
              DirectUI::Layout::UpdateLayoutRect(a2, a3, v4, v25, v9, v8, v35, 0);
              v9 += *((_DWORD *)this + 10);
              v8 = 0;
              v13 = 1;
            }
            else
            {
              if ( v10 <= v17 )
                v10 = v17;
              v23 = v10 + v8;
              v24 = (struct DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(this, a2, v11, v12);
              DirectUI::Layout::UpdateLayoutRect(a2, a3, a4, v24, v9, v23, v35, v36);
              v8 = v23 + *(_DWORD *)(*((_QWORD *)this + 4) + v16 + 4);
              v4 = a4;
            }
          }
        }
        else
        {
          v28 = *((_DWORD *)this + 10);
          if ( v10 <= v17 )
            v10 = v17;
          v29 = v10 + v8;
          v30 = (struct DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(this, a2, v11, v12);
          v32 = v28;
          v4 = a4;
          DirectUI::Layout::UpdateLayoutRect(a2, a3, a4, v30, v9, v29, v32, v36);
          v8 = *(_DWORD *)(*((_QWORD *)this + 4) + v16 + 4) + v29;
          v13 = 0;
        }
        ++v11;
        v12 = v40;
        v10 = *(_DWORD *)(*((_QWORD *)this + 4) + v16 + 20);
        v14 = ++v39;
      }
      while ( v11 < LayoutChildCount );
    }
    DirectUI::Value::Release(v41);
  }
}
