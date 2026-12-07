/*
 * XREFs of RtlDefaultNpAcl
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     NtQueryInformationToken
 *     RtlAllocateHeap_0
 *     RtlCreateAcl
 *     RtlFreeHeap_0
 *     RtlGetAppContainerParent
 *     RtlGetAppContainerSidType
 *     RtlpAddKnownAce
 */

NTSTATUS RtlDefaultNpAcl(PACL *Acl)
{
  unsigned __int8 *v2; // rsi
  PVOID Heap_0; // r15
  int v4; // ebx
  PVOID v5; // rdi
  int v6; // ecx
  int v7; // edx
  int v8; // ecx
  ULONG v9; // ebx
  ACL *v10; // rax
  ACL *v11; // rcx
  ACL *v12; // rcx
  ACL *v13; // rcx
  ACL *v14; // rcx
  NTSTATUS AppContainerParent; // eax
  int TokenInformation; // [rsp+30h] [rbp-38h] BYREF
  ULONG ReturnLength; // [rsp+34h] [rbp-34h] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+38h] [rbp-30h] BYREF
  _BYTE AppContainerSidParent[12]; // [rsp+40h] [rbp-28h] BYREF
  int v21; // [rsp+4Ch] [rbp-1Ch]

  ReturnLength = 0;
  TokenInformation = 0;
  v2 = 0LL;
  *Acl = 0LL;
  *(_QWORD *)AppContainerSidParent = 0LL;
  AppContainerSidType = NotAppContainerSidType;
  Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, 0x4CuLL);
  if ( Heap_0 )
  {
    v4 = NtQueryInformationToken((HANDLE)0xFFFFFFFFFFFFFFFALL, TokenOwner, Heap_0, 0x4Cu, &ReturnLength);
    if ( v4 < 0 )
    {
      goto LABEL_19;
    }
    TokenInformation = 0;
    v5 = 0LL;
    if ( NtQueryInformationToken(
           (HANDLE)0xFFFFFFFFFFFFFFFALL,
           TokenIsAppContainer,
           &TokenInformation,
           4u,
           &ReturnLength) < 0
      || !TokenInformation )
    {
      goto LABEL_5;
    }
    v5 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, 0x4CuLL);
    if ( !v5 )
    {
      v4 = -1073741801;
LABEL_17:
      if ( v2 )
      {
        RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v2);
      }
LABEL_19:
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
      if ( v4 >= 0 )
      {
        return v4;
      }
      goto LABEL_29;
    }
    v4 = NtQueryInformationToken((HANDLE)0xFFFFFFFFFFFFFFFALL, TokenAppContainerSid, v5, 0x4Cu, &ReturnLength);
    if ( v4 >= 0 )
    {
      v4 = RtlGetAppContainerSidType(*(PSID *)v5, &AppContainerSidType);
      if ( v4 >= 0 )
      {
        if ( AppContainerSidType != ChildAppContainerSidType
          || (AppContainerParent = RtlGetAppContainerParent(*(PSID *)v5, (PSID *)AppContainerSidParent),
              v2 = *(unsigned __int8 **)AppContainerSidParent,
              v4 = AppContainerParent,
              AppContainerParent >= 0) )
        {
LABEL_5:
          if ( v5 )
          {
            v6 = 4 * *(unsigned __int8 *)(*(_QWORD *)v5 + 1LL);
            v7 = v6 + 68;
            v8 = v6 + 84;
          }
          else
          {
            v7 = 52;
            v8 = 68;
          }
          if ( v2 )
          {
            v7 = v8 + 4 * v2[1];
          }
          v9 = v7 + 4 * (*(unsigned __int8 *)(*(_QWORD *)Heap_0 + 1LL) + 14);
          v10 = (ACL *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, v9);
          *Acl = v10;
          if ( v10 )
          {
            RtlCreateAcl(v10, v9, 2u);
            v11 = *Acl;
            *(_QWORD *)AppContainerSidParent = 0x500000000000101LL;
            *(_DWORD *)&AppContainerSidParent[8] = 18;
            RtlpAddKnownAce(v11, 2u, 0, 0x10000000, AppContainerSidParent, 0);
            v12 = *Acl;
            *(_QWORD *)AppContainerSidParent = 0x500000000000201LL;
            *(_DWORD *)&AppContainerSidParent[8] = 32;
            v21 = 544;
            RtlpAddKnownAce(v12, 2u, 0, 0x10000000, AppContainerSidParent, 0);
            if ( v5 )
            {
              RtlpAddKnownAce(*Acl, 2u, 0, 0x10000000, *(unsigned __int8 **)v5, 0);
            }
            if ( v2 )
            {
              RtlpAddKnownAce(*Acl, 2u, 0, 0x10000000, v2, 0);
            }
            RtlpAddKnownAce(*Acl, 2u, 0, 0x10000000, *(unsigned __int8 **)Heap_0, 0);
            v13 = *Acl;
            *(_DWORD *)AppContainerSidParent = 257;
            *(_QWORD *)&AppContainerSidParent[4] = 0x1000000LL;
            RtlpAddKnownAce(v13, 2u, 0, 0x80000000, AppContainerSidParent, 0);
            v14 = *Acl;
            *(_QWORD *)AppContainerSidParent = 0x500000000000101LL;
            *(_DWORD *)&AppContainerSidParent[8] = 7;
            RtlpAddKnownAce(v14, 2u, 0, 0x80000000, AppContainerSidParent, 0);
            v4 = 0;
          }
          else
          {
            v4 = -1073741801;
          }
          if ( !v5 )
          {
            goto LABEL_17;
          }
        }
      }
    }
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v5);
    goto LABEL_17;
  }
  v4 = -1073741801;
LABEL_29:
  if ( *Acl )
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, *Acl);
    *Acl = 0LL;
  }
  return v4;
}
