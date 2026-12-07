/*
 * XREFs of ??1CFlipResource@@MEAA@XZ
 * Callers:
 *     ??1CContentResource@@UEAA@XZ
 *     ??1CPoolBufferResource@@UEAA@XZ
 *     ??_ECFlipResource@@MEAAPEAXI@Z
 * Callees:
 *     ?Release@CFlipPropertySetBase@@QEAAKXZ
 */

void __fastcall CFlipResource::~CFlipResource(CFlipResource *this)
{
  CFlipPropertySetBase *v2; // rcx
  __int64 v3; // rax
  unsigned __int64 v4; // r8
  __int64 v5; // rcx
  _QWORD *v6; // rax

  *(_QWORD *)this = &CFlipResource::`vftable';
  v2 = (CFlipPropertySetBase *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    CFlipPropertySetBase::Release(v2);
  }
  v3 = (__int64)this + 16;
  v4 = ((unsigned __int64)this + 8) & -(__int64)(this != 0LL);
  if ( !this )
  {
    v3 = 8LL;
  }
  v5 = *(_QWORD *)v4;
  if ( *(_QWORD *)(*(_QWORD *)v4 + 8LL) != v4 || (v6 = *(_QWORD **)v3, *v6 != v4) )
  {
    __fastfail(3u);
  }
  *v6 = v5;
  *(_QWORD *)(v5 + 8) = v6;
}
