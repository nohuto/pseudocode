/*
 * XREFs of ?PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@DirectUI@@3@Z
 * Callers:
 *     ?CreateBitmapFromElement@CopyTileAnimationUtils@@YAPEAUHBITMAP__@@PEAVElement@DirectUI@@@Z
 *     ?PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@DirectUI@@3@Z
 * Callees:
 *     ?PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@DirectUI@@3@Z
 *     ?PaintHWNDHostElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@0PEAUHDC__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  __int64 Value; // rax
  __int64 v11; // rdi
  _DWORD *Extent; // rax
  HDC v13; // r9
  _DWORD *Children; // rax
  _DWORD *v15; // rsi
  __int64 v16; // rcx
  __int64 v17; // rcx
  unsigned int v19; // r12d
  __int64 v20; // r15
  const struct tagRECT *v21; // rdi
  _DWORD *v22; // rbx
  struct DirectUI::Element *v23; // rbx
  _DWORD *Location; // rax
  __int64 v25; // rcx
  struct DirectUI::Element *v26; // [rsp+28h] [rbp-79h]
  HDC__ v27[2]; // [rsp+40h] [rbp-61h] BYREF
  int *v28; // [rsp+48h] [rbp-59h]
  RECT *lprcSrc2; // [rsp+50h] [rbp-51h]
  struct DirectUI::Element *v30; // [rsp+58h] [rbp-49h]
  __int64 v31; // [rsp+60h] [rbp-41h]
  __int64 v32; // [rsp+68h] [rbp-39h] BYREF
  __int64 v33; // [rsp+70h] [rbp-31h] BYREF
  __int64 v34; // [rsp+78h] [rbp-29h] BYREF
  tagRECT rc; // [rsp+80h] [rbp-21h] BYREF
  tagRECT rcDst; // [rsp+90h] [rbp-11h] BYREF

  *(_QWORD *)&v27[0].unused = a4;
  lprcSrc2 = a3;
  v28 = a2;
  v30 = this;
  v9 = 0;
  if ( (unsigned int)DirectUI::Element::GetLayoutPos((__int64)a5) != -3 )
  {
    Value = DirectUI::Element::GetValue((__int64)a5, (__int64)DirectUI::Element::VisibleProp, 1LL, 0LL);
    v11 = Value;
    v31 = Value;
    if ( a5 == (struct DirectUI::Element *)a4
      || (unsigned int)DirectUI::Value::GetType(Value) == -1
      || (unsigned __int8)DirectUI::Value::GetBool(v11) )
    {
      v34 = 0LL;
      Extent = (_DWORD *)DirectUI::Element::GetExtent((__int64)a5, (__int64)&v34);
      rc = 0LL;
      SetRect(&rc, *a2, a2[1], *a2 + *Extent, a2[1] + Extent[1]);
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
          Children = (_DWORD *)DirectUI::Element::GetChildren((__int64)a5, (__int64)&v33);
          v15 = Children;
          if ( Children )
          {
            v19 = *Children & 0xFFFFFFF;
            v20 = 0LL;
            v21 = *(const struct tagRECT **)&v27[0].unused;
            do
            {
              if ( (unsigned int)v20 >= v19 )
              {
                break;
              }
              if ( (*v15 & 0x10000000) != 0 )
              {
                v22 = (_DWORD *)*((_QWORD *)v15 + 1);
              }
              else
              {
                v22 = v15 + 2;
              }
              v23 = *(struct DirectUI::Element **)&v22[2 * v20];
              v32 = 0LL;
              Location = (_DWORD *)DirectUI::Element::GetLocation((__int64)v23, (__int64)&v32);
              v27[0].unused = *Location + *v28;
              v27[1].unused = v28[1] + Location[1];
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
    {
      DirectUI::Value::Release(v11);
    }
  }
  return (unsigned int)v9;
}
