/*
 * XREFs of ??1CContentResourceState@@UEAA@XZ
 * Callers:
 *     ??_ECContentResourceState@@UEAAPEAXI@Z
 * Callees:
 *     ??1CFlipResourceState@@MEAA@XZ
 *     ?Release@CFlipPropertySetBase@@QEAAKXZ
 *     ?Release@CFlipResource@@QEAAKXZ
 *     ?RemoveUsageReference@CPoolBufferResource@@QEAAXXZ
 */

void __fastcall CContentResourceState::~CContentResourceState(CContentResourceState *this)
{
  CFlipPropertySetBase *v2; // rcx
  CPoolBufferResource *v3; // rcx

  *(_QWORD *)this = &CContentResourceState::`vftable';
  v2 = (CFlipPropertySetBase *)*((_QWORD *)this + 5);
  if ( v2 )
  {
    CFlipPropertySetBase::Release(v2);
    *((_BYTE *)this + 64) |= 1u;
    *((_QWORD *)this + 5) = 0LL;
  }
  v3 = (CPoolBufferResource *)*((_QWORD *)this + 6);
  if ( v3 )
  {
    CPoolBufferResource::RemoveUsageReference(v3);
    CFlipResource::Release(*((CFlipResource **)this + 6));
    *((_BYTE *)this + 64) |= 1u;
    *((_QWORD *)this + 6) = 0LL;
  }
  CFlipResourceState::~CFlipResourceState((CFlipResource **)this);
}
