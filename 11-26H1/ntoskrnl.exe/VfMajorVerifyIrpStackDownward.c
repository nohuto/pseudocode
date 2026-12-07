/*
 * XREFs of VfMajorVerifyIrpStackDownward
 * Callers:
 *     IovpCallDriver1
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall VfMajorVerifyIrpStackDownward(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4, __int64 a5, __int64 a6)
{
  __int64 v10; // rax
  __int64 result; // rax

  if ( *a4 > 0x1Bu )
  {
    v10 = (*a4 != 0xFF) + 28LL;
  }
  else
  {
    v10 = (unsigned __int8)*a4;
  }
  if ( *((_QWORD *)&unk_140FF4630 + 12 * v10) )
  {
    guard_dispatch_icall_no_overrides(a1);
  }
  result = qword_140FF50B0;
  if ( qword_140FF50B0 )
  {
    return guard_dispatch_icall_no_overrides(a1, a2, a3, a4, *(_QWORD *)(a5 + 8), a5, a6);
  }
  return result;
}
