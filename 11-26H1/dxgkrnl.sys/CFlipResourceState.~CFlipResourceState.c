/*
 * XREFs of ??1CFlipResourceState@@MEAA@XZ
 * Callers:
 *     ??1CContentResourceState@@UEAA@XZ
 *     ??_ECFlipResourceState@@MEAAPEAXI@Z
 *     ??_GCPoolBufferResourceState@@UEAAPEAXI@Z
 * Callees:
 *     ?Release@CFlipResource@@QEAAKXZ
 */

void __fastcall CFlipResourceState::~CFlipResourceState(CFlipResource **this)
{
  __int64 v1; // rax
  unsigned __int64 v2; // r8
  __int64 v3; // rdx
  _QWORD *v4; // rax

  *this = (CFlipResource *)&CFlipResourceState::`vftable';
  v1 = (__int64)(this + 2);
  v2 = (unsigned __int64)(this + 1) & -(__int64)(this != 0LL);
  if ( !this )
  {
    v1 = 8LL;
  }
  v3 = *(_QWORD *)v2;
  if ( *(_QWORD *)(*(_QWORD *)v2 + 8LL) != v2 || (v4 = *(_QWORD **)v1, *v4 != v2) )
  {
    __fastfail(3u);
  }
  *v4 = v3;
  *(_QWORD *)(v3 + 8) = v4;
  CFlipResource::Release(this[3]);
}
