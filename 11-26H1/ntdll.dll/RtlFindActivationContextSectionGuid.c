/*
 * XREFs of RtlFindActivationContextSectionGuid
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     bsearch
 *     DbgPrintEx
 *     RtlCompareMemory
 *     RtlpFindActivationContextSection_FillOutReturnedData
 *     RtlpFindNextActivationContextSection
 */

NTSTATUS RtlFindActivationContextSectionGuid(
        ULONG Flags,
        PGUID ExtensionGuid,
        ULONG SectionId,
        PGUID GuidToFind,
        PACTCTX_SECTION_KEYED_DATA ReturnedData)
{
  struct _TEB *v6; // rcx
  _PEB *ProcessEnvironmentBlock; // rax
  NTSTATUS NextActivationContextSection; // ebx
  int v11; // r12d
  unsigned int *v12; // rbx
  unsigned int v13; // r15d
  bool v14; // dl
  __int64 v15; // r8
  _DWORD *v16; // r14
  int v17; // eax
  __int64 v18; // rdx
  char *v19; // rax
  char *v20; // r15
  unsigned int *v21; // rcx
  unsigned int i; // eax
  __int64 cbSize; // rcx
  _ACTIVATION_CONTEXT *v24; // r14
  void (__fastcall *v25)(__int64, __int64, _QWORD, _QWORD, _QWORD, char *); // rax
  char v26[4]; // [rsp+40h] [rbp-51h] BYREF
  unsigned int v27; // [rsp+44h] [rbp-4Dh] BYREF
  unsigned int v28; // [rsp+48h] [rbp-49h]
  unsigned int *v29; // [rsp+50h] [rbp-41h] BYREF
  __int64 v30; // [rsp+58h] [rbp-39h] BYREF
  unsigned int *v31; // [rsp+60h] [rbp-31h]
  _QWORD v32[2]; // [rsp+68h] [rbp-29h] BYREF
  ULONG v33; // [rsp+78h] [rbp-19h]
  __int64 v34; // [rsp+7Ch] [rbp-15h]
  int v35; // [rsp+84h] [rbp-Dh]
  _OWORD Key[2]; // [rsp+88h] [rbp-9h] BYREF

  v35 = 0;
  v6 = NtCurrentTeb();
  v29 = 0LL;
  ProcessEnvironmentBlock = v6->ProcessEnvironmentBlock;
  if ( !ProcessEnvironmentBlock->ActivationContextData
    && !ProcessEnvironmentBlock->SystemDefaultActivationContextData
    && !v6->ActivationContextStackPointer->ActiveFrame )
  {
    return STATUS_SXS_SECTION_NOT_FOUND;
  }
  v27 = 0;
  if ( !GuidToFind || (Flags & 0xFFFFFFF8) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (Flags & 7) != 0 )
  {
    if ( !ReturnedData )
    {
      return STATUS_INVALID_PARAMETER;
    }
    goto LABEL_6;
  }
  if ( ReturnedData )
  {
LABEL_6:
    if ( ReturnedData->cbSize >= 0x40 )
    {
      goto LABEL_7;
    }
    return STATUS_INVALID_PARAMETER;
  }
LABEL_7:
  if ( (Flags & 2) != 0
    && &ReturnedData->AssemblyMetadata > (ACTCTX_SECTION_KEYED_DATA_ASSEMBLY_METADATA *)((char *)ReturnedData
                                                                                       + ReturnedData->cbSize) )
  {
    NextActivationContextSection = STATUS_INVALID_PARAMETER;
    DbgPrintEx(
      0x33u,
      0,
      "SXS: %s() flags contains return_flags but they don't fit in size, return invalid_parameter 0x%08lx.\n",
      "RtlpFindActivationContextSection_CheckParameters",
      -1073741811);
    return NextActivationContextSection;
  }
  if ( (Flags & 4) != 0 && &ReturnedData[1] > (PACTCTX_SECTION_KEYED_DATA)((char *)ReturnedData + ReturnedData->cbSize) )
  {
    NextActivationContextSection = STATUS_INVALID_PARAMETER;
    DbgPrintEx(
      0x33u,
      0,
      "SXS: %s() flags contains return_assembly_metadata but they don't fit in size, return invalid_parameter 0x%08lx.\n",
      "RtlpFindActivationContextSection_CheckParameters",
      -1073741811);
    return NextActivationContextSection;
  }
  v32[1] = ExtensionGuid;
  v33 = SectionId;
  v32[0] = 32LL;
  v34 = 0LL;
  v30 = 0LL;
  NextActivationContextSection = RtlpFindNextActivationContextSection((__int64)v32, &v29, &v27, &v30);
  if ( NextActivationContextSection < 0 )
  {
    return NextActivationContextSection;
  }
  while ( 1 )
  {
    v11 = v27;
    v12 = v29;
    if ( v27 < 0x28 || *v29 != 1682469703 )
    {
      DbgPrintEx(
        0x33u,
        0,
        "RtlFindActivationContextSectionGuid() found section at %p (length %lu) which is not a GUID section\n",
        v29,
        v27);
      return STATUS_SXS_INVALID_ACTCTXDATA_FORMAT;
    }
    v13 = v29[5];
    if ( !v13 )
    {
      goto LABEL_30;
    }
    v14 = 0;
    v15 = v29[7];
    if ( (_DWORD)v15 )
    {
      v14 = v29[2] == 1;
    }
    if ( v14 )
    {
      v18 = GuidToFind->Data1 % *(unsigned int *)((char *)v29 + v15);
      v19 = (char *)v29 + *(unsigned int *)((char *)v29 + v15 + 4);
      v20 = &v19[8 * (unsigned int)v18];
      v21 = (unsigned int *)((char *)v29 + *(unsigned int *)&v19[8 * v18 + 4]);
      for ( i = 0; ; i = v28 + 1 )
      {
        v28 = i;
        v31 = v21;
        if ( i >= *(_DWORD *)v20 )
        {
          break;
        }
        v16 = (unsigned int *)((char *)v12 + *v21);
        if ( RtlCompareMemory(v16, GuidToFind, 0x10uLL) == 16 )
        {
          goto LABEL_29;
        }
        v21 = v31 + 1;
      }
      goto LABEL_30;
    }
    v16 = (unsigned int *)((char *)v29 + v29[6]);
    if ( (v29[4] & 1) != 0 )
    {
      break;
    }
    while ( v13 )
    {
      if ( RtlCompareMemory(v16, GuidToFind, 0x10uLL) == 16 )
      {
        goto LABEL_29;
      }
      --v13;
      v16 += 7;
    }
LABEL_30:
    v17 = RtlpFindNextActivationContextSection((__int64)v32, &v29, &v27, &v30);
    NextActivationContextSection = v17;
    if ( v17 < 0 )
    {
      if ( v17 == -1072365567 )
      {
        return STATUS_SXS_KEY_NOT_FOUND;
      }
      return NextActivationContextSection;
    }
  }
  *(_OWORD *)((char *)Key + 12) = 0LL;
  Key[0] = *GuidToFind;
  v16 = bsearch(Key, v16, v13, 0x1CuLL, (_CoreCrtNonSecureSearchSortCompareFunction)RtlpCompareProtectedPolicyEntry);
LABEL_29:
  if ( !v16 || !v16[4] )
  {
    goto LABEL_30;
  }
  if ( ReturnedData )
  {
    cbSize = ReturnedData->cbSize;
    ReturnedData->ulDataFormatVersion = v12[3];
    ReturnedData->lpData = (char *)v12 + (unsigned int)v16[4];
    ReturnedData->ulLength = v16[5];
    if ( &ReturnedData->ulFlags <= (ULONG *)((char *)ReturnedData + cbSize) )
    {
      ReturnedData->ulAssemblyRosterIndex = v16[6];
    }
  }
  v24 = (_ACTIVATION_CONTEXT *)v30;
  if ( ((v30 - 1) | 7) != 0xFFFFFFFFFFFFFFFFuLL )
  {
    v25 = *(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD, char *))(v30 + 32);
    if ( v25 )
    {
      if ( (*(_BYTE *)(v30 + 48) & 8) == 0 || (*(_BYTE *)(v30 + 80) & 8) == 0 )
      {
        v26[0] = 0;
        v25(3LL, v30, *(_QWORD *)(v30 + 24), *(_QWORD *)(v30 + 40), 0LL, v26);
        v24->SentNotifications[4] |= 8u;
        if ( v26[0] )
        {
          v24->DisabledNotifications[4] |= 8u;
        }
      }
    }
  }
  if ( !ReturnedData )
  {
    return 0;
  }
  NextActivationContextSection = RtlpFindActivationContextSection_FillOutReturnedData(
                                   Flags,
                                   ReturnedData,
                                   v24,
                                   (__int64)v32,
                                   (__int64)v12,
                                   v12[8],
                                   v12[9],
                                   v11);
  if ( NextActivationContextSection >= 0 )
  {
    return 0;
  }
  return NextActivationContextSection;
}
