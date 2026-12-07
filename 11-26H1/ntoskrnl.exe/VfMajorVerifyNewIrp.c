/*
 * XREFs of VfMajorVerifyNewIrp
 * Callers:
 *     IovpCallDriver1
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall VfMajorVerifyNewIrp(__int64 a1, __int64 a2, _BYTE *a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rax
  __int64 result; // rax

  if ( *a3 > 0x1Bu )
  {
    v9 = (*a3 != 0xFF) + 28LL;
  }
  else
  {
    v9 = (unsigned __int8)*a3;
  }
  if ( *((_QWORD *)&unk_140FF4660 + 12 * v9) )
  {
    guard_dispatch_icall_no_overrides(a1);
  }
  result = qword_140FF50E0;
  if ( qword_140FF50E0 )
  {
    return guard_dispatch_icall_no_overrides(a1, a2, a3, a4, a5);
  }
  return result;
}
