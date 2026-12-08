/*
 * XREFs of PspCheckCpuPartitionCreateAccess
 * Callers:
 *     PsCreateCpuPartition
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SeAccessCheckWithHint
 *     SeCreateAccessState
 *     SeDeleteAccessState
 */

__int64 __fastcall PspCheckCpuPartitionCreateAccess(char a1)
{
  __int64 result; // rax
  unsigned int v3; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v4[3]; // [rsp+64h] [rbp-9Ch] BYREF
  _QWORD v5[4]; // [rsp+70h] [rbp-90h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT v6[4]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v7[28]; // [rsp+110h] [rbp+10h] BYREF

  memset_0(v5, 0, 0xA0uLL);
  memset_0(v7, 0, sizeof(v7));
  v4[0] = 0;
  v3 = 0;
  if ( !a1 )
  {
    return 0LL;
  }
  result = SeCreateAccessState(v5, v7, 0x2000000, &PsCpuPartitionType->TypeInfo.GenericMapping.GenericRead);
  v3 = result;
  if ( (int)result >= 0 )
  {
    SeAccessCheckWithHint(
      PsCpuPartitionDefaultSd,
      7,
      v6,
      0,
      0x2000000,
      0,
      0LL,
      &PsCpuPartitionType->TypeInfo.GenericMapping,
      a1,
      v4,
      (int *)&v3);
    SeDeleteAccessState((__int64)v5);
    return v3;
  }
  return result;
}
