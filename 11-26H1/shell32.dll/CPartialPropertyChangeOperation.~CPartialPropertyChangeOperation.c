/*
 * XREFs of ??1CPartialPropertyChangeOperation@@AEAA@XZ
 * Callers:
 *     ?Release@CPartialPropertyChangeOperation@@UEAAKXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CPartialPropertyChangeOperation::~CPartialPropertyChangeOperation(
        CPartialPropertyChangeOperation *this)
{
  __int64 v1; // rdx

  *(_QWORD *)this = &CPartialPropertyChangeOperation::`vftable'{for `IPropertyChange'};
  *((_QWORD *)this + 1) = &CPartialPropertyChangeOperation::`vftable'{for `IPropertyChangePriv'};
  v1 = *((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
}
