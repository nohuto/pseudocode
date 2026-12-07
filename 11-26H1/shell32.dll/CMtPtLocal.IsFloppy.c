/*
 * XREFs of ?IsFloppy@CMtPtLocal@@UEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMtPtLocal::IsFloppy(CMtPtLocal *this)
{
  __int64 result; // rax

  if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 376LL))(this) )
  {
    return 1LL;
  }
  result = (*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 384LL))(this);
  if ( (_DWORD)result )
  {
    return 1LL;
  }
  return result;
}
