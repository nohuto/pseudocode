/*
 * XREFs of ?PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@DirectUI@@3@Z @ 0x18042FF24
 * Callers:
 *     ?CreateBitmapFromElement@CopyTileAnimationUtils@@YAPEAUHBITMAP__@@PEAVElement@DirectUI@@@Z @ 0x18042F948 (-CreateBitmapFromElement@CopyTileAnimationUtils@@YAPEAUHBITMAP__@@PEAVElement@DirectUI@@@Z.c)
 *     ?PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@DirectUI@@3@Z @ 0x18042FF24 (-PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@D.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800BD798 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@DirectUI@@3@Z @ 0x18042FF24 (-PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@D.c)
 *     ?PaintHWNDHostElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@0PEAUHDC__@@@Z @ 0x180430150 (-PaintHWNDHostElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@0PEAUHDC__@@@Z.c)
 */

__int64 __fastcall CopyTileAnimationUtils::PaintElementTree(
        CopyTileAnimationUtils *this,
        HDC a2,
        const RECT *a3,
        struct tagRECT *a4,
        struct DirectUI::Element *a5)
{
  unsigned int v5; // esi
  DirectUI::Value *Value; // rbx
  const struct tagSIZE *Extent; // rax
  HDC v8; // r9
  int v9; // eax
  _DWORD *Children; // rax
  _DWORD *v11; // rdi
  unsigned int v12; // esi
  __int64 v13; // rax
  _DWORD *v14; // rbx
  DirectUI::Element *v15; // rbx
  const struct tagPOINT *Location; // rax
  struct DirectUI::Element *v18; // [rsp+28h] [rbp-59h]
  int v19; // [rsp+30h] [rbp-51h]
  int v20; // [rsp+34h] [rbp-4Dh]
  DirectUI::Value *v22; // [rsp+40h] [rbp-41h] BYREF
  struct tagRECT *v23; // [rsp+48h] [rbp-39h]
  HDC v24; // [rsp+50h] [rbp-31h]
  struct DirectUI::Element *v25; // [rsp+58h] [rbp-29h]
  HDC__ v26; // [rsp+60h] [rbp-21h] BYREF
  int v27; // [rsp+64h] [rbp-1Dh]
  struct DirectUI::Value *v28; // [rsp+68h] [rbp-19h] BYREF
  struct DirectUI::Value *v29; // [rsp+70h] [rbp-11h] BYREF
  DirectUI::Value *v30; // [rsp+78h] [rbp-9h] BYREF
  tagRECT rc; // [rsp+80h] [rbp-1h] BYREF
  tagRECT rcDst; // [rsp+90h] [rbp+Fh] BYREF

  v5 = 0;
  v25 = this;
  v23 = a4;
  v24 = a2;
  if ( DirectUI::Element::GetLayoutPos(a5) != -3 )
  {
    v22 = 0LL;
    Value = DirectUI::Element::GetValue(
              a5,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::VisibleProp,
              1,
              0LL);
    CValuePtr::Release(&v22);
    v22 = Value;
    if ( a5 == (struct DirectUI::Element *)v23
      || DirectUI::Value::GetType(Value) == -1
      || DirectUI::Value::GetBool(Value) )
    {
      v28 = 0LL;
      Extent = DirectUI::Element::GetExtent(a5, &v28);
      SetRect(&rc, *(_DWORD *)v24, *((_DWORD *)v24 + 1), *(_DWORD *)v24 + Extent->cx, *((_DWORD *)v24 + 1) + Extent->cy);
      IntersectRect(&rcDst, &rc, a3);
      if ( !IsRectEmpty(&rc) && !IsRectEmpty(&rcDst) )
      {
        v18 = 0LL;
        (*(void (__fastcall **)(struct DirectUI::Element *, struct DirectUI::Element *, tagRECT *, const RECT *, _QWORD))(*(_QWORD *)a5 + 112LL))(
          a5,
          v25,
          &rc,
          a3,
          0LL);
        v9 = CopyTileAnimationUtils::PaintHWNDHostElement(a5, (struct DirectUI::Element *)v23, v25, v8);
        v19 = v9;
        if ( v9 < 0 )
        {
          v5 = v9;
        }
        else
        {
          v30 = 0LL;
          Children = (_DWORD *)DirectUI::Element::GetChildren(a5, &v30);
          v11 = Children;
          if ( Children )
          {
            v12 = *Children & 0xFFFFFFF;
            v13 = 0LL;
            v20 = 0;
            do
            {
              if ( (unsigned int)v13 >= v12 )
                break;
              v14 = (*v11 & 0x10000000) != 0 ? (_DWORD *)*((_QWORD *)v11 + 1) : v11 + 2;
              v15 = *(DirectUI::Element **)&v14[2 * v13];
              v29 = 0LL;
              Location = DirectUI::Element::GetLocation(v15, &v29);
              v26.unused = *(_DWORD *)v24 + Location->x;
              v27 = *((_DWORD *)v24 + 1) + Location->y;
              v19 = CopyTileAnimationUtils::PaintElementTree(v25, &v26, (const struct tagPOINT *const)a3, v23, v15, v18);
              CValuePtr::Release(&v29);
              v13 = (unsigned int)++v20;
            }
            while ( v19 >= 0 );
          }
          CValuePtr::Release(&v30);
          v5 = v19;
        }
      }
      CValuePtr::Release(&v28);
    }
    CValuePtr::Release(&v22);
  }
  return v5;
}
