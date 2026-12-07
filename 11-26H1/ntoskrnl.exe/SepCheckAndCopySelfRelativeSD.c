/*
 * XREFs of SepCheckAndCopySelfRelativeSD
 * Callers:
 *     SeOperationAuditAlarm
 *     SepAdtOpenObjectAuditAlarm
 *     SepAdtStagingEvent
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlAbsoluteToSelfRelativeSD
 *     SepSecurityDescriptorStrictLength
 */

__int64 __fastcall SepCheckAndCopySelfRelativeSD(__int16 *a1, PVOID *a2, ULONG *a3, _BYTE *a4)
{
  NTSTATUS v8; // ebx
  PVOID Pool2; // rax
  __int16 *AbsoluteSecurityDescriptor; // [rsp+60h] [rbp+8h] BYREF

  AbsoluteSecurityDescriptor = a1;
  *a2 = 0LL;
  *a3 = 0;
  *a4 = 0;
  v8 = 0;
  if ( a1 )
  {
    if ( a1[1] >= 0 )
    {
      v8 = RtlAbsoluteToSelfRelativeSD(&AbsoluteSecurityDescriptor, 0LL, a3);
      if ( v8 == STATUS_BUFFER_TOO_SMALL )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, *a3, 'pAeS');
        *a2 = Pool2;
        if ( Pool2 )
        {
          v8 = RtlAbsoluteToSelfRelativeSD(AbsoluteSecurityDescriptor, Pool2, a3);
          if ( v8 >= 0 )
          {
            *a4 = 1;
          }
          else
          {
            ExFreePoolWithTag(*a2, 0);
            *a2 = 0LL;
          }
        }
        else
        {
          return (unsigned int)-1073741670;
        }
      }
    }
    else
    {
      *a3 = SepSecurityDescriptorStrictLength((__int64)a1);
      *a2 = a1;
    }
  }
  return (unsigned int)v8;
}
