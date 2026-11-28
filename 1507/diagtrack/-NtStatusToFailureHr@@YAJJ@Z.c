/*
 * XREFs of ?NtStatusToFailureHr@@YAJJ@Z @ 0x18001E384
 * Callers:
 *     ??0BCryptProvider@Diagnostics@Microsoft@@QEAA@PEBG@Z @ 0x1800DA414 (--0BCryptProvider@Diagnostics@Microsoft@@QEAA@PEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtStatusToFailureHr(NTSTATUS a1)
{
  signed int v1; // ecx
  __int64 result; // rax

  v1 = RtlNtStatusToDosError(a1);
  result = (unsigned __int16)v1 | 0x80070000;
  if ( v1 <= 0 )
    return (unsigned int)v1;
  return result;
}
