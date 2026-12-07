/*
 * XREFs of AvrfMiniLoadDll
 * Callers:
 *     AVrfInitializeVerifier
 * Callees:
 *     __security_check_cookie
 *     DbgPrintEx
 *     LdrControlFlowGuardEnforcedWithExportSuppression
 *     LdrInitSecurityCookie
 *     LdrpCallInitRoutine
 *     LdrpCfgProcessLoadConfig
 *     LdrpGenRandom
 *     LdrpGetProcedureAddress
 *     LdrpLogDllState
 *     LdrpPrepareImportAddressTableForSnap
 *     LdrpUnsuppressAddressTakenIat
 *     memset$thunk$772440563353939046
 *     NtClose
 *     NtCreateSection
 *     NtOpenFile
 *     NtQuerySection
 *     NtQuerySymbolicLinkObject
 *     NtUnmapViewOfSection
 *     RtlAppendUnicodeStringToString
 *     RtlCopyUnicodeString
 *     RtlImageDirectoryEntryToData
 *     RtlImageNtHeaderEx
 *     RtlInitUnicodeString
 *     RtlInsertInvertedFunctionTable
 *     ZwMapViewOfSection
 *     ZwOpenDirectoryObject
 *     ZwOpenSymbolicLinkObject
 *     ZwProtectVirtualMemory
 *     ZwQueryAttributesFile
 *     ZwSystemDebugControl
 */

