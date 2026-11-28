/*
 * XREFs of ?IsFloppy@CMtPtLocal@@UEAAHXZ @ 0x1801CCC60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMtPtLocal::IsFloppy(CMtPtLocal *this)
{
  __int64 result; // rax

  if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 376LL))(this) )
    return 1LL;
  result = (*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 384LL))(this);
  if ( (_DWORD)result )
    return 1LL;
  return result;
}
