/*
 * XREFs of SepValidateReferencedCachedHandles
 * Callers:
 *     SepSetTokenCachedHandles
 * Callees:
 *     __security_check_cookie
 *     ExFreePool
 *     ExFreePoolWithTag
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     RtlConvertSidToUnicodeString
 *     RtlEqualUnicodeString
 *     RtlFreeAnsiString
 *     RtlGetAppContainerParent
 *     RtlGetAppContainerSidType
 *     RtlGetCurrentServiceSessionId
 *     RtlInitUnicodeString
 *     RtlPrefixUnicodeString
 *     RtlStringCchPrintfW
 *     RtlSubAuthoritySid
 *     SepQueryNameString
 */

__int64 __fastcall SepValidateReferencedCachedHandles(__int64 a1, int *a2, unsigned int a3, __int64 a4)
{
  int v5; // ecx
  __int64 v6; // rbx
  char *v8; // r14
  int v9; // edi
  unsigned int v10; // r13d
  void *v11; // rbx
  unsigned int i; // eax
  NTSTATUS v13; // eax
  char *v14; // rsi
  struct _OBJECT_TYPE *v15; // rcx
  unsigned int v16; // ebx
  char *v18; // rsi
  unsigned int j; // ebx
  int v20; // ebx
  PULONG v21; // rsi
  PULONG v22; // rdi
  PULONG v23; // rbx
  PULONG v24; // rax
  void *v25; // rcx
  bool v26; // bl
  char v27; // [rsp+40h] [rbp-C0h]
  unsigned int v28; // [rsp+44h] [rbp-BCh]
  PVOID AppContainerSidParent; // [rsp+48h] [rbp-B8h] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v31; // [rsp+54h] [rbp-ACh]
  __int64 v32; // [rsp+58h] [rbp-A8h]
  PVOID P; // [rsp+60h] [rbp-A0h] BYREF
  PCUNICODE_STRING p_UnicodeString; // [rsp+68h] [rbp-98h]
  UNICODE_STRING String2; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+80h] [rbp-80h] BYREF
  UNICODE_STRING String1; // [rsp+90h] [rbp-70h] BYREF
  UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v39[8]; // [rsp+B0h] [rbp-50h]
  UNICODE_STRING v40; // [rsp+B8h] [rbp-48h] BYREF
  char v41; // [rsp+C8h] [rbp-38h]
  wchar_t pszDest[256]; // [rsp+D0h] [rbp-30h] BYREF
  wchar_t SourceString[256]; // [rsp+2D0h] [rbp+1D0h] BYREF

  v28 = a3;
  v27 = 0;
  v5 = *a2;
  v6 = a4;
  v32 = a4;
  AppContainerSidType = NotAppContainerSidType;
  P = 0LL;
  v8 = 0LL;
  UnicodeString = 0LL;
  if ( v5 )
  {
    if ( v5 != 1 )
    {
      v9 = 0;
      p_UnicodeString = 0LL;
      v10 = 0;
      goto LABEL_12;
    }
    v9 = RtlStringCchPrintfW(pszDest, 0x100uLL, L"\\Sessions\\%d", *(unsigned int *)(a1 + 120));
    if ( v9 < 0 )
    {
      goto LABEL_29;
    }
    p_UnicodeString = (PCUNICODE_STRING)(a2 + 2);
    RtlInitUnicodeString(&DestinationString, pszDest);
    v20 = *(_DWORD *)(a1 + 120);
    v39[0] = 1;
    if ( v20 != RtlGetCurrentServiceSessionId() )
    {
      v10 = 1;
      goto LABEL_11;
    }
    RtlInitUnicodeString(&v40, L"\\BaseNamedObjects");
    v41 = 1;
  }
  else
  {
    v9 = RtlGetAppContainerSidType(*((PSID *)a2 + 1), &AppContainerSidType);
    if ( v9 < 0 )
    {
      goto LABEL_29;
    }
    v11 = (void *)*((_QWORD *)a2 + 1);
    if ( AppContainerSidType == ParentAppContainerSidType )
    {
      v9 = RtlConvertSidToUnicodeString(&UnicodeString, v11, 1u);
      if ( v9 < 0 )
      {
        goto LABEL_29;
      }
      v27 = 1;
    }
    else
    {
      v21 = RtlSubAuthoritySid(*((PSID *)a2 + 1), 0xBu);
      v22 = RtlSubAuthoritySid(v11, 0xAu);
      v23 = RtlSubAuthoritySid(v11, 9u);
      v24 = RtlSubAuthoritySid(*((PSID *)a2 + 1), 8u);
      v9 = RtlStringCchPrintfW(SourceString, 0x100uLL, L"%u-%u-%u-%u", *v24, *v23, *v22, *v21);
      if ( v9 < 0 )
      {
        goto LABEL_29;
      }
      RtlInitUnicodeString(&UnicodeString, SourceString);
    }
    v9 = RtlStringCchPrintfW(pszDest, 0x100uLL, L"\\Sessions\\%d", *(unsigned int *)(a1 + 120));
    if ( v9 < 0 )
    {
      goto LABEL_29;
    }
    p_UnicodeString = &UnicodeString;
    RtlInitUnicodeString(&DestinationString, pszDest);
    v39[0] = 1;
    RtlInitUnicodeString(&v40, L"\\Device\\NamedPipe");
    v41 = 0;
  }
  v10 = 2;
