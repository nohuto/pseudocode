/*
 * XREFs of ?DoLayout@ColumnBalancingLayout@@UEAAXPEAVElement@DirectUI@@HH@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 */

void __fastcall ColumnBalancingLayout::DoLayout(
        ColumnBalancingLayout *this,
        struct DirectUI::Element *a2,
        unsigned int a3,
        unsigned int a4)
{
  signed int v4; // ebx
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
  __int64 v24; // rax
  __int64 v25; // rax
  int v26; // ebx
  __int64 ChildFromLayoutIndex; // rax
  int v28; // ebx
  int v29; // edi
  __int64 v30; // rax
  __int64 v31; // [rsp+20h] [rbp-A8h]
  __int64 v32; // [rsp+28h] [rbp-A0h]
  __int64 v33; // [rsp+30h] [rbp-98h]
  __int64 v34; // [rsp+38h] [rbp-90h]
  int v37; // [rsp+48h] [rbp-80h]
  int v38; // [rsp+4Ch] [rbp-7Ch]
  int v39; // [rsp+50h] [rbp-78h]
  unsigned int LayoutChildCount; // [rsp+54h] [rbp-74h]
  __int64 v41; // [rsp+58h] [rbp-70h]
  __int64 v42; // [rsp+60h] [rbp-68h]
  __int64 v43; // [rsp+68h] [rbp-60h] BYREF

  v4 = a4;
  if ( *((_QWORD *)this + 4) && !DirectUI::Layout::IsCacheDirty(this) )
  {
    v43 = 0LL;
    LayoutChildCount = DirectUI::Layout::GetLayoutChildCount((__int64)this, (__int64)a2);
    Children = DirectUI::Element::GetChildren((__int64)a2, (__int64)&v43);
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v42 = Children;
    v11 = 0;
    v12 = Children;
    v13 = 1;
    if ( LayoutChildCount )
    {
      v14 = 0LL;
      v41 = 0LL;
      do
      {
        v15 = *((_QWORD *)this + 4);
        v16 = 28 * v14;
        v17 = *(_DWORD *)(v15 + 28 * v14 + 12);
        v18 = v17;
        v19 = *(_DWORD *)(v15 + 28 * v14 + 4);
        v20 = *(_DWORD *)(v15 + 28 * v14 + 20);
        if ( v17 <= v10 )
        {
          v18 = v10;
        }
        v38 = v19;
        v39 = v18 + v19 + v20;
        if ( v8 + v39 > v4 && !v13 )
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
            ChildFromLayoutIndex = DirectUI::Layout::GetChildFromLayoutIndex((__int64)this, (__int64)a2, v11, v12);
            LODWORD(v34) = 0;
            LODWORD(v33) = v26;
            v4 = a4;
            LODWORD(v32) = v8;
            LODWORD(v31) = v9;
            DirectUI::Layout::UpdateLayoutRect((__int64)a2, a3, a4, ChildFromLayoutIndex, v31, v32, v33, v34);
          }
          else
          {
            v21 = 28LL * (v11 + 1);
            v37 = *((_DWORD *)this + 10);
            v22 = *(_DWORD *)(v15 + v16 + 20);
            if ( v22 <= *(_DWORD *)(v15 + v21 + 12) )
            {
              v22 = *(_DWORD *)(v15 + v21 + 12);
            }
            if ( v8 + v39 + *(_DWORD *)(v15 + v21 + 4) + *(_DWORD *)(v15 + v21 + 20) - *(_DWORD *)(v15 + v16 + 20) + v22 > v4 )
            {
              v25 = DirectUI::Layout::GetChildFromLayoutIndex((__int64)this, (__int64)a2, v11, v12);
              LODWORD(v34) = 0;
              LODWORD(v33) = v37;
              LODWORD(v32) = v8;
              LODWORD(v31) = v9;
              DirectUI::Layout::UpdateLayoutRect((__int64)a2, a3, (unsigned int)v4, v25, v31, v32, v33, v34);
              v9 += *((_DWORD *)this + 10);
              v8 = 0;
              v13 = 1;
            }
            else
            {
              if ( v10 <= v17 )
              {
                v10 = v17;
              }
              v23 = v10 + v8;
              v24 = DirectUI::Layout::GetChildFromLayoutIndex((__int64)this, (__int64)a2, v11, v12);
              LODWORD(v34) = v38;
              LODWORD(v33) = v37;
              LODWORD(v32) = v23;
              LODWORD(v31) = v9;
              DirectUI::Layout::UpdateLayoutRect((__int64)a2, a3, a4, v24, v31, v32, v33, v34);
              v8 = v23 + *(_DWORD *)(*((_QWORD *)this + 4) + v16 + 4);
              v4 = a4;
            }
          }
        }
        else
        {
          v28 = *((_DWORD *)this + 10);
          if ( v10 <= v17 )
          {
            v10 = v17;
          }
          v29 = v10 + v8;
          v30 = DirectUI::Layout::GetChildFromLayoutIndex((__int64)this, (__int64)a2, v11, v12);
          LODWORD(v34) = v38;
          LODWORD(v33) = v28;
          v4 = a4;
          LODWORD(v32) = v29;
          LODWORD(v31) = v9;
          DirectUI::Layout::UpdateLayoutRect((__int64)a2, a3, a4, v30, v31, v32, v33, v34);
          v8 = *(_DWORD *)(*((_QWORD *)this + 4) + v16 + 4) + v29;
          v13 = 0;
        }
        ++v11;
        v12 = v42;
        v10 = *(_DWORD *)(*((_QWORD *)this + 4) + v16 + 20);
        v14 = ++v41;
      }
      while ( v11 < LayoutChildCount );
    }
    DirectUI::Value::Release(v43);
  }
}
