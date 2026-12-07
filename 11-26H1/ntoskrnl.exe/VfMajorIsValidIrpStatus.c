/*
 * XREFs of VfMajorIsValidIrpStatus
 * Callers:
 *     ViGenericVerifyIrpStackDownward
 *     ViGenericVerifyIrpStackUpward
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall VfMajorIsValidIrpStatus(_BYTE *a1, unsigned int a2)
{
  __int64 v4; // rax

  if ( *a1 > 0x1Bu )
  {
    v4 = (*a1 != 0xFF) + 28LL;
  }
  else
  {
    v4 = (unsigned __int8)*a1;
  }
  if ( (!*((_QWORD *)&unk_140FF4650 + 12 * v4) || (unsigned int)guard_dispatch_icall_no_overrides((__int64)a1))
    && qword_140FF50D0 )
  {
    return guard_dispatch_icall_no_overrides((__int64)a1, a2);
  }
  else
  {
    return 0LL;
  }
}
