/*
 * XREFs of ?GetAdjacent@OverflowLayout@DirectUI@@UEAAPEAVElement@2@PEAV32@0HPEBUNavReference@2@K@Z @ 0x18050B710
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

struct DirectUI::Element *__fastcall DirectUI::OverflowLayout::GetAdjacent(
        struct DirectUI::Element **this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        unsigned int a4,
        const struct DirectUI::NavReference *a5,
        BOOL a6)
{
  struct DirectUI::Element *v9; // rdi
  struct DirectUI::Element *v10; // rsi
  int LayoutIndexFromChild; // r15d
  int v12; // r14d
  struct DirectUI::Element **v13; // rbx
  DirectUI::Element *v14; // r14
  __int64 v15; // rbx
  int v16; // eax
  int v17; // eax
  int v18; // eax
  bool v19; // zf
  struct DirectUI::Element *v20; // r8
  bool v21; // zf
  int v22; // r13d
  unsigned int i; // r12d
  __int64 ChildFromLayoutIndex; // rax
  struct DirectUI::Element *v25; // rbx
  int LayoutPos; // eax
  struct DirectUI::Element *v27; // rsi
  BOOL v28; // r14d
  struct DirectUI::Element *v29; // rax
  __int64 v30; // rax
  DirectUI::Element *v31; // rsi
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-98h]
  unsigned int LayoutChildCount; // [rsp+30h] [rbp-88h]
  DirectUI::Element *v35; // [rsp+38h] [rbp-80h]
  int v36; // [rsp+38h] [rbp-80h]
  __int64 v37; // [rsp+40h] [rbp-78h]
  __int64 Children; // [rsp+48h] [rbp-70h]
  DirectUI::Value *v39; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v40[8]; // [rsp+58h] [rbp-60h] BYREF
  struct DirectUI::Element *v41; // [rsp+60h] [rbp-58h]
  char v44; // [rsp+D8h] [rbp+20h]

  if ( (a4 & 1) == 0 )
  {
    v9 = 0LL;
    LayoutChildCount = DirectUI::Layout::GetLayoutChildCount((DirectUI::Layout *)this, a2);
    v10 = 0LL;
    LayoutIndexFromChild = -1;
    Children = DirectUI::Element::GetChildren(a2, &v39);
    v12 = 0;
    if ( a3 == a2 )
    {
LABEL_71:
      DirectUI::Value::Release(v39);
      return v9;
    }
    if ( !a3 )
    {
      if ( a4 == 8 )
      {
        v12 = 2;
      }
      else if ( a4 != 10 )
      {
        if ( a4 != 12 )
        {
          v13 = this;
          v12 = a4 == 14;
          goto LABEL_31;
        }
        v12 = 3;
      }
      v13 = this;
LABEL_31:
      DirectUI::NavScoring::Init((DirectUI::NavScoring *)v40, a2, a4, a5);
      v44 = 0;
      v37 = 0LL;
      if ( v12 )
      {
        if ( v12 == 1 )
          v22 = 3;
        else
          v22 = v12 == 3;
      }
      else
      {
        v22 = 2;
      }
      for ( i = LayoutIndexFromChild + 1; i < LayoutChildCount; ++i )
      {
        ChildFromLayoutIndex = DirectUI::Layout::GetChildFromLayoutIndex(v13, a2, i, Children, *(_QWORD *)SecuritySet);
        v35 = (DirectUI::Element *)ChildFromLayoutIndex;
        if ( (struct DirectUI::Element *)ChildFromLayoutIndex != v13[5] )
        {
          SecuritySet[0] = a6;
          v10 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, const struct DirectUI::NavReference *))(*(_QWORD *)ChildFromLayoutIndex + 152LL))(
                                              ChildFromLayoutIndex,
                                              0LL,
                                              a4,
                                              a5);
          if ( v10 )
          {
            v25 = v35;
            LayoutPos = DirectUI::Element::GetLayoutPos(v35);
            v36 = LayoutPos;
            if ( !v44 && LayoutPos == v12 )
              goto LABEL_70;
            if ( LayoutPos == v22 )
            {
              v37 = (__int64)v10;
            }
            else
            {
              if ( DirectUI::NavScoring::TrackScore((DirectUI::NavScoring *)v40, v25, v10) )
                goto LABEL_52;
              LayoutPos = v36;
              v44 = 1;
            }
            if ( LayoutPos == v12 )
            {
LABEL_52:
              v10 = v41;
              goto LABEL_70;
            }
          }
          v13 = this;
        }
      }
      v27 = v13[5];
      if ( v27 )
      {
        v28 = a6;
        SecuritySet[0] = a6;
        v29 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Element *, _QWORD, _QWORD, const struct DirectUI::NavReference *))(*(_QWORD *)v27 + 152LL))(
                                            v27,
                                            0LL,
                                            a4,
                                            a5);
        v13 = this;
        if ( v29 )
          DirectUI::NavScoring::TrackScore((DirectUI::NavScoring *)v40, this[5], v29);
      }
      else
      {
        v28 = a6;
      }
      v10 = v41;
      if ( !v41 )
      {
        v30 = v37;
        if ( !v37 )
        {
          while ( LayoutIndexFromChild > 0 && !v30 )
          {
            v31 = (DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(
                                         v13,
                                         a2,
                                         (unsigned int)--LayoutIndexFromChild,
                                         Children,
                                         *(_QWORD *)SecuritySet);
            if ( DirectUI::Element::GetLayoutPos(v31) == v22 )
            {
              SecuritySet[0] = v28;
              v30 = (*(__int64 (__fastcall **)(DirectUI::Element *, _QWORD, _QWORD, const struct DirectUI::NavReference *))(*(_QWORD *)v31 + 152LL))(
                      v31,
                      0LL,
                      a4,
                      a5);
              v13 = this;
              v37 = v30;
            }
            else
            {
              v30 = v37;
            }
          }
        }
        v10 = (struct DirectUI::Element *)v30;
      }
      goto LABEL_70;
    }
    v12 = DirectUI::Element::GetLayoutPos(a3);
    if ( v12 == 4 )
    {
      v13 = this;
      LayoutIndexFromChild = LayoutChildCount;
      goto LABEL_13;
    }
    v20 = a3;
    v13 = this;
    LayoutIndexFromChild = DirectUI::Layout::GetLayoutIndexFromChild((DirectUI::Layout *)this, a2, v20);
    switch ( v12 )
    {
      case 0:
        if ( a4 == 10 )
          goto LABEL_31;
        goto LABEL_13;
      case 1:
        v21 = a4 == 14;
        break;
      case 2:
        v21 = a4 == 8;
        break;
      case 3:
        v21 = a4 == 12;
        break;
      default:
LABEL_13:
        if ( LayoutIndexFromChild <= 0 )
        {
LABEL_70:
          v9 = v10;
          goto LABEL_71;
        }
        while ( 1 )
        {
          if ( v10 )
            goto LABEL_70;
          v14 = (DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(
                                       v13,
                                       a2,
                                       (unsigned int)--LayoutIndexFromChild,
                                       Children,
                                       *(_QWORD *)SecuritySet);
          SecuritySet[0] = a6;
          v15 = (*(__int64 (__fastcall **)(DirectUI::Element *, _QWORD, _QWORD, const struct DirectUI::NavReference *))(*(_QWORD *)v14 + 152LL))(
                  v14,
                  0LL,
                  a4,
                  a5);
          if ( v15 )
          {
            v16 = DirectUI::Element::GetLayoutPos(v14);
            if ( !v16 )
            {
              if ( a4 == 8 )
                v10 = (struct DirectUI::Element *)v15;
              goto LABEL_69;
            }
            v17 = v16 - 1;
            if ( !v17 )
            {
              v19 = a4 == 12;
LABEL_64:
              if ( v19 )
                v10 = (struct DirectUI::Element *)v15;
              goto LABEL_69;
            }
            v18 = v17 - 1;
            if ( !v18 )
            {
              v19 = a4 == 10;
              goto LABEL_64;
            }
            if ( v18 == 1 )
            {
              v19 = a4 == 14;
              goto LABEL_64;
            }
          }
LABEL_69:
          v13 = this;
          if ( LayoutIndexFromChild <= 0 )
            goto LABEL_70;
        }
    }
    if ( v21 )
      goto LABEL_31;
    goto LABEL_13;
  }
  return DirectUI::Layout::GetAdjacent((DirectUI::Layout *)this, a2, a3, a4, a5, a6);
}
