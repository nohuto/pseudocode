/*
 * XREFs of SepProbeAndCaptureString_U
 * Callers:
 *     NtCloseObjectAuditAlarm
 *     NtDeleteObjectAuditAlarm
 *     NtOpenObjectAuditAlarm
 *     NtPrivilegedServiceAuditAlarm
 *     NtPrivilegeObjectAuditAlarm
 *     SepAccessCheckAndAuditAlarm
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     memmove
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 */

__int64 __fastcall SepProbeAndCaptureString_U(unsigned int *a1, __int64 a2)
{
  unsigned int v4; // ebx
  unsigned __int16 ULongFromUser; // si
  __int64 ULong64FromUser; // rax
  const void *v7; // r14
  _WORD *Pool2; // rax

  *(_QWORD *)a2 = 0LL;
  v4 = 0;
  ULongFromUser = RtlReadULongFromUser(a1);
  ULong64FromUser = RtlReadULong64FromUser((__int64)(a1 + 2));
  v7 = (const void *)ULong64FromUser;
  if ( ULongFromUser && (ULong64FromUser & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  if ( (ULongFromUser & 1) != 0 || ULongFromUser == 65534 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, ULongFromUser + 16LL, 'sUeS');
    *(_QWORD *)a2 = Pool2;
    if ( Pool2 )
    {
      *Pool2 = ULongFromUser;
      *(_WORD *)(*(_QWORD *)a2 + 2LL) = ULongFromUser;
      *(_QWORD *)(*(_QWORD *)a2 + 8LL) = *(_QWORD *)a2 + 16LL;
      if ( ULongFromUser )
      {
        memmove(*(void **)(*(_QWORD *)a2 + 8LL), v7, ULongFromUser);
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v4;
}
