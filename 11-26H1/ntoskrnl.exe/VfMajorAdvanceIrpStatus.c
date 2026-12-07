/*
 * XREFs of VfMajorAdvanceIrpStatus
 * Callers:
 *     IovpCompleteRequest2
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall VfMajorAdvanceIrpStatus(_BYTE *a1, unsigned int a2, __int64 a3)
{
  __int64 v6; // rax

  if ( VfVerifyMode <= 2 || (MmVerifierData & 0x1000) == 0 )
  {
    return 0LL;
  }
  if ( *a1 > 0x1Bu )
  {
    v6 = (*a1 != 0xFF) + 28LL;
  }
  else
  {
    v6 = (unsigned __int8)*a1;
  }
  if ( *((_QWORD *)&unk_140FF4648 + 12 * v6) && (unsigned int)guard_dispatch_icall_no_overrides((__int64)a1) )
  {
    return 1LL;
  }
  if ( *((_QWORD *)&xmmword_140FF50C0 + 1) )
  {
    return guard_dispatch_icall_no_overrides((__int64)a1, a2, a3);
  }
  else
  {
    return 0LL;
  }
}
