/*
 * XREFs of ?IsFormattable@CMtPtLocal@@UEAAHXZ @ 0x1805A48B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMtPtLocal::IsFormattable(CMtPtLocal *this)
{
  __int64 result; // rax

  if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 456LL))(this) )
    return 1LL;
  if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 352LL))(this) )
    return 1LL;
  if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 368LL))(this) )
    return 1LL;
  result = (*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 432LL))(this);
  if ( (_DWORD)result )
    return 1LL;
  return result;
}
