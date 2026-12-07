/*
 * XREFs of ?Update@CRgnGeometryProxy@@QEAAJPEBUtagRECT@@I@Z
 * Callers:
 *     ?CreateGeometryFromHRGN@ResourceHelper@@SAJPEAUHRGN__@@PEAPEAVCRgnGeometryProxy@@@Z
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRgnGeometryProxy::Update(CRgnGeometryProxy *this, const struct tagRECT *a2, unsigned int a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, const struct tagRECT *, _QWORD, _DWORD, _DWORD))(**((_QWORD **)this + 2) + 488LL))(
           *((_QWORD *)this + 2),
           *((unsigned int *)this + 6),
           a2,
           a3,
           0,
           0);
}
