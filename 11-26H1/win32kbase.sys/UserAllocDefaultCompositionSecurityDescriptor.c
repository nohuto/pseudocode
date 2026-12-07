/*
 * XREFs of UserAllocDefaultCompositionSecurityDescriptor
 * Callers:
 *     ?KernelCreateCompositionInputSink@CompositionInputObject@@SAJPEBUCOMPOSITION_INPUT_SINK_V2@@PEAPEAX@Z
 *     CreateSharedResourceObject
 *     DCompositionCreateLayoutSynchronizationObject
 *     DCompositionCreateSynchronizationObject
 *     NtDCompositionCreateBufferCollection
 * Callees:
 *     ?AllocateLocalSystemSid@@YAJPEAPEAX@Z
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     AllocAce
 *     AllocateWindowManagerSid
 *     GreDeleteFastMutex
 *     memmove
 */

__int64 __fastcall UserAllocDefaultCompositionSecurityDescriptor(int a1, _ACL **a2)
{
  void *v2; // rdi
  PSID v3; // r12
  NTSTATUS v5; // esi
  ULONG v6; // ebx
  SIZE_T v7; // r14
  __int64 v8; // rcx
  char *v9; // rax
  PSID v10; // r8
  int WindowManagerSid; // eax
  int v12; // r15d
  __int64 v13; // rcx
  _ACL *v14; // rax
  _ACL *v15; // r14
  NTSTATUS v16; // ebx
  char *v18; // rax
  char *v19; // rbx
  ULONG v20; // r9d
  unsigned int AceListLength; // r15d
  __int64 v22; // rcx
  __int64 v23; // rcx
  PSID *v24; // r14
  unsigned __int64 v25; // rax
  __int64 v26; // rcx
  PSID *v27; // rbx
  __int64 v28; // rcx
  ULONG v29; // eax
  __int64 v30; // r14
  __int64 v31; // rcx
  char *v32; // rax
  char *v33; // rbx
  ULONG v34; // r9d
  PSID v35; // r8
  ULONG ReturnLength; // [rsp+30h] [rbp-38h] BYREF
  ULONG v37; // [rsp+34h] [rbp-34h] BYREF
  ULONG v38; // [rsp+38h] [rbp-30h] BYREF
  ULONG DestinationSidLength; // [rsp+3Ch] [rbp-2Ch]
  HANDLE Handle; // [rsp+40h] [rbp-28h] BYREF
  PSID Sid; // [rsp+48h] [rbp-20h] BYREF
  PSID v42; // [rsp+50h] [rbp-18h]
  PVOID Buffer; // [rsp+58h] [rbp-10h]
  PSID SourceSid; // [rsp+B8h] [rbp+50h] BYREF
  ULONG TokenInformationLength; // [rsp+C0h] [rbp+58h] BYREF
  int TokenInformation; // [rsp+C8h] [rbp+60h] BYREF

  v2 = 0LL;
  v3 = 0LL;
  Sid = 0LL;
  SourceSid = 0LL;
  Handle = 0LL;
  *a2 = 0LL;
  v5 = AllocateLocalSystemSid(&Sid);
  if ( v5 >= 0 )
  {
    v6 = RtlLengthSid(Sid);
    v7 = v6 + 8;
    v9 = (char *)Win32AllocPoolWithQuotaZInitImpl(v8, v7, 1702064981LL);
    v2 = v9;
    if ( !v9 )
    {
      v2 = 0LL;
      goto LABEL_5;
    }
    v10 = Sid;
    *(_WORD *)v9 = 0;
    *((_WORD *)v9 + 1) = v7;
    *((_DWORD *)v9 + 1) = 0x10000000;
    RtlCopySid(v6, v9 + 8, v10);
    WindowManagerSid = AllocateWindowManagerSid((unsigned __int64 *)&SourceSid);
    v3 = SourceSid;
    v5 = WindowManagerSid;
    if ( WindowManagerSid < 0 )
    {
      goto LABEL_11;
    }
    LODWORD(SourceSid) = RtlLengthSid(SourceSid);
    v12 = (_DWORD)SourceSid + 8;
    v13 = (unsigned int)(v7 + (_DWORD)SourceSid + 8);
    if ( (unsigned int)v13 < (unsigned int)v7 )
    {
      goto LABEL_5;
    }
    v18 = (char *)Win32AllocPoolWithQuotaZInitImpl(v13, (unsigned int)v13, 1702064981LL);
    v19 = v18;
    if ( !v18 )
    {
      goto LABEL_5;
    }
    memmove(v18, v2, (unsigned int)v7);
    GreDeleteFastMutex((char *)v2);
    v20 = (unsigned int)SourceSid;
    AceListLength = v7 + v12;
    *(_WORD *)&v19[v7] = 0;
    TokenInformationLength = AceListLength;
    *(_DWORD *)&v19[v7 + 4] = 3;
    *(_WORD *)&v19[v7 + 2] = v20 + 8;
    RtlCopySid(v20, &v19[v7 + 8], v3);
    v2 = v19;
    if ( !a1 )
    {
LABEL_38:
      if ( AceListLength + 8 >= AceListLength && AceListLength + 48 >= AceListLength + 8 )
      {
        v14 = (_ACL *)Win32AllocPoolWithQuotaZInitImpl(v22, AceListLength + 48, 1702064981LL);
        v15 = v14;
        if ( v14 )
        {
          RtlCreateSecurityDescriptor(v14, 1u);
          if ( RtlCreateAcl(v15 + 5, AceListLength + 8, 2u) >= 0
            && RtlAddAce(v15 + 5, 2u, 0xFFFFFFFF, v2, AceListLength) >= 0 )
          {
            v16 = RtlSetDaclSecurityDescriptor(v15, 1u, v15 + 5, 0);
            RtlSetSaclSecurityDescriptor(v15, 0, 0LL, 0);
            RtlSetOwnerSecurityDescriptor(v15, 0LL, 0);
            RtlSetGroupSecurityDescriptor(v15, 0LL, 0);
            if ( v16 >= 0 )
            {
              *a2 = v15;
              goto LABEL_11;
            }
          }
          GreDeleteFastMutex((char *)v15);
        }
      }
      *a2 = 0LL;
LABEL_5:
      v5 = STATUS_NO_MEMORY;
      goto LABEL_11;
    }
    TokenInformation = 0;
    v5 = ZwOpenProcessTokenEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, 0x200u, &Handle);
    if ( v5 >= 0 )
    {
      ReturnLength = 0;
      ZwQueryInformationToken(Handle, TokenIsAppContainer, &TokenInformation, 4u, &ReturnLength);
      if ( !TokenInformation )
      {
        goto LABEL_29;
      }
      LODWORD(SourceSid) = 0;
      ZwQueryInformationToken(Handle, TokenAppContainerSid, 0LL, 0, (PULONG)&SourceSid);
      v24 = (PSID *)Win32AllocPoolWithQuotaZInitImpl(v23, (unsigned int)SourceSid, 1702064981LL);
      if ( !v24 )
      {
        v2 = v19;
        goto LABEL_5;
      }
      v37 = 0;
      v5 = ZwQueryInformationToken(Handle, TokenAppContainerSid, v24, (ULONG)SourceSid, &v37);
      v2 = v19;
      if ( v5 >= 0 )
      {
        v25 = AllocAce(v19, 0, 0, a1, *v24, &TokenInformationLength);
        AceListLength = TokenInformationLength;
        v2 = (void *)v25;
        if ( !v25 )
        {
          v5 = STATUS_NO_MEMORY;
          v2 = v19;
        }
      }
      GreDeleteFastMutex((char *)v24);
      if ( v5 >= 0 )
      {
LABEL_29:
        TokenInformationLength = 0;
        v5 = ZwQueryInformationToken(Handle, TokenUser, 0LL, 0, &TokenInformationLength);
        Buffer = Win32AllocPoolWithQuotaZInitImpl(v26, TokenInformationLength, 1702064981LL);
        v27 = (PSID *)Buffer;
        if ( !Buffer )
        {
          goto LABEL_37;
        }
        v38 = 0;
        v5 = ZwQueryInformationToken(Handle, TokenUser, Buffer, TokenInformationLength, &v38);
        if ( v5 < 0 )
        {
LABEL_36:
          GreDeleteFastMutex((char *)Buffer);
LABEL_37:
          if ( v5 >= 0 )
          {
            goto LABEL_38;
          }
          goto LABEL_11;
        }
        v42 = *v27;
        DestinationSidLength = RtlLengthSid(v42);
        v29 = DestinationSidLength + 8;
        if ( v2 )
        {
          v30 = AceListLength;
          v31 = v29 + AceListLength;
          if ( (unsigned int)v31 >= AceListLength )
          {
            v32 = (char *)Win32AllocPoolWithQuotaZInitImpl(v31, (unsigned int)v31, 1702064981LL);
            v33 = v32;
            if ( v32 )
            {
              memmove(v32, v2, AceListLength);
              GreDeleteFastMutex((char *)v2);
LABEL_35:
              v34 = DestinationSidLength;
              v35 = v42;
              *(_WORD *)&v33[v30] = 0;
              AceListLength = v34 + 8 + v30;
              *(_WORD *)&v33[v30 + 2] = v34 + 8;
              *(_DWORD *)&v33[v30 + 4] = a1;
              RtlCopySid(v34, &v33[v30 + 8], v35);
              v2 = v33;
              goto LABEL_36;
            }
          }
        }
        else
        {
          v30 = 0LL;
          v33 = (char *)Win32AllocPoolWithQuotaZInitImpl(v28, v29, 1702064981LL);
          if ( v33 )
          {
            goto LABEL_35;
          }
        }
        v5 = STATUS_NO_MEMORY;
        goto LABEL_36;
      }
    }
  }
LABEL_11:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( Sid )
  {
    GreDeleteFastMutex((char *)Sid);
  }
  if ( v3 )
  {
    GreDeleteFastMutex((char *)v3);
  }
  if ( v2 )
  {
    GreDeleteFastMutex((char *)v2);
  }
  return (unsigned int)v5;
}
