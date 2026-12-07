/*
 * XREFs of PspInitializeSystemPartitionPhase0
 * Callers:
 *     PspInitPhase0
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PsCreatePartition
 *     RtlAddAccessAllowedAce
 *     RtlCreateAcl
 *     RtlCreateSecurityDescriptor
 *     RtlSetDaclSecurityDescriptor
 */

__int64 PspInitializeSystemPartitionPhase0()
{
  int Acl; // ebx
  ULONG v1; // ebx
  ACL *Pool2; // rax
  ACL *v3; // rdi
  _QWORD v5[2]; // [rsp+30h] [rbp-19h] BYREF
  _OWORD SecurityDescriptor[2]; // [rsp+40h] [rbp-9h] BYREF
  __int64 v7; // [rsp+60h] [rbp+17h]
  int v8[4]; // [rsp+68h] [rbp+1Fh] BYREF
  __m256i v9; // [rsp+78h] [rbp+2Fh] BYREF

  v5[0] = 4194366LL;
  v7 = 0LL;
  memset(&v9, 0, 28);
  v5[1] = L"\\KernelObjects\\MemoryPartition0";
  *(_OWORD *)v8 = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  Acl = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
  if ( Acl >= 0 )
  {
    v1 = 4 * *((unsigned __int8 *)SeAliasAdminsSid + 1) + 28;
    Pool2 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v1, 'lcaD');
    v3 = Pool2;
    if ( Pool2 )
    {
      Acl = RtlCreateAcl(Pool2, v1, 2u);
      if ( Acl >= 0 )
      {
        Acl = RtlAddAccessAllowedAce(v3, 2u, 0x1F0003u, SeAliasAdminsSid);
        if ( Acl >= 0 )
        {
          Acl = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v3, 0);
          if ( Acl >= 0 )
          {
            v9.m256i_i64[0] = (__int64)v5;
            v8[0] = 48;
            v9.m256i_i64[2] = (__int64)SecurityDescriptor;
            *(_QWORD *)&v8[2] = 0LL;
            v9.m256i_i32[2] = 512;
            v9.m256i_i64[3] = 0LL;
            Acl = PsCreatePartition(0LL, 0LL, 2031619, v8, 0, 1);
          }
        }
      }
      ExFreePoolWithTag(v3, 0);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)Acl;
}
