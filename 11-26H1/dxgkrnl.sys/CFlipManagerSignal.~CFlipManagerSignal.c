/*
 * XREFs of ??1CFlipManagerSignal@@UEAA@XZ
 * Callers:
 *     ??_ECFlipManagerSignal@@UEAAPEAXI@Z
 * Callees:
 *     ?ServiceBufferSignals@CFlipManagerSignal@@QEAAXXZ
 */

void __fastcall CFlipManagerSignal::~CFlipManagerSignal(PVOID *this)
{
  PVOID v2; // rcx
  _KEVENT *v3; // rcx
  __int64 v4; // rax
  unsigned __int64 v5; // rdx
  __int64 v6; // rcx
  _QWORD *v7; // rax

  *this = &CFlipManagerSignal::`vftable';
  CFlipManagerSignal::ServiceBufferSignals((CFlipManagerSignal *)this);
  v2 = this[6];
  if ( v2 )
  {
    ObfDereferenceObject(v2);
  }
  v3 = (_KEVENT *)this[3];
  if ( v3 )
  {
    KeSetEvent(v3, 1, 0);
    ObfDereferenceObject(this[3]);
  }
  v4 = (__int64)(this + 2);
  v5 = (unsigned __int64)(this + 1) & -(__int64)(this != 0LL);
  if ( !this )
  {
    v4 = 8LL;
  }
  v6 = *(_QWORD *)v5;
  if ( *(_QWORD *)(*(_QWORD *)v5 + 8LL) != v5 || (v7 = *(_QWORD **)v4, *v7 != v5) )
  {
    __fastfail(3u);
  }
  *v7 = v6;
  *(_QWORD *)(v6 + 8) = v7;
}
