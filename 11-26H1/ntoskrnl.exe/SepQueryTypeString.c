/*
 * XREFs of SepQueryTypeString
 * Callers:
 *     SeOpenObjectAuditAlarmWithTransaction
 *     SeOpenObjectForDeleteAuditAlarmWithTransaction
 *     SepAdtObjectReferenceAuditAlarm
 *     SeSecurityDescriptorChangedAuditAlarm
 *     SeTokenDefaultDaclChangedAuditAlarm
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ObQueryTypeName
 */

__int64 __fastcall SepQueryTypeString(__int64 a1, PVOID *a2)
{
  __int64 result; // rax
  UNICODE_STRING *Pool2; // rax
  UNICODE_STRING v6; // [rsp+20h] [rbp-18h] BYREF
  SIZE_T NumberOfBytes; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  LODWORD(NumberOfBytes) = 0;
  v6 = 0LL;
  result = ObQueryTypeName(a1, &v6, 0, &NumberOfBytes);
  if ( (_DWORD)result == -1073741820 )
  {
    Pool2 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'nTeS');
    *a2 = Pool2;
    if ( Pool2 )
    {
      result = ObQueryTypeName(a1, Pool2, NumberOfBytes, &NumberOfBytes);
      if ( (int)result < 0 )
      {
        ExFreePoolWithTag(*a2, 0);
        result = 0LL;
        *a2 = 0LL;
      }
    }
    else
    {
      return 3221225626LL;
    }
  }
  return result;
}
