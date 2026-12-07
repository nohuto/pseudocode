/*
 * XREFs of ?PlaceModeTap@WindowArrangementView@@UEAAJUtagPOINT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CommitPlaceModeTap@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall WindowArrangementView::PlaceModeTap(WindowArrangementView *this, struct tagPOINT a2)
{
  bool v2; // zf
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __m128i v7; // xmm1
  __int64 *v8; // rcx
  __int64 v9; // rax
  struct tagPOINT v11; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v12[20]; // [rsp+28h] [rbp-38h] BYREF
  char v13; // [rsp+3Ch] [rbp-24h]
  __int128 v14; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v2 = *((_QWORD *)this + 7) == 0LL;
  v11 = a2;
  if ( v2 )
  {
    v5 = -2147019873;
    v6 = 569LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      (const char *)v5);
    return v5;
  }
  (*(void (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 4) + 120LL))(*((_QWORD *)this + 4), &v14);
  if ( Geometry::CRect::Contains((Geometry::CRect *)&v14, &v11) )
  {
    *(_DWORD *)v12 = 5;
    v13 = 1;
    *(_OWORD *)&v12[4] = v14;
    v7 = *(__m128i *)v12;
  }
  else
  {
    v8 = (__int64 *)*((_QWORD *)this + 7);
    v9 = *v8;
    v11 = a2;
    v7 = *(__m128i *)(*(__int64 (__fastcall **)(__int64 *, _BYTE *, struct tagPOINT *))(v9 + 40))(v8, v12, &v11);
  }
  v5 = WindowArrangementView::CommitPlaceModeTap((__int64)this - 48, _mm_cvtsi128_si32(v7));
  if ( (v5 & 0x80000000) != 0 )
  {
    v6 = 582LL;
    goto LABEL_8;
  }
  return v5;
}
