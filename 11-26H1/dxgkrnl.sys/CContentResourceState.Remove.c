/*
 * XREFs of ?Remove@CContentResourceState@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CFlipPropertySetBase@@QEAAKXZ
 *     ?Release@CFlipResource@@QEAAKXZ
 *     ?Remove@CFlipResourceState@@UEAAXXZ
 *     ?RemoveUsageReference@CPoolBufferResource@@QEAAXXZ
 */

void __fastcall CContentResourceState::Remove(CContentResourceState *this)
{
  CPoolBufferResource *v2; // rcx
  CFlipPropertySetBase *v3; // rcx
  char v4; // al

  v2 = (CPoolBufferResource *)*((_QWORD *)this + 6);
  if ( v2 )
  {
    CPoolBufferResource::RemoveUsageReference(v2);
    CFlipResource::Release(*((CFlipResource **)this + 6));
    *((_BYTE *)this + 64) |= 1u;
    *((_QWORD *)this + 6) = 0LL;
  }
  v3 = (CFlipPropertySetBase *)*((_QWORD *)this + 5);
  v4 = *((_BYTE *)this + 64);
  if ( v3 )
  {
    CFlipPropertySetBase::Release(v3);
    v4 = *((_BYTE *)this + 64) | 1;
    *((_QWORD *)this + 5) = 0LL;
  }
  *((_BYTE *)this + 64) = v4 & 0xFE;
  CFlipResourceState::Remove(this);
}
