/*
 * XREFs of ?PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@DirectUI@@3@Z @ 0x180170D10
 * Callers:
 *     ?PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@DirectUI@@3@Z @ 0x180170D10 (-PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@D.c)
 *     ?CreateBitmapFromElement@CopyTileAnimationUtils@@YAPEAUHBITMAP__@@PEAVElement@DirectUI@@@Z @ 0x1801ADCA0 (-CreateBitmapFromElement@CopyTileAnimationUtils@@YAPEAUHBITMAP__@@PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@DirectUI@@3@Z @ 0x180170D10 (-PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@D.c)
 *     ?PaintHWNDHostElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@0PEAUHDC__@@@Z @ 0x180171004 (-PaintHWNDHostElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@0PEAUHDC__@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CopyTileAnimationUtils::PaintElementTree(
        CopyTileAnimationUtils *this,
        int *a2,
        RECT *a3,
        struct tagRECT *a4,
        struct DirectUI::Element *a5)
{
  int v9; // r14d
  DirectUI::Value *Value; // rax
  DirectUI::Value *v11; // rdi
  const struct tagSIZE *Extent; // rax
  HDC v13; // r9
  _DWORD *Children; // rax
  _DWORD *v15; // rsi
  DirectUI::Value *v16; // rcx
  DirectUI::Value *v17; // rcx
  unsigned int v19; // r12d
  __int64 v20; // r15
  const struct tagRECT *v21; // rdi
  _DWORD *v22; // rbx
  DirectUI::Element *v23; // rbx
  const struct tagPOINT *Location; // rax
  DirectUI::Value *v25; // rcx
  struct DirectUI::Element *v26; // [rsp+28h] [rbp-79h]
  HDC__ v27[2]; // [rsp+40h] [rbp-61h] BYREF
  int *v28; // [rsp+48h] [rbp-59h]
  RECT *lprcSrc2; // [rsp+50h] [rbp-51h]
  struct DirectUI::Element *v30; // [rsp+58h] [rbp-49h]
  DirectUI::Value *v31; // [rsp+60h] [rbp-41h]
  struct DirectUI::Value *v32; // [rsp+68h] [rbp-39h] BYREF
  DirectUI::Value *v33; // [rsp+70h] [rbp-31h] BYREF
  struct DirectUI::Value *v34; // [rsp+78h] [rbp-29h] BYREF
  tagRECT rc; // [rsp+80h] [rbp-21h] BYREF
  tagRECT rcDst; // [rsp+90h] [rbp-11h] BYREF

  *(_QWORD *)&v27[0].unused = a4;
  lprcSrc2 = a3;
  v28 = a2;
  v30 = this;
  v9 = 0;
  if ( DirectUI::Element::GetLayoutPos(a5) != -3 )
  {
    Value = DirectUI::Element::GetValue(
              a5,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::VisibleProp,
              1,
              0LL);
    v11 = Value;
    v31 = Value;
    if ( a5 == (struct DirectUI::Element *)a4 || DirectUI::Value::GetType(Value) == -1 || DirectUI::Value::GetBool(v11) )
    {
      v34 = 0LL;
      Extent = DirectUI::Element::GetExtent(a5, &v34);
      rc = 0LL;
      SetRect(&rc, *a2, a2[1], *a2 + Extent->cx, a2[1] + Extent->cy);
      rcDst = 0LL;
      IntersectRect(&rcDst, &rc, a3);
      if ( !IsRectEmpty(&rc) && !IsRectEmpty(&rcDst) )
      {
        v26 = 0LL;
        (*(void (__fastcall **)(struct DirectUI::Element *, CopyTileAnimationUtils *, tagRECT *, RECT *, _QWORD))(*(_QWORD *)a5 + 112LL))(
          a5,
          this,
          &rc,
          a3,
          0LL);
        v9 = CopyTileAnimationUtils::PaintHWNDHostElement(a5, (struct DirectUI::Element *)a4, this, v13);
        if ( v9 >= 0 )
        {
          v33 = 0LL;
          Children = (_DWORD *)DirectUI::Element::GetChildren(a5, &v33);
          v15 = Children;
          if ( Children )
          {
            v19 = *Children & 0xFFFFFFF;
            v20 = 0LL;
            v21 = *(const struct tagRECT **)&v27[0].unused;
            do
            {
              if ( (unsigned int)v20 >= v19 )
                break;
              if ( (*v15 & 0x10000000) != 0 )
                v22 = (_DWORD *)*((_QWORD *)v15 + 1);
              else
                v22 = v15 + 2;
              v23 = *(DirectUI::Element **)&v22[2 * v20];
              v32 = 0LL;
              Location = DirectUI::Element::GetLocation(v23, &v32);
              v27[0].unused = Location->x + *v28;
              v27[1].unused = v28[1] + Location->y;
              v9 = CopyTileAnimationUtils::PaintElementTree(
                     v30,
                     v27,
                     (const struct tagPOINT *const)lprcSrc2,
                     v21,
                     v23,
                     v26);
              v25 = v32;
              if ( v32 )
              {
                v32 = 0LL;
                DirectUI::Value::Release(v25);
              }
              v20 = (unsigned int)(v20 + 1);
            }
            while ( v9 >= 0 );
            v11 = v31;
          }
          v16 = v33;
          if ( v33 )
          {
            v33 = 0LL;
            DirectUI::Value::Release(v16);
          }
        }
      }
      v17 = v34;
      if ( v34 )
      {
        v34 = 0LL;
        DirectUI::Value::Release(v17);
      }
    }
    if ( v11 )
      DirectUI::Value::Release(v11);
  }
  return (unsigned int)v9;
}
