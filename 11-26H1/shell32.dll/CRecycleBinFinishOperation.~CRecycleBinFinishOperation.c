/*
 * XREFs of ??1CRecycleBinFinishOperation@@AEAA@XZ
 * Callers:
 *     ?Release@CRecycleBinFinishOperation@@UEAAKXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CRecycleBinFinishOperation::~CRecycleBinFinishOperation(CRecycleBinFinishOperation *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CRecycleBinFinishOperation::`vftable';
  v2 = *((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 16LL))(*((_QWORD *)this + 4));
}
