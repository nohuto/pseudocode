/*
 * XREFs of ??0CMagnifier@@AEAA@PEAUHWND__@@HPEAVCVisual@@@Z
 * Callers:
 *     ?Create@CMagnifier@@SAJPEAUHWND__@@HPEAVCVisual@@PEAPEAV1@@Z
 * Callees:
 *     ??0CBaseObject@@QEAA@XZ
 *     ?AddRef@CBaseObject@@QEAAKXZ
 */

CMagnifier *__fastcall CMagnifier::CMagnifier(CMagnifier *this, HWND a2, __int64 a3, struct CVisual *a4)
{
  CBaseObject *v4; // r9
  __int64 v5; // r10
  int v6; // r8d
  __int64 v7; // rdx

  CBaseObject::CBaseObject(this);
  *(_OWORD *)(v5 + 60) = xmmword_180104D60;
  *(_QWORD *)v5 = &CMagnifier::`vftable';
  *(_BYTE *)(v5 + 56) = v6 != 0;
  *(_QWORD *)(v5 + 48) = v7;
  *(_DWORD *)(v5 + 160) = 0;
  *(_QWORD *)(v5 + 16) = v4;
  *(_OWORD *)(v5 + 76) = xmmword_180104D70;
  *(_OWORD *)(v5 + 92) = xmmword_180104D80;
  *(_OWORD *)(v5 + 108) = xmmword_180104D90;
  *(_OWORD *)(v5 + 124) = xmmword_180104DA0;
  *(_OWORD *)(v5 + 140) = xmmword_180104DB0;
  *(_DWORD *)(v5 + 156) = 1065353216;
  if ( v4 )
  {
    CBaseObject::AddRef(v4);
  }
  return (CMagnifier *)v5;
}
