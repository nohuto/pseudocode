/*
 * XREFs of ??0CFullScreenMagnifier@@AEAA@PEAVCVisual@@@Z
 * Callers:
 *     ?Create@CFullScreenMagnifier@@SAJPEAVCVisual@@PEAPEAV1@@Z
 * Callees:
 *     ??0CBaseObject@@QEAA@XZ
 *     ?AddRef@CBaseObject@@QEAAKXZ
 */

CFullScreenMagnifier *__fastcall CFullScreenMagnifier::CFullScreenMagnifier(
        CFullScreenMagnifier *this,
        struct CVisual *a2)
{
  CBaseObject *v2; // rdx
  __int64 v3; // r8

  CBaseObject::CBaseObject(this);
  *(_OWORD *)(v3 + 52) = xmmword_180104D60;
  *(_QWORD *)v3 = &CFullScreenMagnifier::`vftable';
  *(_QWORD *)(v3 + 24) = 0x3FF0000000000000LL;
  *(_QWORD *)(v3 + 32) = 0LL;
  *(_QWORD *)(v3 + 40) = 0LL;
  *(_DWORD *)(v3 + 48) = 0;
  *(_QWORD *)(v3 + 16) = v2;
  *(_OWORD *)(v3 + 152) = xmmword_180104D60;
  *(_OWORD *)(v3 + 68) = xmmword_180104D70;
  *(_OWORD *)(v3 + 168) = xmmword_180104D70;
  *(_OWORD *)(v3 + 84) = xmmword_180104D80;
  *(_OWORD *)(v3 + 184) = xmmword_180104D80;
  *(_OWORD *)(v3 + 100) = xmmword_180104D90;
  *(_OWORD *)(v3 + 200) = xmmword_180104D90;
  *(_OWORD *)(v3 + 116) = xmmword_180104DA0;
  *(_OWORD *)(v3 + 216) = xmmword_180104DA0;
  *(_OWORD *)(v3 + 132) = xmmword_180104DB0;
  *(_DWORD *)(v3 + 148) = 1065353216;
  *(_OWORD *)(v3 + 232) = xmmword_180104DB0;
  *(_DWORD *)(v3 + 248) = 1065353216;
  if ( v2 )
  {
    CBaseObject::AddRef(v2);
  }
  return (CFullScreenMagnifier *)v3;
}
