/*
 * XREFs of RtlpComputeMergedAcl
 * Callers:
 *     RtlpNewSecurityObject
 *     RtlpSetSecurityObject
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlpComputeMergedAcl2
 */

__int64 __fastcall RtlpComputeMergedAcl(
        unsigned __int8 *a1,
        __int16 a2,
        unsigned __int8 *a3,
        __int16 a4,
        unsigned __int8 *a5,
        unsigned __int8 *a6,
        _DWORD *a7,
        int a8,
        PVOID *a9,
        _DWORD *a10)
{
  unsigned int v10; // edi
  unsigned int v11; // eax
  unsigned int i; // esi
  ACL *Acl; // rax
  __int64 v19[11]; // [rsp+60h] [rbp-58h] BYREF

  v10 = 0;
  v11 = 1024;
  LODWORD(v19[0]) = 1024;
  for ( i = 0; ; ++i )
  {
    if ( i >= 2 )
    {
      return v10;
    }
    Acl = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v11, 'cAeS');
    *a9 = Acl;
    if ( !Acl )
    {
      break;
    }
    v10 = RtlpComputeMergedAcl2(a1, a2, a3, a4, a5, a6, a7, a8, (ULONG *)v19, Acl, a10);
    if ( (v10 & 0x80000000) == 0 )
    {
      if ( !LODWORD(v19[0]) )
      {
        ExFreePoolWithTag(*a9, 0);
        *a9 = 0LL;
      }
      return v10;
    }
    ExFreePoolWithTag(*a9, 0);
    *a9 = 0LL;
    if ( v10 != -1073741789 )
    {
      return v10;
    }
    v11 = v19[0];
  }
  return 3221225495LL;
}
