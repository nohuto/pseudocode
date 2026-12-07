/*
 * XREFs of RtlQueryInformationActivationContext
 * Callers:
 *     RtlQueryInformationActiveActivationContext
 *     RtlQueueWorkItem
 *     SbpRetrieveCompatibilityManifest
 *     TppCleanupGroupMemberInitialize
 * Callees:
 *     DbgPrintEx
 *     LdrpDereferenceModule
 *     LdrpDrainWorkQueue
 *     LdrpDropLastInProgressCount
 *     LdrpFindLoadedDllByHandle
 *     RtlPcToFileHeader
 *     RtlpQueryAssemblyInformationActivationContextDetailedInformation
 *     RtlpQueryFilesInAssemblyInformationActivationContextDetailedInformation
 *     RtlpQueryInformationActivationContextBasicInformation
 *     RtlpQueryInformationActivationContextCompatibilityInformation
 *     RtlpQueryInformationActivationContextDetailedInformation
 *     RtlpQueryInformationActivationContextManifestResourceName
 *     RtlpQueryRunLevel
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS RtlQueryInformationActivationContext(
        ULONG Flags,
        PACTIVATION_CONTEXT ActivationContext,
        PACTIVATION_CONTEXT_QUERY_INDEX SubInstanceIndex,
        ACTIVATION_CONTEXT_INFO_CLASS ActivationContextInformationClass,
        PVOID ActivationContextInformation,
        SIZE_T ActivationContextInformationLength,
        PSIZE_T ReturnLength)
{
  PACTIVATION_CONTEXT_QUERY_INDEX v8; // r11
  PACTIVATION_CONTEXT v9; // rdi
  NTSTATUS LoadedDllByHandle; // ebx
  _RTL_ACTIVATION_CONTEXT_STACK_FRAME *ActiveFrame; // rax
  char *NotificationContext; // r10
  __int64 v14; // rcx
  const char *v15; // rdx
  const char *v16; // rax
  ACTIVATION_CONTEXT_INFO_CLASS v17; // ecx
  int InformationActivationContextBasicInformation; // eax
  __int64 v19; // rax
  int v20; // ecx
  _ACTIVATION_CONTEXT *v21; // rax
  const char *v23; // [rsp+48h] [rbp-70h] BYREF
  __int64 v24; // [rsp+50h] [rbp-68h]
  PVOID BaseAddress; // [rsp+58h] [rbp-60h] BYREF
  ACTIVATION_CONTEXT_INFO_CLASS v26; // [rsp+60h] [rbp-58h]
  PVOID BaseOfImage; // [rsp+68h] [rbp-50h] BYREF
  __int128 v28; // [rsp+70h] [rbp-48h] BYREF
  __int128 v29; // [rsp+80h] [rbp-38h] BYREF

  v8 = SubInstanceIndex;
  v9 = ActivationContext;
  v28 = 0LL;
  v29 = 0LL;
  LODWORD(v23) = 0;
  BaseAddress = 0LL;
  DWORD2(v29) = 4;
  if ( ReturnLength )
  {
    *ReturnLength = 0LL;
  }
  if ( (Flags & 0x3FFFFFF8) != 0 )
  {
    goto LABEL_67;
  }
  if ( (Flags & 0x80000000) != 0
    && (((ActivationContextInformationClass - 1) & 0xFFFFFFFA) != 0
     || ActivationContextInformationClass == ActivationContextDetailedInformation) )
  {
    DbgPrintEx(
      0x33u,
      0,
      "SXS: %s() - Caller passed meaningless flags/class combination (0x%08lx/0x%08lx)\n",
      "RtlQueryInformationActivationContext",
      Flags,
      ActivationContextInformationClass);
    goto LABEL_69;
  }
  if ( (unsigned int)(ActivationContextInformationClass - 1) > 6 )
  {
    DbgPrintEx(
      0x33u,
      0,
      "SXS: %s() - caller asked for unknown information class %lu\n",
      "RtlQueryInformationActivationContext",
      ActivationContextInformationClass);
    LoadedDllByHandle = STATUS_INVALID_PARAMETER_3;
    goto LABEL_103;
  }
  if ( ActivationContextInformationLength )
  {
    if ( !ActivationContextInformation )
    {
      DbgPrintEx(
        0x33u,
        0,
        "SXS: %s() - caller passed nonzero buffer length but NULL buffer pointer\n",
        "RtlQueryInformationActivationContext");
      LoadedDllByHandle = STATUS_INVALID_PARAMETER_4;
      goto LABEL_103;
    }
  }
  else if ( !ReturnLength )
  {
    DbgPrintEx(
      0x33u,
      0,
      "SXS: %s() - caller supplied no buffer to populate and no place to return required byte count\n",
      "RtlQueryInformationActivationContext");
    LoadedDllByHandle = STATUS_INVALID_PARAMETER_6;
    goto LABEL_103;
  }
  if ( (Flags & 7) == 0 )
  {
    goto LABEL_15;
  }
  if ( (Flags & 7) == 1 )
  {
    if ( !ActivationContext )
    {
      ActiveFrame = NtCurrentTeb()->ActivationContextStackPointer->ActiveFrame;
      if ( ActiveFrame )
      {
        v9 = ActiveFrame->ActivationContext;
      }
      goto LABEL_15;
    }
    DbgPrintEx(
      0x33u,
      0,
      "SXS: %s() - caller asked to use active activation context but passed %p\n",
      "RtlQueryInformationActivationContext",
      ActivationContext);
LABEL_53:
    LoadedDllByHandle = STATUS_INVALID_PARAMETER_2;
    goto LABEL_103;
  }
  if ( (Flags & 7) != 2 )
  {
    if ( (Flags & 7) == 4 )
    {
      BaseOfImage = 0LL;
      if ( !ActivationContext )
      {
        DbgPrintEx(
          0x33u,
          0,
          "SXS: %s() - Caller asked to use activation context from address in .dll but passed NULL\n",
          "RtlQueryInformationActivationContext");
        goto LABEL_53;
      }
      v21 = (_ACTIVATION_CONTEXT *)RtlPcToFileHeader(ActivationContext, &BaseOfImage);
      BaseOfImage = v21;
      if ( !v21 )
      {
        DbgPrintEx(
          0x33u,
          0,
          "SXS: %s() - Caller passed invalid address, not in any .dll (%p)\n",
          "RtlQueryInformationActivationContext",
          v9);
        LoadedDllByHandle = STATUS_DLL_NOT_FOUND;
        goto LABEL_103;
      }
      v9 = v21;
      goto LABEL_51;
    }
LABEL_67:
    DbgPrintEx(
      0x33u,
      0,
      "SXS: %s() - Caller passed invalid flags (0x%08lx)\n",
      "RtlQueryInformationActivationContext",
      Flags);
LABEL_69:
    LoadedDllByHandle = STATUS_INVALID_PARAMETER_1;
    goto LABEL_103;
  }
LABEL_51:
  if ( !v9 )
  {
    DbgPrintEx(
      0x33u,
      0,
      "SXS: %s() - Caller asked to use activation context from hmodule but passed NULL\n",
      "RtlQueryInformationActivationContext");
    goto LABEL_53;
  }
  LoadedDllByHandle = LdrpFindLoadedDllByHandle(v9, (__int64 *)&BaseAddress, &v23);
  if ( LoadedDllByHandle >= 0 && (int)v23 < 5 && (NtCurrentTeb()->SameTebFlags & 0x1000) == 0 )
  {
    LdrpDrainWorkQueue(0LL);
    v20 = LoadedDllByHandle;
    if ( *(_DWORD *)(*((_QWORD *)BaseAddress + 19) + 56LL) != 9 )
    {
      v20 = -1073741515;
    }
    LoadedDllByHandle = v20;
    LdrpDropLastInProgressCount();
  }
  if ( LoadedDllByHandle < 0 )
  {
    DbgPrintEx(0x33u, 0, "SXS: %s() - Caller passed invalid hmodule (%p)\n", "RtlQueryInformationActivationContext", v9);
    goto LABEL_103;
  }
  v9 = (PACTIVATION_CONTEXT)*((_QWORD *)BaseAddress + 17);
  v8 = SubInstanceIndex;
LABEL_15:
  NotificationContext = 0LL;
  v23 = 0LL;
  v14 = 0LL;
  v24 = 0LL;
  if ( v9 )
  {
    if ( v9 != (PACTIVATION_CONTEXT)-4LL )
    {
      v15 = "Actx ";
      if ( v9 == (PACTIVATION_CONTEXT)-3LL )
      {
        NotificationContext = "Actx ";
        v23 = "Actx ";
        v16 = "Actx ";
      }
      else
      {
        NotificationContext = (char *)v9->NotificationContext;
        v23 = NotificationContext;
        v16 = NotificationContext;
      }
LABEL_41:
      if ( !v14 )
      {
        goto LABEL_20;
      }
      goto LABEL_19;
    }
    goto LABEL_84;
  }
  if ( ((unsigned __int64)&v28 & -(__int64)((Flags & 0x40000000) != 0)) != 0 )
  {
    v19 = (__int64)&v29 + 8;
    if ( (Flags & 0x40000000) == 0 )
    {
      v19 = 24LL;
    }
    if ( (*(_DWORD *)v19 & 7u) <= 1 )
    {
      v14 = 760LL;
      v24 = 760LL;
LABEL_58:
      v15 = "Actx ";
      v16 = 0LL;
      goto LABEL_41;
    }
    if ( (*(_DWORD *)v19 & 7) != 2 )
    {
      if ( (*(_DWORD *)v19 & 7) != 4 )
      {
        LoadedDllByHandle = STATUS_INVALID_PARAMETER_2;
        v15 = 0LL;
        goto LABEL_23;
      }
      goto LABEL_58;
    }
LABEL_84:
    v14 = 776LL;
    goto LABEL_18;
  }
  v14 = 760LL;
LABEL_18:
  v24 = v14;
  v15 = "Actx ";
LABEL_19:
  NotificationContext = *(char **)(&NtCurrentPeb()->InheritedAddressSpace + v14);
  v23 = NotificationContext;
  v16 = NotificationContext;
LABEL_20:
  if ( v16 )
  {
    v15 = v16;
  }
  else
  {
    NotificationContext = "Actx ";
    v23 = "Actx ";
  }
  LoadedDllByHandle = 0;
LABEL_23:
  if ( LoadedDllByHandle < 0 )
  {
    goto LABEL_103;
  }
  if ( !v15
    && (ActivationContextInformationClass == ActivationContextDetailedInformation
     || ActivationContextInformationClass == AssemblyDetailedInformationInActivationContext
     || ActivationContextInformationClass == FileInformationInAssemblyOfAssemblyInActivationContext
     || ActivationContextInformationClass == RunlevelInformationInActivationContext
     || (unsigned int)(ActivationContextInformationClass - 6) <= 1) )
  {
    goto LABEL_69;
  }
  v17 = ActivationContextInformationClass - 1;
  switch ( ActivationContextInformationClass )
  {
    case ActivationContextBasicInformation:
      v26 = 0;
      if ( (Flags & 0x80000000) != 0 )
      {
        v17 = ActivationContextInformationClass;
      }
      v26 = v17;
      InformationActivationContextBasicInformation = RtlpQueryInformationActivationContextBasicInformation(
                                                       v17,
                                                       &v9->RefCount,
                                                       (__int64)NotificationContext,
                                                       *(__int64 *)&ActivationContextInformationClass,
                                                       (__int64)ActivationContextInformation,
                                                       ActivationContextInformationLength,
                                                       ReturnLength);
LABEL_29:
      LoadedDllByHandle = InformationActivationContextBasicInformation;
      if ( InformationActivationContextBasicInformation < 0 )
      {
        break;
      }
      goto LABEL_30;
    case ActivationContextDetailedInformation:
      InformationActivationContextBasicInformation = RtlpQueryInformationActivationContextDetailedInformation(
                                                       NotificationContext,
                                                       (__int64)v15,
                                                       ActivationContextInformation,
                                                       ActivationContextInformationLength,
                                                       ReturnLength);
      goto LABEL_29;
    case AssemblyDetailedInformationInActivationContext:
      if ( v8 )
      {
        InformationActivationContextBasicInformation = RtlpQueryAssemblyInformationActivationContextDetailedInformation(
                                                         NotificationContext,
                                                         v8->ulAssemblyIndex,
                                                         ActivationContextInformation,
                                                         ActivationContextInformationLength,
                                                         ReturnLength);
        goto LABEL_29;
      }
      goto LABEL_99;
    case FileInformationInAssemblyOfAssemblyInActivationContext:
      if ( v8 )
      {
        InformationActivationContextBasicInformation = RtlpQueryFilesInAssemblyInformationActivationContextDetailedInformation(
                                                         NotificationContext,
                                                         (unsigned int *)v8,
                                                         ActivationContextInformation,
                                                         ActivationContextInformationLength,
                                                         ReturnLength);
        goto LABEL_29;
      }
LABEL_99:
      LoadedDllByHandle = STATUS_INVALID_PARAMETER;
      break;
    case RunlevelInformationInActivationContext:
      if ( ActivationContextInformationLength >= 0xC )
      {
        *(_QWORD *)ActivationContextInformation = 0LL;
        *((_DWORD *)ActivationContextInformation + 2) = 0;
        LoadedDllByHandle = RtlpQueryRunLevel(
                              (unsigned int)(ActivationContextInformationClass - 5),
                              NotificationContext,
                              ActivationContextInformation);
        if ( LoadedDllByHandle >= 0 )
        {
          if ( ReturnLength )
          {
            *ReturnLength = 12LL;
          }
LABEL_30:
          LoadedDllByHandle = 0;
        }
      }
      else
      {
        LoadedDllByHandle = STATUS_BUFFER_TOO_SMALL;
        if ( ReturnLength )
        {
          *ReturnLength = 12LL;
        }
      }
      break;
    case CompatibilityInformationInActivationContext:
      InformationActivationContextBasicInformation = RtlpQueryInformationActivationContextCompatibilityInformation(
                                                       NotificationContext,
                                                       ActivationContextInformation,
                                                       ActivationContextInformationLength,
                                                       ReturnLength);
      goto LABEL_29;
    case ActivationContextManifestResourceName:
      InformationActivationContextBasicInformation = RtlpQueryInformationActivationContextManifestResourceName(
                                                       NotificationContext,
                                                       ActivationContextInformation,
                                                       ActivationContextInformationLength,
                                                       ReturnLength);
      goto LABEL_29;
    default:
      DbgPrintEx(
        0x33u,
        0,
        "SXS: %s() - internal coding error; missing switch statement branch for InfoClass == %lu\n",
        "RtlQueryInformationActivationContext",
        ActivationContextInformationClass);
      LoadedDllByHandle = STATUS_INTERNAL_ERROR;
      break;
  }
LABEL_103:
  if ( BaseAddress )
  {
    LdrpDereferenceModule((char *)BaseAddress);
  }
  return LoadedDllByHandle;
}
