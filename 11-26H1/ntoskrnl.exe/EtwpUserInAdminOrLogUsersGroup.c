/*
 * XREFs of EtwpUserInAdminOrLogUsersGroup
 * Callers:
 *     EtwSetPerformanceTraceInformation
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlCheckTokenMembership
 *     RtlLengthRequiredSid
 */

bool EtwpUserInAdminOrLogUsersGroup()
{
  bool result; // al
  ULONG v1; // eax
  _DWORD *Pool2; // rax
  void *v3; // rdi
  NTSTATUS v4; // ebx
  BOOLEAN IsMember; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+38h] [rbp+10h]

  IsMember = 0;
  if ( RtlCheckTokenMembership(0LL, SeAliasAdminsSid, &IsMember) >= 0 && IsMember )
  {
    return 1;
  }
  v6 = 0x22E00000020LL;
  v1 = RtlLengthRequiredSid(2u);
  Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, v1, 'bPtR');
  v3 = Pool2;
  result = Pool2
        && (*Pool2 = 513,
            Pool2[1] = 83886080,
            *((_QWORD *)Pool2 + 1) = v6,
            v4 = RtlCheckTokenMembership(0LL, Pool2, &IsMember),
            ExFreePoolWithTag(v3, 0),
            v4 >= 0)
        && IsMember != 0;
  return result;
}
