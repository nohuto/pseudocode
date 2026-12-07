/*
 * XREFs of ??0ProtectableFromChange@@QEAA@EE@Z
 * Callers:
 *     ??0DMMVIDPNTOPOLOGY@@QEAA@XZ
 * Callees:
 *     ??0?$Vector@_K@@QEAA@_K@Z
 *     ??0?$Vector@TModifyingActionConstraints@ProtectableFromChange@@@@QEAA@_K@Z
 *     _guard_dispatch_icall
 */

ProtectableFromChange *__fastcall ProtectableFromChange::ProtectableFromChange(ProtectableFromChange *this)
{
  unsigned __int8 (__fastcall ***v1)(_QWORD); // rbx
  unsigned __int8 (__fastcall **v3)(_QWORD); // rax
  int v5; // eax

  *((_DWORD *)this + 2) = 0;
  *(_QWORD *)this = &ProtectableFromChange::`vftable';
  v1 = (unsigned __int8 (__fastcall ***)(_QWORD))((char *)this + 24);
  *((_BYTE *)this + 20) = 4;
  *((_WORD *)this + 11) = 0;
  Vector<ProtectableFromChange::ModifyingActionConstraints>::Vector<ProtectableFromChange::ModifyingActionConstraints>((__int64)this + 24);
  Vector<unsigned __int64>::Vector<unsigned __int64>((__int64)this + 64);
  v3 = *v1;
  *((_DWORD *)this + 4) = 1;
  if ( (*v3)(v1) && (**((unsigned __int8 (__fastcall ***)(char *))this + 8))((char *)this + 64) )
  {
    *((_DWORD *)this + 4) = 2;
  }
  else
  {
    v5 = *((_DWORD *)this + 8);
    if ( v5 >= 0 )
    {
      v5 = *((_DWORD *)this + 18);
    }
    *((_DWORD *)this + 2) = v5;
  }
  return this;
}
