/*
 * XREFs of ?GetAdjacent@OverflowLayout@DirectUI@@UEAAPEAVElement@2@PEAV32@0HPEBUNavReference@2@K@Z @ 0x180543070
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

struct DirectUI::Element *__fastcall DirectUI::OverflowLayout::GetAdjacent(
        struct DirectUI::Element **this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        unsigned int a4,
        const struct DirectUI::NavReference *a5,
        unsigned int a6)
{
  struct DirectUI::Element *v8; // r13
  int LayoutIndexFromChild; // ebp
  __int64 v11; // r15
  struct DirectUI::Element *v12; // rbx
  int v13; // esi
  bool v14; // zf
  int v15; // r14d
  __int64 v16; // r15
  unsigned int i; // r12d
  __int64 ChildFromLayoutIndex; // rax
  DirectUI::Element *v19; // r13
  int LayoutPos; // eax
  struct DirectUI::Element *v21; // rcx
  struct DirectUI::Element *v22; // rax
  DirectUI::Element *v23; // rbx
  DirectUI::Element *v24; // r15
  __int64 v25; // rsi
  int v26; // eax
  int v27; // eax
  int v28; // eax
  bool v29; // zf
  unsigned int LayoutChildCount; // [rsp+30h] [rbp-78h]
  int v32; // [rsp+34h] [rbp-74h]
  __int64 Children; // [rsp+38h] [rbp-70h]
  DirectUI::Value *v34; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v35[8]; // [rsp+48h] [rbp-60h] BYREF
  struct DirectUI::Element *v36; // [rsp+50h] [rbp-58h]
  char v39; // [rsp+C8h] [rbp+20h]

  v8 = a2;
  if ( (a4 & 1) == 0 )
  {
    v34 = 0LL;
    LayoutChildCount = DirectUI::Layout::GetLayoutChildCount((DirectUI::Layout *)this, a2);
    LayoutIndexFromChild = LayoutChildCount;
    Children = DirectUI::Element::GetChildren(v8, &v34);
    v11 = Children;
    if ( a3 == v8 )
    {
      v12 = 0LL;
LABEL_67:
      DirectUI::Value::Release(v34);
      return v12;
    }
    if ( !a3 )
    {
      LayoutIndexFromChild = -1;
      switch ( a4 )
      {
        case 8u:
          v13 = 2;
          break;
        case 0xAu:
          v13 = 0;
          break;
        case 0xCu:
          v13 = 3;
          break;
        default:
          v13 = a4 == 14;
          break;
      }
LABEL_22:
      DirectUI::NavScoring::Init((DirectUI::NavScoring *)v35, v8, a4, a5);
      v15 = 0;
      v39 = 0;
      v16 = 0LL;
      if ( v13 )
      {
        if ( v13 == 1 )
        {
          v15 = 3;
        }
        else if ( v13 != 2 )
        {
          v15 = v13 == 3;
        }
      }
      else
      {
        v15 = 2;
      }
      for ( i = LayoutIndexFromChild + 1; i < LayoutChildCount; ++i )
      {
        ChildFromLayoutIndex = DirectUI::Layout::GetChildFromLayoutIndex(this, v8, i, Children);
        v19 = (DirectUI::Element *)ChildFromLayoutIndex;
        if ( (struct DirectUI::Element *)ChildFromLayoutIndex != this[5] )
        {
          v12 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, const struct DirectUI::NavReference *, unsigned int))(*(_QWORD *)ChildFromLayoutIndex + 152LL))(
                                              ChildFromLayoutIndex,
                                              0LL,
                                              a4,
                                              a5,
                                              a6);
          if ( v12 )
          {
            LayoutPos = DirectUI::Element::GetLayoutPos(v19);
            v32 = LayoutPos;
            if ( !v39 && LayoutPos == v13 )
              goto LABEL_67;
            if ( LayoutPos == v15 )
            {
              v16 = (__int64)v12;
            }
            else
            {
              if ( DirectUI::NavScoring::TrackScore((DirectUI::NavScoring *)v35, v19, v12) )
                goto LABEL_40;
              LayoutPos = v32;
              v39 = 1;
            }
            if ( LayoutPos == v13 )
            {
LABEL_40:
              v12 = v36;
              goto LABEL_67;
            }
          }
        }
        v8 = a2;
      }
      v21 = this[5];
      if ( v21 )
      {
        v22 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Element *, _QWORD, _QWORD, const struct DirectUI::NavReference *, unsigned int))(*(_QWORD *)v21 + 152LL))(
                                            v21,
                                            0LL,
                                            a4,
                                            a5,
                                            a6);
        if ( v22 )
          DirectUI::NavScoring::TrackScore((DirectUI::NavScoring *)v35, this[5], v22);
      }
      v12 = v36;
      if ( !v36 )
      {
        if ( !v16 )
        {
          while ( LayoutIndexFromChild > 0 && !v16 )
          {
            v23 = (DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(
                                         this,
                                         v8,
                                         (unsigned int)--LayoutIndexFromChild,
                                         Children);
            if ( DirectUI::Element::GetLayoutPos(v23) == v15 )
              v16 = (*(__int64 (__fastcall **)(DirectUI::Element *, _QWORD, _QWORD, const struct DirectUI::NavReference *, unsigned int))(*(_QWORD *)v23 + 152LL))(
                      v23,
                      0LL,
                      a4,
                      a5,
                      a6);
          }
        }
        v12 = (struct DirectUI::Element *)v16;
      }
      goto LABEL_67;
    }
    v13 = DirectUI::Element::GetLayoutPos(a3);
    if ( v13 == 4 )
      goto LABEL_52;
    LayoutIndexFromChild = DirectUI::Layout::GetLayoutIndexFromChild((DirectUI::Layout *)this, v8, a3);
    if ( v13 )
    {
      switch ( v13 )
      {
        case 1:
          v14 = a4 == 14;
          break;
        case 2:
          v14 = a4 == 8;
          break;
        case 3:
          v14 = a4 == 12;
          break;
        default:
LABEL_52:
          v12 = 0LL;
          if ( LayoutIndexFromChild <= 0 )
            goto LABEL_67;
          while ( 1 )
          {
            if ( v12 )
              goto LABEL_67;
            v24 = (DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(
                                         this,
                                         v8,
                                         (unsigned int)--LayoutIndexFromChild,
                                         v11);
            v25 = (*(__int64 (__fastcall **)(DirectUI::Element *, _QWORD, _QWORD, const struct DirectUI::NavReference *, unsigned int))(*(_QWORD *)v24 + 152LL))(
                    v24,
                    0LL,
                    a4,
                    a5,
                    a6);
            if ( v25 )
            {
              v26 = DirectUI::Element::GetLayoutPos(v24);
              if ( !v26 )
              {
                if ( a4 == 8 )
                  v12 = (struct DirectUI::Element *)v25;
                goto LABEL_66;
              }
              v27 = v26 - 1;
              if ( !v27 )
              {
                v29 = a4 == 12;
LABEL_61:
                if ( v29 )
                  v12 = (struct DirectUI::Element *)v25;
                goto LABEL_66;
              }
              v28 = v27 - 1;
              if ( !v28 )
              {
                v29 = a4 == 10;
                goto LABEL_61;
              }
              if ( v28 == 1 )
              {
                v29 = a4 == 14;
                goto LABEL_61;
              }
            }
LABEL_66:
            v11 = Children;
            if ( LayoutIndexFromChild <= 0 )
              goto LABEL_67;
          }
      }
    }
    else
    {
      v14 = a4 == 10;
    }
    if ( v14 )
      goto LABEL_22;
    goto LABEL_52;
  }
  return DirectUI::Layout::GetAdjacent((DirectUI::Layout *)this, a2, a3, a4, a5, a6);
}
