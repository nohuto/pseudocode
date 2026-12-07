/*
 * XREFs of CmpHiveRootSecurityDescriptor
 * Callers:
 *     CmInitSystem1
 *     CmpCreateRegistryRoot
 *     CmpFinishSystemHivesLoad
 *     CmpInitializePreloadedHives
 *     CmpSetVersionData
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlCreateAcl
 *     RtlDeriveCapabilitySidsFromName
 *     RtlGetAce
 *     RtlInitializeSid
 *     RtlpAddKnownAce
 *     RtlSubAuthoritySid
 */

char *CmpHiveRootSecurityDescriptor()
{
  unsigned __int8 *Pool2; // rbx
  unsigned __int8 *v1; // r13
  unsigned __int8 *v2; // rsi
  unsigned __int8 *v3; // r15
  unsigned __int8 *v4; // rax
  unsigned __int8 *v5; // r12
  ACL *v6; // rax
  ACL *v7; // rdi
  NTSTATUS Acl; // eax
  int v9; // eax
  SIZE_T v10; // rdx
  char *v11; // rax
  char *v12; // rsi
  __int16 v13; // ax
  __int16 v14; // ax
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+30h] [rbp-89h] BYREF
  PVOID Ace; // [rsp+38h] [rbp-81h] BYREF
  size_t v18; // [rsp+40h] [rbp-79h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+48h] [rbp-71h] BYREF
  PVOID P; // [rsp+58h] [rbp-61h]
  unsigned __int8 CapabilitySid[48]; // [rsp+60h] [rbp-59h] BYREF
  char CapabilityGroupSid[48]; // [rsp+90h] [rbp-29h] BYREF

  *(_QWORD *)&UnicodeString.Length = 1703960LL;
  UnicodeString.Buffer = L"registryRead";
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  LODWORD(v18) = 0;
  WORD2(v18) = 3840;
  Ace = 0LL;
  Pool2 = (unsigned __int8 *)ExAllocatePool2(POOL_FLAG_PAGED, 0xCuLL, '  MC');
  v1 = (unsigned __int8 *)ExAllocatePool2(POOL_FLAG_PAGED, 0xCuLL, '  MC');
  P = ExAllocatePool2(POOL_FLAG_PAGED, 0xCuLL, '  MC');
  v2 = (unsigned __int8 *)P;
  v3 = (unsigned __int8 *)ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, '  MC');
  v4 = (unsigned __int8 *)ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, '  MC');
  v5 = v4;
  if ( !Pool2 || !v1 || !P || !v3 || !v4 )
  {
    KeBugCheckEx(0x51u, 0xBuLL, 1uLL, 0LL, 0LL);
  }
  *(_DWORD *)Pool2 = 257;
  *((_DWORD *)Pool2 + 1) = 0x1000000;
  if ( RtlInitializeSid(v1, &IdentifierAuthority, 1u) < 0
    || RtlInitializeSid(v2, &IdentifierAuthority, 1u) < 0
    || RtlInitializeSid(v3, &IdentifierAuthority, 2u) < 0
    || RtlInitializeSid(v5, (PSID_IDENTIFIER_AUTHORITY)&v18, 2u) < 0 )
  {
    KeBugCheckEx(0x51u, 0xBuLL, 2uLL, 0LL, 0LL);
  }
  *RtlSubAuthoritySid(Pool2, 0) = 0;
  *RtlSubAuthoritySid(v1, 0) = 12;
  *RtlSubAuthoritySid(v2, 0) = 18;
  *RtlSubAuthoritySid(v3, 0) = 32;
  *RtlSubAuthoritySid(v3, 1u) = 544;
  *RtlSubAuthoritySid(v5, 0) = 2;
  *RtlSubAuthoritySid(v5, 1u) = 1;
  if ( RtlDeriveCapabilitySidsFromName(&UnicodeString, CapabilityGroupSid, CapabilitySid) < 0 )
  {
    KeBugCheckEx(0x51u, 0xBuLL, 3uLL, 0LL, 0LL);
  }
  *(_DWORD *)IdentifierAuthority.Value = 4 * (CapabilitySid[1] + v1[1] + v2[1] + v3[1] + v5[1] + Pool2[1]) + 104;
  v18 = *(unsigned int *)IdentifierAuthority.Value;
  v6 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, *(unsigned int *)IdentifierAuthority.Value, '  MC');
  v7 = v6;
  if ( !v6 )
  {
    KeBugCheckEx(0x51u, 0xBuLL, 4uLL, 0LL, 0LL);
  }
  Acl = RtlCreateAcl(v6, *(ULONG *)IdentifierAuthority.Value, 2u);
  if ( Acl < 0 )
  {
    KeBugCheckEx(0x51u, 0xBuLL, 5uLL, Acl, 0LL);
  }
  v9 = RtlpAddKnownAce(v7, 2u, 0, 983103, v2, 0);
  if ( v9 < 0
    || (v9 = RtlpAddKnownAce(v7, 2u, 0, 983103, v3, 0), v9 < 0)
    || (v9 = RtlpAddKnownAce(v7, 2u, 0, 131097, Pool2, 0), v9 < 0)
    || (v9 = RtlpAddKnownAce(v7, 2u, 0, 131097, v1, 0), v9 < 0)
    || (v9 = RtlpAddKnownAce(v7, 2u, 0, 131097, v5, 0), v9 < 0)
    || (v9 = RtlpAddKnownAce(v7, 2u, 0, 131097, CapabilitySid, 0), v9 < 0) )
  {
    KeBugCheckEx(0x51u, 0xBuLL, 6uLL, v9, 0LL);
  }
  RtlGetAce(v7, 0, &Ace);
  *((_BYTE *)Ace + 1) |= 2u;
  RtlGetAce(v7, 1u, &Ace);
  *((_BYTE *)Ace + 1) |= 2u;
  RtlGetAce(v7, 2u, &Ace);
  *((_BYTE *)Ace + 1) |= 2u;
  RtlGetAce(v7, 3u, &Ace);
  *((_BYTE *)Ace + 1) |= 2u;
  RtlGetAce(v7, 4u, &Ace);
  *((_BYTE *)Ace + 1) |= 2u;
  RtlGetAce(v7, 5u, &Ace);
  v10 = v18 + 40;
  *((_BYTE *)Ace + 1) |= 2u;
  v11 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v10, '  MC');
  v12 = v11;
  if ( !v11 )
  {
    KeBugCheckEx(0x51u, 0xBuLL, 7uLL, 0LL, 0LL);
  }
  memmove(v11 + 40, v7, v18);
  *(_OWORD *)v12 = 0LL;
  *((_OWORD *)v12 + 1) = 0LL;
  *((_QWORD *)v12 + 4) = 0LL;
  v13 = *((_WORD *)v12 + 1);
  *v12 = 1;
  if ( v13 < 0 )
  {
    ExFreePoolWithTag(v12, 0);
    KeBugCheckEx(0x51u, 0xBuLL, 9uLL, 0xFFFFFFFFC0000079uLL, 0LL);
  }
  v14 = v13 | 4;
  if ( v12 != (char *)-40LL )
  {
    *((_QWORD *)v12 + 4) = v12 + 40;
  }
  *((_WORD *)v12 + 1) = v14 & 0xFFF7;
  ExFreePoolWithTag(Pool2, 0);
  ExFreePoolWithTag(v1, 0);
  ExFreePoolWithTag(P, 0);
  ExFreePoolWithTag(v3, 0);
  ExFreePoolWithTag(v5, 0);
  ExFreePoolWithTag(v7, 0);
  return v12;
}
