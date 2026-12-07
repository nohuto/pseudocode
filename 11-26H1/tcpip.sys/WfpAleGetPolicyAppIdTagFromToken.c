/*
 * XREFs of WfpAleGetPolicyAppIdTagFromToken
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken
 * Callees:
 *     memset
 *     PplFreeToLookasideList
 *     RtlUnicodeStringCatString
 *     RtlUnicodeStringCopyString
 *     WfpAleFree
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpPoolAllocNonPaged
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpAleGetPolicyAppIdTagFromToken(__int64 a1, __int64 a2)
{
  unsigned int v2; // r12d
  PUNICODE_STRING v5; // rbx
  __int64 v6; // rdi
  const UNICODE_STRING **v7; // rsi
  int SecurityAttributesToken; // eax
  __int64 v9; // rcx
  const UNICODE_STRING *v10; // r14
  USHORT v11; // r15
  USHORT Length; // cx
  const char *v14; // rdx
  PUNICODE_STRING v15; // r14
  PWCH *p_Buffer; // r8
  int v17; // r12d
  unsigned int v18; // r15d
  const UNICODE_STRING *v19; // r14
  NTSTATUS v20; // eax
  __int64 v21; // rcx
  __int64 v22; // [rsp+20h] [rbp-20h]
  __int64 v23; // [rsp+20h] [rbp-20h]
  int v24; // [rsp+30h] [rbp-10h]
  PUNICODE_STRING DestinationString; // [rsp+38h] [rbp-8h] BYREF
  SIZE_T NumberOfBytes; // [rsp+90h] [rbp+50h] BYREF
  void *v27; // [rsp+98h] [rbp+58h] BYREF

  v2 = 0;
  v27 = 0LL;
  v5 = 0LL;
  LODWORD(NumberOfBytes) = 0;
  DestinationString = 0LL;
  v24 = 0;
  v6 = WfpAllocateFromPerProcessorLookasideList((__int64)allAttributesLookasideList, &v27);
  if ( v6 )
  {
    goto LABEL_15;
  }
  v7 = (const UNICODE_STRING **)v27;
  memset(v27, 0, 0x800uLL);
  LODWORD(v22) = 2048;
  SecurityAttributesToken = SeQuerySecurityAttributesToken(a1, 0LL, 0LL, (__int64)v7, v22, (__int64)&NumberOfBytes);
  if ( SecurityAttributesToken == -1073741789 )
  {
    PplFreeToLookasideList((__int64)allAttributesLookasideList, v7);
    v24 = 0;
    v6 = WfpPoolAllocNonPaged((unsigned int)NumberOfBytes, 'aalA', &v27);
    if ( !v6 )
    {
      v7 = (const UNICODE_STRING **)v27;
      LODWORD(v23) = NumberOfBytes;
      SecurityAttributesToken = SeQuerySecurityAttributesToken(a1, 0LL, 0LL, (__int64)v27, v23, (__int64)&NumberOfBytes);
      if ( !SecurityAttributesToken )
      {
        goto LABEL_4;
      }
LABEL_21:
      v14 = "SeQuerySecurityAttributesToken";
LABEL_25:
      v6 = WfpReportSysErrorAsNtStatus(v9, v14, SecurityAttributesToken);
      goto LABEL_10;
    }
LABEL_15:
    v7 = (const UNICODE_STRING **)v27;
    goto LABEL_10;
  }
  v24 = 1;
  if ( SecurityAttributesToken < 0 )
  {
    goto LABEL_21;
  }
LABEL_4:
  if ( !*((_DWORD *)v7 + 1) )
  {
    goto LABEL_10;
  }
  v10 = v7[1];
  LODWORD(v27) = 0;
  v11 = 0;
  do
  {
    if ( v10[1].Length == 3 && RtlPrefixUnicodeString(&AlePolicyAppIdAttributeNamePrefix, v10, 1u) )
    {
      Length = v10->Length;
      LODWORD(v27) = (_DWORD)v27 + 1;
      if ( v11 )
      {
        Length += v11;
      }
      v11 = Length - 26;
    }
    else
    {
      v10->Length = 0;
    }
    ++v2;
    v10 = (const UNICODE_STRING *)((char *)v10 + 40);
  }
  while ( v2 < *((_DWORD *)v7 + 1) );
  if ( !v11 )
  {
    goto LABEL_10;
  }
  if ( v11 >= 0x400u )
  {
    v6 = WfpPoolAllocNonPaged(0x10uLL, 'PplA', &DestinationString);
    if ( !v6 )
    {
      v5 = DestinationString;
      v15 = DestinationString;
      p_Buffer = &DestinationString->Buffer;
      *DestinationString = 0LL;
      v6 = WfpPoolAllocNonPaged(v11, 'PplA', p_Buffer);
      if ( v6 )
      {
        goto LABEL_10;
      }
      memset(v5->Buffer, 0, v11);
      goto LABEL_33;
    }
LABEL_46:
    v5 = DestinationString;
    goto LABEL_10;
  }
  v6 = WfpAllocateFromPerProcessorLookasideList((__int64)tagsLookasideList, &DestinationString);
  if ( v6 )
  {
    goto LABEL_46;
  }
  v5 = DestinationString;
  *(_DWORD *)(a2 + 28) |= 0x10u;
  *v5 = 0LL;
  v6 = WfpAllocateFromPerProcessorLookasideList((__int64)tagsLookasideList, &v5->Buffer);
  if ( v6 )
  {
    goto LABEL_10;
  }
  memset(v5->Buffer, 0, v11);
  v15 = v5;
LABEL_33:
  v15->Length = v11 - 2;
  v17 = 1;
  v15->MaximumLength = v11;
  v18 = 0;
  v19 = v7[1];
  while ( v18 < *((_DWORD *)v7 + 1) && (_DWORD)v27 )
  {
    if ( v19->Length )
    {
      LODWORD(v27) = (_DWORD)v27 - 1;
      if ( v17 )
      {
        SecurityAttributesToken = RtlUnicodeStringCopyString(v5, (NTSTRSAFE_PCWSTR)v19->Buffer + 14);
        v17 = 0;
        if ( SecurityAttributesToken )
        {
          v14 = "RtlUnicodeStringCopyString";
          goto LABEL_25;
        }
      }
      else
      {
        v20 = RtlUnicodeStringCatString(v5, L",");
        if ( v20 || (v20 = RtlUnicodeStringCatString(v5, (NTSTRSAFE_PCWSTR)v19->Buffer + 14), v21 = 0LL, v20) )
        {
          v6 = WfpReportSysErrorAsNtStatus(v21, "RtlUnicodeStringCatString", v20);
          goto LABEL_10;
        }
      }
    }
    ++v18;
    v19 = (const UNICODE_STRING *)((char *)v19 + 40);
  }
  v5->Buffer[(unsigned __int64)v5->Length >> 1] = 0;
  *(_WORD *)(a2 + 192) = v5->Length;
  *(_WORD *)(a2 + 194) = v5->MaximumLength;
  *(_QWORD *)(a2 + 200) = v5->Buffer;
  v5->Buffer = 0LL;
LABEL_10:
  if ( v7 )
  {
    WfpAleFree(v24, (__int64)allAttributesLookasideList, v7);
  }
  if ( v5 )
  {
    if ( v5->Buffer )
    {
      WfpAleFree((*(_DWORD *)(a2 + 28) & 0x10) != 0, (__int64)tagsLookasideList, v5->Buffer);
    }
    WfpAleFree((*(_DWORD *)(a2 + 28) & 0x10) != 0, (__int64)tagsLookasideList, v5);
  }
  return v6;
}
