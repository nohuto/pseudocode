/*
 * XREFs of SmpCreateSecurityDescriptors
 * Callers:
 *     SmpInit
 * Callees:
 *     __security_check_cookie
 */

__int64 SmpCreateSecurityDescriptors()
{
  NTSTATUS v0; // edi
  ULONG v1; // ebx
  ULONG v2; // esi
  ACL *Heap; // rax
  ACL *v4; // rbx
  NTSTATUS v5; // esi
  ULONG v6; // ebx
  ULONG v7; // ebx
  ULONG v8; // ebx
  ULONG v9; // ebx
  ULONG v10; // r15d
  ACL *v11; // rbx
  ULONG v12; // r12d
  ACL *v13; // r14
  ULONG v14; // ebx
  ULONG v15; // ebx
  ULONG v16; // ebx
  ULONG v17; // ebx
  ULONG v18; // r15d
  ACL *v19; // r14
  ULONG v20; // ebx
  ULONG v21; // r12d
  ACL *v22; // rbx
  ULONG v23; // ebx
  ULONG v24; // ebx
  ULONG v25; // r14d
  ULONG v26; // r14d
  ACL *v27; // rax
  ACL *v28; // rbx
  ACCESS_MASK v29; // eax
  PSECURITY_DESCRIPTOR v30; // rcx
  ULONG v31; // ebx
  ULONG v32; // ebx
  ULONG v33; // r15d
  ULONG v34; // r15d
  ACL *v35; // rbx
  ULONG v36; // r12d
  ACL *v37; // r14
  void *SubAuthority3; // [rsp+28h] [rbp-B1h]
  PVOID Ace; // [rsp+60h] [rbp-79h] BYREF
  PSID v41; // [rsp+68h] [rbp-71h] BYREF
  PSID Sid; // [rsp+70h] [rbp-69h] BYREF
  PSID v43; // [rsp+78h] [rbp-61h] BYREF
  PSID ProcessTrustLabelSid; // [rsp+80h] [rbp-59h] BYREF
  PSID BaseAddress; // [rsp+88h] [rbp-51h] BYREF
  PSID v46; // [rsp+90h] [rbp-49h] BYREF
  PSID v47; // [rsp+98h] [rbp-41h] BYREF
  PSID v48; // [rsp+A0h] [rbp-39h] BYREF
  PSID v49; // [rsp+A8h] [rbp-31h] BYREF
  _SID_IDENTIFIER_AUTHORITY v50; // [rsp+B0h] [rbp-29h] BYREF
  _SID_IDENTIFIER_AUTHORITY v51; // [rsp+B8h] [rbp-21h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+C0h] [rbp-19h] BYREF
  _SID_IDENTIFIER_AUTHORITY v53; // [rsp+C8h] [rbp-11h] BYREF
  _SID_IDENTIFIER_AUTHORITY v54; // [rsp+D0h] [rbp-9h] BYREF
  _SID_IDENTIFIER_AUTHORITY v55; // [rsp+D8h] [rbp-1h] BYREF

  *(_WORD *)&IdentifierAuthority.Value[4] = 256;
  Sid = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v41 = 0LL;
  v49 = 0LL;
  v43 = 0LL;
  BaseAddress = 0LL;
  v46 = 0LL;
  ProcessTrustLabelSid = 0LL;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_DWORD *)v51.Value = 0;
  *(_WORD *)&v51.Value[4] = 3840;
  *(_DWORD *)v50.Value = 0;
  *(_WORD *)&v50.Value[4] = 1280;
  *(_DWORD *)v54.Value = 0;
  *(_WORD *)&v54.Value[4] = 4096;
  *(_DWORD *)v53.Value = 0;
  *(_WORD *)&v53.Value[4] = 768;
  *(_DWORD *)v55.Value = 0;
  *(_WORD *)&v55.Value[4] = 4864;
  Ace = 0LL;
  SmpPrimarySecurityDescriptor = &SmpPrimarySDBody;
  RtlCreateSecurityDescriptor(&SmpPrimarySDBody, 1u);
  SmpLiberalSecurityDescriptor = &SmpLiberalSDBody;
  RtlCreateSecurityDescriptor(&SmpLiberalSDBody, 1u);
  SmpKnownDllsDirSecurityDescriptor = &SmpKnownDllsDirSDBody;
  RtlCreateSecurityDescriptor(&SmpKnownDllsDirSDBody, 1u);
  SmpKnownDllSecurityDescriptor = &SmpKnownDllSDBody;
  RtlCreateSecurityDescriptor(&SmpKnownDllSDBody, 1u);
  SmpKnownDllsSymLinkSecurityDescriptor = &SmpKnownDllsSymLinkSDBody;
  RtlCreateSecurityDescriptor(&SmpKnownDllsSymLinkSDBody, 1u);
  SmpApiPortSecurityDescriptor = &SmpApiPortSDBody;
  RtlCreateSecurityDescriptor(&SmpApiPortSDBody, 1u);
  v0 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 1u, 0, 0, 0, 0, 0, 0, 0, 0, &Sid);
  if ( v0 >= 0 )
  {
    v0 = RtlAllocateAndInitializeSid(&v51, 2u, 2u, 1u, 0, 0, 0, 0, 0, 0, &v47);
    if ( v0 >= 0 )
    {
      v0 = RtlAllocateAndInitializeSid(&v51, 2u, 2u, 2u, 0, 0, 0, 0, 0, 0, &v48);
      if ( v0 >= 0 )
      {
        v0 = RtlAllocateAndInitializeSid(&v50, 2u, 0x20u, 0x220u, 0, 0, 0, 0, 0, 0, &v41);
        if ( v0 >= 0 )
        {
          v0 = RtlAllocateAndInitializeSid(&v53, 1u, 0, 0, 0, 0, 0, 0, 0, 0, &v46);
          if ( v0 >= 0 )
          {
            v0 = RtlAllocateAndInitializeSid(&v50, 1u, 0xCu, 0, 0, 0, 0, 0, 0, 0, &v43);
            if ( v0 >= 0 )
            {
              v0 = RtlAllocateAndInitializeSid(&v50, 1u, 0x12u, 0, 0, 0, 0, 0, 0, 0, &v49);
              if ( v0 >= 0 )
              {
                v0 = RtlAllocateAndInitializeSid(&v54, 1u, 0x1000u, 0, 0, 0, 0, 0, 0, 0, &BaseAddress);
                if ( v0 >= 0 )
                {
                  v0 = RtlAllocateAndInitializeSid(&v55, 2u, 0x200u, 0x2000u, 0, 0, 0, 0, 0, 0, &ProcessTrustLabelSid);
                  if ( v0 < 0 )
                  {
                    ProcessTrustLabelSid = 0LL;
                    goto LABEL_47;
                  }
                  v1 = RtlLengthSid(v49);
                  v2 = v1 + RtlLengthSid(v41) + 32;
                  Heap = (ACL *)RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), SmBaseTag, v2);
                  v0 = STATUS_NO_MEMORY;
                  v4 = Heap;
                  if ( Heap )
                  {
                    RtlCreateAcl(Heap, v2, 2u);
                    RtlAddAccessAllowedAce(v4, 2u, 0x10000000u, v41);
                    RtlAddAccessAllowedAce(v4, 2u, 0x10000000u, v49);
                    v5 = RtlSetDaclSecurityDescriptor(SmpApiPortSecurityDescriptor, 1u, v4, 0);
                  }
                  else
                  {
                    v5 = STATUS_NO_MEMORY;
                  }
                  v6 = RtlLengthSid(v43);
                  v7 = RtlLengthSid(v41) + v6;
                  v8 = RtlLengthSid(v48) + v7;
                  v9 = RtlLengthSid(v47) + v8;
                  v10 = v9 + RtlLengthSid(Sid) + 68;
                  v11 = (ACL *)RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), SmBaseTag, v10);
                  if ( !v11 )
                  {
                    v5 = STATUS_NO_MEMORY;
                  }
                  v12 = RtlLengthSid(ProcessTrustLabelSid) + 20;
                  v13 = (ACL *)RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), SmBaseTag, v12);
                  if ( v13 )
                  {
                    if ( v5 >= 0 )
                    {
                      RtlCreateAcl(v11, v10, 2u);
                      RtlAddAccessAllowedAce(v11, 2u, 0x10000000u, v41);
                      RtlAddAccessAllowedAce(v11, 2u, 0xA0000000, Sid);
                      RtlAddAccessAllowedAce(v11, 2u, 0xA0000000, v47);
                      RtlAddAccessAllowedAce(v11, 2u, 0xA0000000, v43);
                      RtlAddAccessAllowedAce(v11, 2u, 0xA0000000, v48);
                      RtlCreateAcl(v13, v12, 2u);
                      RtlAddProcessTrustLabelAce(v13, 2u, 0, ProcessTrustLabelSid, 0x14u, 0x20003u);
                      RtlSetDaclSecurityDescriptor(SmpKnownDllsDirSecurityDescriptor, 1u, v11, 0);
                      RtlSetSaclSecurityDescriptor(SmpKnownDllsDirSecurityDescriptor, 1u, v13, 0);
                      v5 = RtlSetDaclSecurityDescriptor(SmpKnownDllsSymLinkSecurityDescriptor, 1u, v11, 0);
                    }
                  }
                  else
                  {
                    v5 = STATUS_NO_MEMORY;
                  }
                  v14 = RtlLengthSid(v43);
                  v15 = RtlLengthSid(v41) + v14;
                  v16 = RtlLengthSid(v48) + v15;
                  v17 = RtlLengthSid(v47) + v16;
                  v18 = v17 + RtlLengthSid(Sid) + 68;
                  v19 = (ACL *)RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), SmBaseTag, v18);
                  if ( !v19 )
                  {
                    v5 = STATUS_NO_MEMORY;
                  }
                  v20 = RtlLengthSid(ProcessTrustLabelSid);
                  v21 = v20 + RtlLengthSid(BaseAddress) + 32;
                  v22 = (ACL *)RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), SmBaseTag, v21);
                  if ( v22 )
                  {
                    if ( v5 >= 0 )
                    {
                      RtlCreateAcl(v19, v18, 2u);
                      RtlAddAccessAllowedAce(v19, 2u, 0xE0000000, Sid);
                      RtlAddAccessAllowedAce(v19, 2u, 0xE0000000, v47);
                      RtlAddAccessAllowedAce(v19, 2u, 0xE0000000, v48);
                      RtlAddAccessAllowedAce(v19, 2u, 0xE0000000, v43);
                      RtlAddAccessAllowedAce(v19, 2u, 0x10000000u, v41);
                      RtlCreateAcl(v22, v21, 2u);
                      LODWORD(SubAuthority3) = 1;
                      RtlAddMandatoryAce(v22, 2u, 0, (ULONG)BaseAddress, 0x11u, SubAuthority3);
                      v29 = 131087;
                      if ( !SmpHostSmss )
                      {
                        v29 = 196623;
                      }
                      RtlAddProcessTrustLabelAce(v22, 2u, 0, ProcessTrustLabelSid, 0x14u, v29);
                      RtlSetDaclSecurityDescriptor(SmpKnownDllSecurityDescriptor, 1u, v19, 0);
                      v5 = RtlSetSaclSecurityDescriptor(SmpKnownDllSecurityDescriptor, 1u, v22, 0);
                    }
                  }
                  else
                  {
                    v5 = STATUS_NO_MEMORY;
                  }
                  v23 = RtlLengthSid(v43);
                  v24 = RtlLengthSid(v41) + v23;
                  v25 = 2 * (v24 + RtlLengthSid(Sid));
                  v26 = RtlLengthSid(v46) + 92 + v25;
                  v27 = (ACL *)RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), SmBaseTag, v26);
                  v28 = v27;
                  if ( v27 )
                  {
                    if ( v5 >= 0 )
                    {
                      RtlCreateAcl(v27, v26, 2u);
                      RtlAddAccessAllowedAce(v28, 2u, 0xA0000000, Sid);
                      RtlAddAccessAllowedAce(v28, 2u, 0xA0000000, v43);
                      RtlAddAccessAllowedAce(v28, 2u, 0x10000000u, v41);
                      RtlAddAccessAllowedAce(v28, 2u, 0xA0000000, Sid);
                      RtlGetAce(v28, 3u, &Ace);
                      *((_BYTE *)Ace + 1) = 11;
                      RtlAddAccessAllowedAce(v28, 2u, 0xA0000000, v43);
                      RtlGetAce(v28, 4u, &Ace);
                      *((_BYTE *)Ace + 1) = 11;
                      RtlAddAccessAllowedAce(v28, 2u, 0x10000000u, v41);
                      RtlGetAce(v28, 5u, &Ace);
                      *((_BYTE *)Ace + 1) = 11;
                      RtlAddAccessAllowedAce(v28, 2u, 0x10000000u, v46);
                      RtlGetAce(v28, 6u, &Ace);
                      v30 = SmpPrimarySecurityDescriptor;
                      *((_BYTE *)Ace + 1) = 11;
                      v5 = RtlSetDaclSecurityDescriptor(v30, 1u, v28, 0);
                    }
                  }
                  else
                  {
                    v5 = STATUS_NO_MEMORY;
                  }
                  v31 = RtlLengthSid(v43);
                  v32 = RtlLengthSid(v41) + v31;
                  v33 = 2 * (v32 + RtlLengthSid(Sid));
                  v34 = RtlLengthSid(v46) + 92 + v33;
                  v35 = (ACL *)RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), SmBaseTag, v34);
                  if ( !v35 )
                  {
                    v5 = STATUS_NO_MEMORY;
                  }
                  v36 = RtlLengthSid(BaseAddress) + 20;
                  v37 = (ACL *)RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), SmBaseTag, v36);
                  if ( v37 )
                  {
                    v0 = v5;
                    if ( v5 >= 0 )
                    {
                      RtlCreateAcl(v35, v34, 2u);
                      RtlAddAccessAllowedAce(v35, 2u, 0xE0000000, Sid);
                      RtlAddAccessAllowedAce(v35, 2u, 0xE0000000, v43);
                      RtlAddAccessAllowedAce(v35, 2u, 0x10000000u, v41);
                      RtlAddAccessAllowedAce(v35, 2u, 0xE0000000, Sid);
                      RtlGetAce(v35, 3u, &Ace);
                      *((_BYTE *)Ace + 1) = 11;
                      RtlAddAccessAllowedAce(v35, 2u, 0xE0000000, v43);
                      RtlGetAce(v35, 4u, &Ace);
                      *((_BYTE *)Ace + 1) = 11;
                      RtlAddAccessAllowedAce(v35, 2u, 0x10000000u, v41);
                      RtlGetAce(v35, 5u, &Ace);
                      *((_BYTE *)Ace + 1) = 11;
                      RtlAddAccessAllowedAce(v35, 2u, 0x10000000u, v46);
                      RtlGetAce(v35, 6u, &Ace);
                      *((_BYTE *)Ace + 1) = 11;
                      RtlCreateAcl(v37, v36, 2u);
                      LODWORD(SubAuthority3) = 1;
                      RtlAddMandatoryAce(v37, 2u, 0, (ULONG)BaseAddress, 0x11u, SubAuthority3);
                      RtlSetDaclSecurityDescriptor(SmpLiberalSecurityDescriptor, 1u, v35, 0);
                      v0 = RtlSetSaclSecurityDescriptor(SmpLiberalSecurityDescriptor, 1u, v37, 0);
                    }
                  }
                }
                else
                {
                  BaseAddress = 0LL;
                }
              }
              else
              {
                v49 = 0LL;
              }
            }
            else
            {
              v43 = 0LL;
            }
          }
          else
          {
            v46 = 0LL;
          }
        }
        else
        {
          v41 = 0LL;
        }
      }
      else
      {
        v48 = 0LL;
      }
    }
    else
    {
      v47 = 0LL;
    }
  }
  else
  {
    Sid = 0LL;
  }
  if ( ProcessTrustLabelSid )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, ProcessTrustLabelSid);
  }
LABEL_47:
  if ( BaseAddress )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, BaseAddress);
  }
  if ( v46 )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v46);
  }
  if ( v41 )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v41);
  }
  if ( v47 )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v47);
  }
  if ( v48 )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v48);
  }
  if ( Sid )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, Sid);
  }
  if ( v49 )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v49);
  }
  if ( v43 )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v43);
  }
  return (unsigned int)v0;
}