__int64 __fastcall AvrfMiniLoadDll(__int64 a1, __int64 a2, __int64 a3, void *a4, __int64 a5)
{
  int appended; // esi
  NTSTATUS v6; // eax
  NTSTATUS v7; // eax
  struct _TEB *v8; // rdi
  void *ArbitraryUserPointer; // rbx
  NTSTATUS v10; // eax
  unsigned __int64 v11; // r15
  unsigned __int16 *v12; // r13
  _QWORD *v13; // rbx
  __int128 v14; // xmm0
  unsigned __int16 v15; // r9
  unsigned __int64 v16; // r8
  _WORD *i; // rdx
  __int16 v18; // ax
  _WORD *v19; // rdx
  __int16 v20; // cx
  __int64 v21; // rax
  NTSTATUS v22; // eax
  unsigned int *v23; // rax
  ULONG_PTR v24; // rdi
  __int64 v26; // r12
  _QWORD *v27; // rbx
  __int64 v28; // r13
  PVOID v29; // rsi
  char **v30; // rdi
  PVOID v31; // r12
  int v32; // ecx
  __int64 v33; // rax
  __int64 v34; // r9
  __int64 v35; // rdx
  __int64 (__fastcall *v36)(__int64, _QWORD, __int64); // rcx
  _DWORD *v37; // rcx
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  __int128 v40; // xmm1
  __int128 v41; // xmm0
  __int128 v42; // xmm1
  __int128 v43; // xmm0
  __int128 v44; // xmm1
  __int128 v45; // xmm0
  __int128 v46; // xmm1
  __int128 v47; // xmm0
  __int64 v48; // rcx
  _UNICODE_STRING LinkTarget; // [rsp+50h] [rbp-B0h] BYREF
  ULONG Size; // [rsp+60h] [rbp-A0h] BYREF
  PVOID BaseAddress; // [rsp+68h] [rbp-98h] BYREF
  HANDLE SectionHandle; // [rsp+70h] [rbp-90h] BYREF
  _UNICODE_STRING Source; // [rsp+78h] [rbp-88h] BYREF
  ULONG OldProtection; // [rsp+88h] [rbp-78h] BYREF
  PVOID BaseOfImage; // [rsp+90h] [rbp-70h]
  _DWORD *v56; // [rsp+98h] [rbp-68h] BYREF
  HANDLE FileHandle; // [rsp+A0h] [rbp-60h] BYREF
  HANDLE DirectoryHandle; // [rsp+A8h] [rbp-58h] BYREF
  HANDLE LinkHandle; // [rsp+B0h] [rbp-50h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B8h] [rbp-48h] BYREF
  __int64 SectionInformation; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE *v62; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v63; // [rsp+F8h] [rbp-8h] BYREF
  ULONG_PTR ViewSize; // [rsp+100h] [rbp+0h] BYREF
  __int64 v65; // [rsp+108h] [rbp+8h]
  __int64 v66; // [rsp+110h] [rbp+10h]
  _UNICODE_STRING DestinationString; // [rsp+118h] [rbp+18h] BYREF
  _UNICODE_STRING v68; // [rsp+128h] [rbp+28h] BYREF
  _UNICODE_STRING InputBuffer; // [rsp+140h] [rbp+40h] BYREF
  _DWORD v70[2]; // [rsp+150h] [rbp+50h] BYREF
  __int64 (__fastcall *v71)(); // [rsp+158h] [rbp+58h]
  __int64 (__fastcall *v72)(); // [rsp+160h] [rbp+60h]
  __int64 (__fastcall *v73)(); // [rsp+168h] [rbp+68h]
  __int64 v74; // [rsp+170h] [rbp+70h]
  PVOID (*v75)(PRTL_DEBUG_INFORMATION, SIZE_T); // [rsp+178h] [rbp+78h]
  NTSTATUS (*v76)(HANDLE, ULONG, PRTL_DEBUG_INFORMATION); // [rsp+180h] [rbp+80h]
  __int64 (__fastcall *v77)(UNICODE_STRING *, wchar_t *, int, ULONG *, int, __int64); // [rsp+188h] [rbp+88h]
  __int128 v78; // [rsp+190h] [rbp+90h]
  _DWORD *v79; // [rsp+1A0h] [rbp+A0h]
  __int64 v80; // [rsp+1A8h] [rbp+A8h]
  PVOID v81; // [rsp+1B0h] [rbp+B0h]
  __int64 (__fastcall *v82)(unsigned __int16, unsigned __int16); // [rsp+1B8h] [rbp+B8h]
  void (__fastcall *v83)(__int64); // [rsp+1C0h] [rbp+C0h]
  NTSTATUS (__fastcall *v84)(void *, ULONG_PTR, ULONG_PTR, _QWORD *); // [rsp+1C8h] [rbp+C8h]
  NTSTATUS (__fastcall *v85)(_QWORD *); // [rsp+1D0h] [rbp+D0h]
  __int64 (__fastcall *v86)(__int64, int); // [rsp+1D8h] [rbp+D8h]
  void (__fastcall *v87)(__int64, __int64); // [rsp+1E0h] [rbp+E0h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+1F0h] [rbp+F0h] BYREF
  _BYTE v89[56]; // [rsp+200h] [rbp+100h] BYREF
  __int64 v90; // [rsp+238h] [rbp+138h]
  _QWORD *v91; // [rsp+258h] [rbp+158h]
  int v92; // [rsp+268h] [rbp+168h]
  PVOID v93; // [rsp+270h] [rbp+170h] BYREF
  ULONG_PTR RegionSize[3]; // [rsp+278h] [rbp+178h] BYREF
  ULONG NewProtection; // [rsp+290h] [rbp+190h]
  _BYTE v96[48]; // [rsp+2D0h] [rbp+1D0h] BYREF
  PVOID v97; // [rsp+300h] [rbp+200h]
  int v98; // [rsp+310h] [rbp+210h]
  int v99; // [rsp+338h] [rbp+238h]
  _FILE_BASIC_INFORMATION FileInformation; // [rsp+410h] [rbp+310h] BYREF
  _DWORD v101[2]; // [rsp+440h] [rbp+340h] BYREF
  _BYTE v102[520]; // [rsp+448h] [rbp+348h] BYREF

  v66 = a3;
  v65 = a2;
  BaseOfImage = a4;
  DirectoryHandle = 0LL;
  LinkHandle = 0LL;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  SectionHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  FileHandle = 0LL;
  memset(&FileInformation, 0, sizeof(FileInformation));
  BaseAddress = 0LL;
  ViewSize = 0LL;
  Source = 0LL;
  DestinationString = 0LL;
  v68 = 0LL;
  LinkTarget = 0LL;
  IoStatusBlock = 0LL;
  memset_thunk_772440563353939046(v96, 0, 0x138uLL);
  v62 = 0LL;
  v56 = 0LL;
  v63 = 0LL;
  memset_thunk_772440563353939046(v89, 0, 0xD0uLL);
  OldProtection = 0;
  v70[1] = 0;
  InputBuffer = 0LL;
  memset_thunk_772440563353939046(v70, 0, 0x94uLL);
  SectionInformation = 0LL;
  Size = 0;
  RtlInitUnicodeString(&DestinationString, L"\\KnownDlls");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  appended = ZwOpenDirectoryObject(&DirectoryHandle, 3u, &ObjectAttributes);
  if ( appended < 0 )
  {
    goto LABEL_42;
  }
  RtlInitUnicodeString(&v68, L"KnownDllPath");
  ObjectAttributes.RootDirectory = DirectoryHandle;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &v68;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  appended = ZwOpenSymbolicLinkObject(&LinkHandle, 1u, &ObjectAttributes);
  if ( appended < 0 )
  {
    goto LABEL_42;
  }
  LinkTarget.Buffer = (wchar_t *)v102;
  v101[0] = 4128860;
  v101[1] = 6029375;
  *(_DWORD *)&LinkTarget.Length = 0x2000000;
  appended = NtQuerySymbolicLinkObject(LinkHandle, &LinkTarget, 0LL);
  if ( appended < 0 )
  {
    goto LABEL_42;
  }
  LinkTarget.Buffer = (wchar_t *)v101;
  LinkTarget.Length += 8;
  LinkTarget.MaximumLength += 8;
  RtlInitUnicodeString(&Source, L"\\");
  appended = RtlAppendUnicodeStringToString(&LinkTarget, &Source);
  if ( appended < 0 )
  {
    goto LABEL_42;
  }
  appended = RtlAppendUnicodeStringToString(&LinkTarget, &VerifierDllString);
  if ( appended < 0 )
  {
    goto LABEL_42;
  }
  if ( (NtCurrentPeb()->NtGlobalFlag & 0x40000) != 0 )
  {
    InputBuffer = LinkTarget;
    ZwSystemDebugControl(SysDbgKdPullRemoteFile, &InputBuffer, 0x10u, 0LL, 0, 0LL);
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &LinkTarget;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v6 = ZwQueryAttributesFile(&ObjectAttributes, &FileInformation);
  if ( v6 < 0 && v6 != STATUS_SHARING_VIOLATION && v6 != STATUS_ACCESS_DENIED )
  {
    goto LABEL_11;
  }
  v7 = NtOpenFile(
         &FileHandle,
         0x100020u,
         &ObjectAttributes,
         &IoStatusBlock,
         FILE_SHARE_READ|FILE_SHARE_DELETE,
         FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE);
  appended = v7;
  if ( v7 < 0 )
  {
    if ( v7 == STATUS_OBJECT_NAME_NOT_FOUND )
    {
LABEL_11:
      appended = -1073741515;
      goto LABEL_42;
    }
    goto LABEL_42;
  }
  appended = NtCreateSection(&SectionHandle, 0xDu, 0LL, 0LL, 0x10u, 0x1000000u, FileHandle);
  if ( appended < 0 )
  {
    goto LABEL_42;
  }
  *(_WORD *)(a5 + 394) = 520;
  *(_QWORD *)(a5 + 400) = a5 + 408;
  *(_WORD *)(a5 + 392) = 0;
  LinkTarget.Buffer = (wchar_t *)v102;
  LinkTarget.Length -= 8;
  LinkTarget.MaximumLength -= 8;
  RtlCopyUnicodeString((PCUNICODE_STRING)(a5 + 392), &LinkTarget);
  v8 = NtCurrentTeb();
  ArbitraryUserPointer = v8->NtTib.ArbitraryUserPointer;
  v8->NtTib.ArbitraryUserPointer = LinkTarget.Buffer;
  v10 = ZwMapViewOfSection(
          SectionHandle,
          (HANDLE)0xFFFFFFFFFFFFFFFFLL,
          &BaseAddress,
          0LL,
          0LL,
          0LL,
          &ViewSize,
          ViewShare,
          0x800000u,
          2u);
  v8->NtTib.ArbitraryUserPointer = ArbitraryUserPointer;
  appended = v10;
  if ( v10 < 0 )
  {
    goto LABEL_42;
  }
  *(_QWORD *)&Source.Length = 0LL;
  RtlImageNtHeaderEx(1u, BaseAddress, 0LL, (PIMAGE_NT_HEADERS *)&Source);
  v11 = *(_QWORD *)&Source.Length;
  if ( !*(_QWORD *)&Source.Length )
  {
LABEL_18:
    appended = -1073741701;
    goto LABEL_42;
  }
  v12 = (unsigned __int16 *)(a5 + 72);
  *(_QWORD *)(a5 + 48) = BaseAddress;
  v13 = (_QWORD *)(a5 + 312);
  *(_DWORD *)(a5 + 64) = *(_DWORD *)(v11 + 80);
  *(_DWORD *)(a5 + 128) = *(_DWORD *)(v11 + 8);
  *(_QWORD *)(a5 + 144) = 0LL;
  v14 = *(_OWORD *)(a5 + 392);
  *(_DWORD *)(a5 + 104) = 0;
  *(_OWORD *)(a5 + 72) = v14;
  v15 = *(_WORD *)(a5 + 72);
  v16 = *(_QWORD *)(a5 + 80);
  for ( i = (_WORD *)(v16 + 2 * (((unsigned __int64)v15 >> 1) - 1)); (unsigned __int64)i > v16; --i )
  {
    if ( *i == 92 )
    {
      goto LABEL_24;
    }
  }
  if ( *i == 92 )
  {
LABEL_24:
    v18 = *(_WORD *)(a5 + 74);
    v19 = i + 1;
    *(_QWORD *)(a5 + 96) = v19;
    v20 = 2 * ((__int64)((__int64)v19 - v16) >> 1);
    *(_WORD *)(a5 + 88) = v15 - v20;
    *(_WORD *)(a5 + 90) = v18 - v20;
    goto LABEL_26;
  }
  *(_OWORD *)(a5 + 88) = v14;
LABEL_26:
  if ( *(_DWORD *)(v11 + 40) )
  {
    v21 = *(_QWORD *)(a5 + 48) + *(unsigned int *)(v11 + 40);
  }
  else
  {
    v21 = 0LL;
  }
  *(_QWORD *)(a5 + 56) = v21;
  *(_QWORD *)(a5 + 248) = *(_QWORD *)(v11 + 48);
  *(_QWORD *)(a5 + 152) = v13;
  memset_thunk_772440563353939046((void *)(a5 + 312), 0, 0x50uLL);
  *(_QWORD *)(a5 + 168) = v13;
  *(_QWORD *)(a5 + 160) = v13;
  *v13 = a5 + 160;
  *(_QWORD *)(a5 + 320) = a5 + 160;
  *(_DWORD *)(a5 + 276) = 2;
  *(_DWORD *)(a5 + 336) = -1;
  *(_WORD *)(*v13 - 52LL) = -1;
  v22 = NtQuerySection(SectionHandle, SectionRelocationInformation, &SectionInformation, 8uLL, 0LL);
  if ( v22 < 0 )
  {
    appended = v22;
    goto LABEL_42;
  }
  if ( SectionInformation )
  {
    *(_QWORD *)(a5 + 248) -= SectionInformation;
  }
  if ( (*(_WORD *)(v11 + 22) & 0x2000) != 0 )
  {
    *(_DWORD *)(a5 + 104) |= 4u;
  }
  if ( (*(_BYTE *)(a5 + 104) & 4) == 0 )
  {
    *(_QWORD *)(a5 + 56) = 0LL;
  }
  if ( RtlImageDirectoryEntryToData(*(PVOID *)(a5 + 48), 1u, 9u, &Size) && Size )
  {
    DbgPrintEx(0x5Du, 0, "AVRF: Verifier .dlls must not have thread locals\n");
    __debugbreak();
  }
  v23 = (unsigned int *)RtlImageDirectoryEntryToData(*(PVOID *)(a5 + 48), 1u, 1u, &Size);
  v24 = (ULONG_PTR)v23;
  if ( !v23 )
  {
    appended = -1073741701;
    goto LABEL_42;
  }
  v26 = *(_QWORD *)(a5 + 48);
  v27 = (_QWORD *)(v26 + *v23);
  if ( *v27 )
  {
    v28 = v23[4];
    memset_thunk_772440563353939046(v89, 0, 0xD0uLL);
    v90 = a5;
    *(_QWORD *)(a5 + 176) = v89;
    memset_thunk_772440563353939046(v96, 0, 0x138uLL);
    v29 = BaseOfImage;
    v62 = v96;
    *(_QWORD *)&Source.Length = 0LL;
    RtlImageNtHeaderEx(1u, BaseOfImage, 0LL, (PIMAGE_NT_HEADERS *)&Source);
    v99 = 33554436;
    v97 = v29;
    v98 = *(_DWORD *)(*(_QWORD *)&Source.Length + 80LL);
    v91 = &v62;
    RegionSize[2] = v24;
    v92 = 1;
    appended = LdrpPrepareImportAddressTableForSnap((__int64)v89);
    if ( appended < 0 )
    {
      goto LABEL_42;
    }
    if ( v93 )
    {
      v30 = (char **)(v26 + v28);
      v31 = BaseOfImage;
      while ( 1 )
      {
        appended = LdrpGetProcedureAddress(
                     (unsigned __int64)v31,
                     (const char *)(*(_QWORD *)(a5 + 48) + 2LL + *(unsigned int *)v27),
                     0,
                     v30);
        if ( appended < 0 )
        {
          goto LABEL_42;
        }
        ++v27;
        ++v30;
        if ( !*v27 )
        {
          ZwProtectVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v93, RegionSize, NewProtection, &OldProtection);
          if ( !(unsigned int)LdrControlFlowGuardEnforcedWithExportSuppression()
            || (appended = LdrpUnsuppressAddressTakenIat(*(char **)(v90 + 48), 0, 0), appended >= 0) )
          {
            v12 = (unsigned __int16 *)(a5 + 72);
            goto LABEL_63;
          }
          goto LABEL_42;
        }
      }
    }
    goto LABEL_18;
  }
  v31 = BaseOfImage;
LABEL_63:
  v32 = *(_DWORD *)(a5 + 104);
  if ( (v32 & 0x2004) == 4 )
  {
    v33 = LdrpGenRandom();
    LdrInitSecurityCookie(*(unsigned __int64 **)(a5 + 48), *(_DWORD *)(a5 + 64), 0LL, v33 ^ v34, &v63);
    appended = LdrpCfgProcessLoadConfig(a5, v11, v63);
    if ( appended < 0 )
    {
      goto LABEL_42;
    }
    *(_DWORD *)(a5 + 104) |= 0x2000u;
    v32 = *(_DWORD *)(a5 + 104);
  }
  if ( (v32 & 0x200) == 0 )
  {
    RtlInsertInvertedFunctionTable((unsigned __int64)BaseAddress, *(_DWORD *)(a5 + 64));
    *(_DWORD *)(a5 + 104) |= 0x200u;
  }
  v35 = *(_QWORD *)(a5 + 48);
  v36 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64))(a5 + 56);
  v71 = RtlpGetStackTraceAddress;
  v70[0] = 152;
  v82 = RtlpGetStackTraceAddressEx;
  v81 = v31;
  v72 = AVrfInternalHeapFreeNotification;
  v73 = RtlLogStackTrace;
  v83 = RtlReleaseStackTrace;
  v84 = RtlStdInitializeStackDatabase;
  v85 = RtlStdDeleteStackDatabase;
  v86 = RtlStdLogStackTrace;
  v87 = RtlStdReleaseStackTrace;
  v74 = v65;
  v80 = v66;
  v75 = RtlCommitDebugInfo;
  v76 = RtlSetProcessDebugInformation;
  v77 = RtlQueryImageFileExecutionOptions;
  v56 = v70;
  v78 = 0LL;
  v79 = 0LL;
  if ( LdrpCallInitRoutine(v36, v35, 5u, (__int64)&v56)
    && v56 == v70
    && (v37 = v79) != 0LL
    && *v79 == 80
    && *((_QWORD *)&v78 + 1)
    && **((_DWORD **)&v78 + 1) == 176 )
  {
    v38 = *(_OWORD *)(*((_QWORD *)&v78 + 1) + 16LL);
    xmmword_1801C2588 = **((_OWORD **)&v78 + 1);
    v39 = *(_OWORD *)(*((_QWORD *)&v78 + 1) + 32LL);
    xmmword_1801C2598 = v38;
    v40 = *(_OWORD *)(*((_QWORD *)&v78 + 1) + 48LL);
    xmmword_1801C25A8 = v39;
    v41 = *(_OWORD *)(*((_QWORD *)&v78 + 1) + 64LL);
    unk_1801C25B8 = v40;
    v42 = *(_OWORD *)(*((_QWORD *)&v78 + 1) + 80LL);
    xmmword_1801C25C8 = v41;
    v43 = *(_OWORD *)(*((_QWORD *)&v78 + 1) + 96LL);
    xmmword_1801C25D8 = v42;
    v44 = *(_OWORD *)(*((_QWORD *)&v78 + 1) + 112LL);
    xmmword_1801C25E8 = v43;
    v45 = *(_OWORD *)(*((_QWORD *)&v78 + 1) + 128LL);
    xmmword_1801C25F8 = v44;
    v46 = *(_OWORD *)(*((_QWORD *)&v78 + 1) + 144LL);
    unk_1801C2608 = v45;
    v47 = *(_OWORD *)(*((_QWORD *)&v78 + 1) + 160LL);
    RtlpDebugPageHeapTable = (_UNKNOWN *)v78;
    v79[10] = AVrfpVerifierFlags;
    v37[11] = AVrfpDebug;
    v48 = *(_QWORD *)(a5 + 48);
    xmmword_1801C2618 = v46;
    BaseAddress = 0LL;
    xmmword_1801C2628 = v47;
    LdrpLogDllState(v48, v12, 5294);
    *(_DWORD *)(a5 + 368) = 9;
    *(_QWORD *)(a5 + 176) = 0LL;
  }
  else
  {
    appended = -1073741502;
  }
LABEL_42:
  if ( BaseAddress )
  {
    NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
    *(_QWORD *)(a5 + 48) = 0LL;
  }
  if ( FileHandle )
  {
    NtClose(FileHandle);
  }
  if ( SectionHandle )
  {
    NtClose(SectionHandle);
  }
  if ( DirectoryHandle )
  {
    NtClose(DirectoryHandle);
  }
  if ( LinkHandle )
  {
    NtClose(LinkHandle);
  }
  return (unsigned int)appended;
}