LABEL_11:
  a3 = v28;
  v6 = v32;
LABEL_12:
  for ( i = 0; ; i = v31 + 1 )
  {
    v31 = i;
    if ( i >= a3 )
    {
      goto LABEL_29;
    }
    if ( v8 )
    {
      ObfDereferenceObject(v8);
      i = v31;
    }
    AppContainerSidParent = 0LL;
    v13 = ObReferenceObjectByHandle(*(HANDLE *)(v6 + 8LL * i), 0, 0LL, 0, &AppContainerSidParent, 0LL);
    v8 = (char *)AppContainerSidParent;
    v9 = v13;
    if ( v13 >= 0 )
    {
      break;
    }
LABEL_50:
    a3 = v28;
  }
  v14 = (char *)AppContainerSidParent - 48;
  v15 = (struct _OBJECT_TYPE *)ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *((char *)AppContainerSidParent - 24) ^ ((unsigned __int16)((_WORD)AppContainerSidParent - 48) >> 8))];
  if ( v15 != ObpDirectoryObjectType
    && v15 != ObpSymbolicLinkObjectType
    && (v15 != (struct _OBJECT_TYPE *)IoFileObjectType
     || *(_DWORD *)(*((_QWORD *)AppContainerSidParent + 1) + 72LL) != 17) )
  {
LABEL_28:
    v9 = -1073741811;
    goto LABEL_29;
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
    P = 0LL;
  }
  v9 = SepQueryNameString((volatile signed __int64 *)v8, &P);
  if ( v9 >= 0 )
  {
    if ( P && *((_WORD *)P + 1) )
    {
      v16 = 0;
      String2 = *(UNICODE_STRING *)P;
      while ( 1 )
      {
        if ( v16 >= v10 )
        {
          v9 = -1073741811;
          goto LABEL_29;
        }
        if ( RtlPrefixUnicodeString((UNICODE_STRING *)((char *)&DestinationString + 24 * v16), &String2, 1u) )
        {
          break;
        }
        ++v16;
      }
      if ( !v39[24 * v16] )
      {
        goto LABEL_49;
      }
      if ( (*(v8 - 22) & 2) != 0 )
      {
        v18 = &v14[-(unsigned __int8)ObpInfoMaskToOffset[*(v8 - 22) & 3]];
        if ( v18 )
        {
          if ( *((_WORD *)v18 + 5) )
          {
            String1 = *(UNICODE_STRING *)(v18 + 8);
            if ( RtlEqualUnicodeString(&String1, p_UnicodeString, 1u) )
            {
              goto LABEL_49;
            }
            for ( j = 0; j < 5; ++j )
            {
              if ( RtlEqualUnicodeString(&String1, (PCUNICODE_STRING)&AllowedCachedObjectNames[2 * j], 1u) )
              {
                goto LABEL_49;
              }
            }
            if ( AppContainerSidType == ChildAppContainerSidType )
            {
              v25 = (void *)*((_QWORD *)a2 + 1);
              AppContainerSidParent = 0LL;
              if ( RtlGetAppContainerParent(v25, &AppContainerSidParent) >= 0 )
              {
                String2 = 0LL;
                v26 = 0;
                v9 = RtlConvertSidToUnicodeString(&String2, AppContainerSidParent, 1u);
                if ( v9 >= 0 )
                {
                  v26 = RtlEqualUnicodeString(&String1, &String2, 1u) != 0;
                  RtlFreeAnsiString(&String2);
                }
                ExFreePoolWithTag(AppContainerSidParent, 0);
                if ( v26 )
                {
LABEL_49:
                  v6 = v32;
                  goto LABEL_50;
                }
              }
            }
          }
        }
      }
    }
    goto LABEL_28;
  }
LABEL_29:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v8 )
  {
    ObfDereferenceObject(v8);
  }
  if ( v27 && UnicodeString.Buffer )
  {
    ExFreePool(UnicodeString.Buffer);
  }
  return (unsigned int)v9;
}
