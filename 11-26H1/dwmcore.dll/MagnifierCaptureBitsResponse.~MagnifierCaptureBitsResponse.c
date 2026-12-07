/*
 * XREFs of ??1MagnifierCaptureBitsResponse@@UEAA@XZ
 * Callers:
 *     ??_EMagnifierCaptureBitsResponse@@UEAAPEAXI@Z
 * Callees:
 *     ??1CaptureBitsResponse@@MEAA@XZ
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 */

void __fastcall MagnifierCaptureBitsResponse::~MagnifierCaptureBitsResponse(MagnifierCaptureBitsResponse *this)
{
  CResource *v2; // rcx

  *(_QWORD *)this = &MagnifierCaptureBitsResponse::`vftable';
  v2 = (CResource *)*((_QWORD *)this + 190);
  if ( v2 )
  {
    CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v2);
  }
  CaptureBitsResponse::~CaptureBitsResponse(this);
}
