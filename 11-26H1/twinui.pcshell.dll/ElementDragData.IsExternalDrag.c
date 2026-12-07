/*
 * XREFs of ?IsExternalDrag@ElementDragData@@AEAA_NXZ
 * Callers:
 *     ?DragOver@ElementDragData@@AEAAXAEBVMultitaskingViewPointerInputArgs@@@Z
 * Callees:
 *     ?ApplyMargins@RelativeMargins@@QEAA?AUCRect@Geometry@@AEBU23@@Z
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z
 *     ?GetExternalDragProgress@ElementDragData@@AEAAMXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall ElementDragData::IsExternalDrag(ElementDragData *this)
{
  _DWORD *v2; // rax
  _BYTE v4[16]; // [rsp+20h] [rbp-38h] BYREF
  struct tagPOINT v5; // [rsp+30h] [rbp-28h] BYREF

  if ( ElementDragData::GetExternalDragProgress(this) > 1.0 )
  {
    return 1;
  }
  v2 = (_DWORD *)(*(__int64 (__fastcall **)(_QWORD, struct tagPOINT *))(**((_QWORD **)this + 5) + 88LL))(
                   *((_QWORD *)this + 5),
                   &v5);
  RelativeMargins::ApplyMargins((double *)this + 16, (__int64)v4, v2);
  v5 = *(struct tagPOINT *)((char *)this + 92);
  return !Geometry::CRect::Contains((Geometry::CRect *)v4, &v5);
}
