/*
 * XREFs of BaseGetNamedObjectDirectory @ 0x18001FE80
 * Callers:
 *     OpenEventW @ 0x18001FBC0 (OpenEventW.c)
 *     OpenMutexW @ 0x180020E60 (OpenMutexW.c)
 *     BaseFormatObjectAttributes @ 0x180021AC0 (BaseFormatObjectAttributes.c)
 *     OpenSemaphoreW @ 0x180067080 (OpenSemaphoreW.c)
 *     OpenWaitableTimerW @ 0x1800BCEE0 (OpenWaitableTimerW.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x18000A010 (RtlStringCchPrintfW.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 */

NTSTATUS __fastcall BaseGetNamedObjectDirectory(_QWORD *a1)
{
  NTSTATUS result; // eax
  PSID *Heap; // r14
  int InformationToken; // ebx
  ULONG v5; // eax
  __m128i v6; // xmm0
  _UNICODE_STRING *v7; // rax
  ULONG v8; // ebx
  NTSTATUS v9; // eax
  __m128i v10; // xmm0
  _UNICODE_STRING *p_UnicodeString; // rax
  PULONG v12; // rsi
  PULONG v13; // rdi
  PULONG v14; // rbx
  __m128i v15; // xmm0
  PULONG ReturnLength; // [rsp+28h] [rbp-E0h]
  HANDLE Handle; // [rsp+48h] [rbp-C0h] BYREF
  ULONG TokenInformationLength[4]; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v19; // [rsp+60h] [rbp-A8h]
  HANDLE TokenHandle; // [rsp+68h] [rbp-A0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-98h] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+A0h] [rbp-68h] BYREF
  int TokenInformation; // [rsp+A4h] [rbp-64h] BYREF
  HANDLE v24; // [rsp+A8h] [rbp-60h] BYREF
  HANDLE FileHandle; // [rsp+B0h] [rbp-58h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+B8h] [rbp-50h] BYREF
  _UNICODE_STRING v27; // [rsp+C8h] [rbp-40h] BYREF
  HANDLE v28; // [rsp+D8h] [rbp-30h] BYREF
  PSID AppContainerSidParent; // [rsp+E0h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+E8h] [rbp-20h] BYREF
  __int64 ThreadInformation; // [rsp+F8h] [rbp-10h] BYREF
  PSID Sid[12]; // [rsp+108h] [rbp+0h] BYREF
  WCHAR SourceString; // [rsp+168h] [rbp+60h] BYREF
  _BYTE v34[526]; // [rsp+16Ah] [rbp+62h] BYREF

  UnicodeString.Length = 0;
  *(_QWORD *)&UnicodeString.MaximumLength = 0LL;
  *(_DWORD *)((char *)&UnicodeString.Buffer + 2) = 0;
  HIWORD(UnicodeString.Buffer) = 0;
  AppContainerSidType = NotAppContainerSidType;
  AppContainerSidParent = 0LL;
  SourceString = 0;
  memset_0(v34, 0, 0x206uLL);
  DestinationString.Length = 0;
  *(_QWORD *)&DestinationString.MaximumLength = 0LL;
  *(_DWORD *)((char *)&DestinationString.Buffer + 2) = 0;
  HIWORD(DestinationString.Buffer) = 0;
  *(_QWORD *)&v27.MaximumLength = 0LL;
  *(_DWORD *)((char *)&v27.Buffer + 2) = 0;
  HIWORD(v27.Buffer) = 0;
  TokenInformationLength[0] = 0;
  v27.Length = 0;
  if ( BaseNamedObjectDirectory )
  {
    *a1 = BaseNamedObjectDirectory;
    return 0;
  }
  if ( !NtCurrentTeb()->IsImpersonating )
  {
    v24 = 0LL;
    goto LABEL_6;
  }
  result = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 4u, 1u, &v24);
  if ( result >= 0 )
  {
    ThreadInformation = 0LL;
    InformationToken = NtSetInformationThread(
                         (HANDLE)0xFFFFFFFFFFFFFFFELL,
                         ThreadImpersonationToken,
                         &ThreadInformation,
                         8u);
    if ( InformationToken < 0 )
    {
      NtClose(v24);
      return InformationToken;
    }
LABEL_6:
    TokenHandle = 0LL;
    Heap = 0LL;
    InformationToken = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle);
    if ( InformationToken < 0 )
      goto LABEL_19;
    TokenInformation = 0;
    InformationToken = NtQueryInformationToken(
                         TokenHandle,
                         TokenIsAppContainer,
                         &TokenInformation,
                         4u,
                         &TokenInformationLength[1]);
    if ( InformationToken < 0 )
      goto LABEL_19;
    TokenInformationLength[0] = 0;
    InformationToken = NtQueryInformationToken(
                         TokenHandle,
                         TokenPrivateNameSpace,
                         TokenInformationLength,
                         4u,
                         &TokenInformationLength[1]);
    if ( InformationToken < 0 )
      goto LABEL_19;
    v5 = TokenInformationLength[0];
    if ( TokenInformationLength[0] == 1 )
    {
      InformationToken = NtQueryInformationToken(TokenHandle, TokenUser, Sid, 0x54u, &TokenInformationLength[1]);
      if ( InformationToken < 0 )
        goto LABEL_19;
      InformationToken = RtlConvertSidToUnicodeString(&v27, Sid[0], 1u);
      if ( InformationToken < 0 )
        goto LABEL_19;
      v5 = TokenInformationLength[0];
    }
    if ( !TokenInformation )
    {
      if ( v5 )
      {
        v15 = *(__m128i *)(BaseStaticServerData + 2904);
        *(_QWORD *)&TokenInformationLength[2] = *(_QWORD *)(BaseStaticServerData + 2904);
        v19 = _mm_srli_si128(v15, 8).m128i_u64[0];
        if ( v19 )
          v19 += (unsigned __int64)NtCurrentPeb()->ReadOnlySharedMemoryBase
               + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
               - *(_QWORD *)((char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                           + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                           - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase
                           + 2896)
               - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase;
        else
          v19 = 0LL;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = (PUNICODE_STRING)&TokenInformationLength[2];
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        InformationToken = NtOpenDirectoryObject(&Handle, 2u, &ObjectAttributes);
        if ( InformationToken < 0 )
          goto LABEL_19;
        ObjectAttributes.RootDirectory = Handle;
        v7 = &v27;
      }
      else
      {
        v6 = *(__m128i *)(BaseStaticServerData + 32);
        *(_QWORD *)&TokenInformationLength[2] = *(_QWORD *)(BaseStaticServerData + 32);
        v19 = _mm_srli_si128(v6, 8).m128i_u64[0];
        if ( v19 )
          v19 += (unsigned __int64)NtCurrentPeb()->ReadOnlySharedMemoryBase
               + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
               - *(_QWORD *)((char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                           + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                           - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase
                           + 2896)
               - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase;
        else
          v19 = 0LL;
        ObjectAttributes.RootDirectory = 0LL;
        v7 = (_UNICODE_STRING *)&TokenInformationLength[2];
      }
      ObjectAttributes.ObjectName = v7;
      ObjectAttributes.Attributes = 64;
      ObjectAttributes.Length = 48;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      InformationToken = NtOpenDirectoryObject(&FileHandle, 0xFu, &ObjectAttributes);
      if ( InformationToken >= 0 )
      {
LABEL_16:
        if ( _InterlockedCompareExchange64(&BaseNamedObjectDirectory, (signed __int64)FileHandle, 0LL) )
          NtClose(FileHandle);
        *a1 = BaseNamedObjectDirectory;
        goto LABEL_19;
      }
      InformationToken = NtOpenDirectoryObject(&Handle, 2u, &ObjectAttributes);
      if ( InformationToken >= 0 )
      {
        ObjectAttributes.RootDirectory = Handle;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = (PUNICODE_STRING)&unk_1801910F0;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        InformationToken = NtOpenDirectoryObject(&FileHandle, 0xFu, &ObjectAttributes);
        NtClose(Handle);
LABEL_38:
        if ( InformationToken >= 0 )
          goto LABEL_16;
      }
LABEL_19:
      if ( v24 )
      {
        NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, &v24, 8u);
        NtClose(v24);
      }
      if ( TokenHandle )
        NtClose(TokenHandle);
      if ( Heap )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      if ( TokenInformationLength[0] )
      {
        if ( v27.Buffer )
          RtlFreeUnicodeString(&v27);
      }
      return InformationToken;
    }
    v8 = RtlLengthRequiredSid(0xCu) + 8;
    Heap = (PSID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    if ( Heap )
    {
      v9 = NtQueryInformationToken(TokenHandle, TokenAppContainerSid, Heap, v8, &TokenInformationLength[1]);
      InformationToken = v9;
      if ( v9 >= 0 )
        goto LABEL_29;
      if ( v9 != -1073741789 )
        goto LABEL_19;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      Heap = (PSID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, TokenInformationLength[1]);
      if ( Heap )
      {
        InformationToken = NtQueryInformationToken(
                             TokenHandle,
                             TokenAppContainerSid,
                             Heap,
                             TokenInformationLength[1],
                             &TokenInformationLength[1]);
        if ( InformationToken < 0 )
          goto LABEL_19;
LABEL_29:
        v10 = *(__m128i *)(BaseStaticServerData + 2880);
        *(_QWORD *)&TokenInformationLength[2] = *(_QWORD *)(BaseStaticServerData + 2880);
        v19 = _mm_srli_si128(v10, 8).m128i_u64[0];
        if ( v19 )
          v19 += (unsigned __int64)NtCurrentPeb()->ReadOnlySharedMemoryBase
               + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
               - *(_QWORD *)((char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                           + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                           - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase
                           + 2896)
               - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase;
        else
          v19 = 0LL;
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = 64;
        ObjectAttributes.ObjectName = (PUNICODE_STRING)&TokenInformationLength[2];
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        InformationToken = NtOpenDirectoryObject(&Handle, 2u, &ObjectAttributes);
        if ( InformationToken < 0 )
          goto LABEL_19;
        if ( TokenInformationLength[0] == 1 )
        {
          ObjectAttributes.RootDirectory = Handle;
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = &v27;
          ObjectAttributes.Attributes = 64;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          InformationToken = NtOpenDirectoryObject(&v28, 2u, &ObjectAttributes);
          NtClose(Handle);
          if ( InformationToken < 0 )
            goto LABEL_19;
          Handle = v28;
          v28 = 0LL;
        }
        InformationToken = RtlGetAppContainerSidType(*Heap, &AppContainerSidType);
        if ( InformationToken < 0 )
          goto LABEL_19;
        if ( AppContainerSidType == ParentAppContainerSidType )
        {
          InformationToken = RtlConvertSidToUnicodeString(&UnicodeString, *Heap, 1u);
          if ( InformationToken >= 0 )
          {
            ObjectAttributes.RootDirectory = Handle;
            p_UnicodeString = &UnicodeString;
LABEL_37:
            ObjectAttributes.Length = 48;
            ObjectAttributes.Attributes = 64;
            ObjectAttributes.ObjectName = p_UnicodeString;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            InformationToken = NtOpenDirectoryObject(&FileHandle, 0xFu, &ObjectAttributes);
            NtClose(Handle);
            RtlFreeUnicodeString(&UnicodeString);
            goto LABEL_38;
          }
        }
        else
        {
          InformationToken = RtlGetAppContainerParent(*Heap, &AppContainerSidParent);
          if ( InformationToken >= 0 )
          {
            InformationToken = RtlConvertSidToUnicodeString(&UnicodeString, AppContainerSidParent, 1u);
            if ( InformationToken >= 0 )
            {
              v12 = RtlSubAuthoritySid(*Heap, 0xBu);
              v13 = RtlSubAuthoritySid(*Heap, 0xAu);
              v14 = RtlSubAuthoritySid(*Heap, 9u);
              LODWORD(ReturnLength) = *RtlSubAuthoritySid(*Heap, 8u);
              InformationToken = RtlStringCchPrintfW(
                                   &SourceString,
                                   260LL,
                                   L"%s\\%u-%u-%u-%u",
                                   UnicodeString.Buffer,
                                   ReturnLength,
                                   *v14,
                                   *v13,
                                   *v12);
              if ( InformationToken < 0 )
              {
                NtClose(Handle);
                RtlFreeUnicodeString(&UnicodeString);
                goto LABEL_19;
              }
              RtlInitUnicodeString(&DestinationString, &SourceString);
              ObjectAttributes.RootDirectory = Handle;
              p_UnicodeString = &DestinationString;
              goto LABEL_37;
            }
          }
        }
        NtClose(Handle);
        goto LABEL_19;
      }
    }
    InformationToken = -1073741670;
    goto LABEL_19;
  }
  return result;
}
