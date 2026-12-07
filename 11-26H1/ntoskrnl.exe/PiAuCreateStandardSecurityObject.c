/*
 * XREFs of PiAuCreateStandardSecurityObject
 * Callers:
 *     IopInitializePlugPlayServices
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     PiAuAllocateAndInitializeSid
 *     RtlAbsoluteToSelfRelativeSD
 *     RtlAddAccessAllowedAceEx
 *     RtlAddAccessDeniedAceEx
 *     RtlCreateAcl
 *     RtlCreateSecurityDescriptor
 *     RtlLengthSecurityDescriptor
 *     RtlSetDaclSecurityDescriptor
 *     RtlSetGroupSecurityDescriptor
 *     RtlSetOwnerSecurityDescriptor
 *     RtlValidSecurityDescriptor
 *     RtlValidSid
 */

__int64 __fastcall PiAuCreateStandardSecurityObject(PSID *a1)
{
  ACL *v2; // rdi
  void *v3; // r15
  __int64 v4; // rsi
  __int64 v5; // r12
  PVOID *v6; // r13
  int Acl; // ebx
  _DWORD *v8; // rcx
  __int64 v9; // r8
  __int64 i; // rsi
  PVOID *v11; // r13
  _DWORD *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rdx
  int v15; // r9d
  unsigned __int8 *v16; // rax
  int v17; // r8d
  ULONG v18; // ebx
  ACL *Pool2; // rax
  __int64 j; // rsi
  __int64 k; // rsi
  ULONG v22; // eax
  PVOID v23; // rax
  __int64 m; // rsi
  PSID v25; // rcx
  _SID_IDENTIFIER_AUTHORITY BufferLength; // [rsp+30h] [rbp-D0h] BYREF
  PSID v28; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD SecurityDescriptor[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v30; // [rsp+60h] [rbp-A0h]
  PSID P[26]; // [rsp+70h] [rbp-90h] BYREF

  *(_WORD *)&BufferLength.Value[4] = 1280;
  v2 = 0LL;
  v30 = 0LL;
  *(_DWORD *)BufferLength.Value = 0;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v3 = 0LL;
  memset_0(P, 0, 0xC8uLL);
  v4 = 0LL;
  v28 = 0LL;
  while ( (unsigned int)v4 < 0x19 )
  {
    v5 = 7LL * (unsigned int)v4;
    v6 = &P[v4];
    Acl = PiAuAllocateAndInitializeSid(v6, &BufferLength, PiAuSwDeviceCreateSidSubAuthorities[v5]);
    if ( Acl < 0 )
    {
      goto LABEL_46;
    }
    if ( PiAuSwDeviceCreateSidSubAuthorities[7 * (unsigned int)v4] )
    {
      v8 = *v6;
      v9 = 0LL;
      do
      {
        v8[v9 + 2] = dword_14002FFE4[v5 + v9];
        v9 = (unsigned int)(v9 + 1);
      }
      while ( (unsigned int)v9 < PiAuSwDeviceCreateSidSubAuthorities[7 * (unsigned int)v4] );
    }
    if ( !RtlValidSid(*v6) )
    {
      goto LABEL_9;
    }
    v4 = (unsigned int)(v4 + 1);
  }
  for ( i = 0LL; !(_DWORD)i; i = 1LL )
  {
    v11 = &v28 + i;
    Acl = PiAuAllocateAndInitializeSid(v11, &BufferLength, PiAuLimitedWriteSidSubAuthorities);
    if ( Acl < 0 )
    {
      goto LABEL_46;
    }
    if ( PiAuLimitedWriteSidSubAuthorities )
    {
      v12 = *v11;
      v13 = 0LL;
      do
      {
        v12[v13 + 2] = dword_14002FFBC[v13];
        v13 = (unsigned int)(v13 + 1);
      }
      while ( (unsigned int)v13 < PiAuLimitedWriteSidSubAuthorities );
    }
    if ( !RtlValidSid(*v11) )
    {
      goto LABEL_9;
    }
  }
  v14 = 0LL;
  v15 = 4
      * (*((unsigned __int8 *)*a1 + 1)
       + *((unsigned __int8 *)a1[2] + 1)
       + *((unsigned __int8 *)a1[3] + 1)
       + *((unsigned __int8 *)a1[4] + 1)
       + *((unsigned __int8 *)a1[5] + 1)
       + *((unsigned __int8 *)a1[6] + 1))
      + 104;
  do
  {
    v16 = (unsigned __int8 *)P[v14++];
    v17 = v15 + 4 * v16[1];
    v15 = v17 + 16;
  }
  while ( v14 != 25 );
  _mm_lfence();
  v18 = v17 + 4 * (*((unsigned __int8 *)v28 + 1) + 8);
  Pool2 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v18, '  pP');
  v2 = Pool2;
  if ( !Pool2 )
  {
LABEL_21:
    Acl = -1073741670;
    goto LABEL_46;
  }
  Acl = RtlCreateAcl(Pool2, v18, 2u);
  if ( Acl >= 0 )
  {
    Acl = RtlAddAccessAllowedAceEx(v2, 2u, 0, 0x201E7u, a1[2]);
    if ( Acl >= 0 )
    {
      Acl = RtlAddAccessDeniedAceEx(v2, 2u, 0, 0xF01FFu, a1[3]);
      if ( Acl >= 0 )
      {
        Acl = RtlAddAccessAllowedAceEx(v2, 2u, 0, 0xF01FFu, *a1);
        if ( Acl >= 0 )
        {
          Acl = RtlAddAccessAllowedAceEx(v2, 2u, 0, 0x20125u, a1[4]);
          if ( Acl >= 0 )
          {
            Acl = RtlAddAccessAllowedAceEx(v2, 2u, 0, 0x40u, a1[5]);
            if ( Acl >= 0 )
            {
              Acl = RtlAddAccessAllowedAceEx(v2, 2u, 0, 0x40u, a1[6]);
              if ( Acl >= 0 )
              {
                for ( j = 0LL; (unsigned int)j < 0x19; j = (unsigned int)(j + 1) )
                {
                  Acl = RtlAddAccessAllowedAceEx(v2, 2u, 0, 0x80u, P[j]);
                  if ( Acl < 0 )
                  {
                    goto LABEL_46;
                  }
                }
                for ( k = 0LL; !(_DWORD)k; k = 1LL )
                {
                  Acl = RtlAddAccessAllowedAceEx(v2, 2u, 0, 0x40u, *(&v28 + k));
                  if ( Acl < 0 )
                  {
                    goto LABEL_46;
                  }
                }
                Acl = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
                if ( Acl >= 0 )
                {
                  Acl = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v2, 0);
                  if ( Acl >= 0 )
                  {
                    Acl = RtlSetOwnerSecurityDescriptor(SecurityDescriptor, *a1, 0);
                    if ( Acl >= 0 )
                    {
                      Acl = RtlSetGroupSecurityDescriptor(SecurityDescriptor, *a1, 0);
                      if ( Acl >= 0 )
                      {
                        if ( !RtlValidSecurityDescriptor(SecurityDescriptor)
                          || (v22 = RtlLengthSecurityDescriptor(SecurityDescriptor),
                              *(_DWORD *)BufferLength.Value = v22,
                              v22 < 0x28) )
                        {
LABEL_9:
                          Acl = -1073741595;
                          goto LABEL_46;
                        }
                        v23 = ExAllocatePool2(POOL_FLAG_PAGED, v22, '  pP');
                        v3 = v23;
                        if ( !v23 )
                        {
                          goto LABEL_21;
                        }
                        Acl = RtlAbsoluteToSelfRelativeSD(SecurityDescriptor, v23, (PULONG)BufferLength.Value);
                        if ( Acl >= 0 )
                        {
                          PiAuSecurityObject = v3;
                          v3 = 0LL;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_46:
  for ( m = 0LL; m != 25; ++m )
  {
    v25 = P[m];
    if ( v25 )
    {
      ExFreePoolWithTag(v25, 0);
    }
  }
  if ( v28 )
  {
    ExFreePoolWithTag(v28, 0);
  }
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
  }
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
  return (unsigned int)Acl;
}
