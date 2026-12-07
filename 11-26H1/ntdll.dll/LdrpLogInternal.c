/*
 * XREFs of LdrpLogInternal
 * Callers:
 *     _LdrpInitialize
 *     LdrGetDllHandle
 *     LdrGetDllHandleEx
 *     LdrGetKnownDllSectionHandle
 *     LdrInitShimEngineDynamic
 *     LdrLoadDll
 *     LdrpAllocateTls
 *     LdrpCallTlsInitializers
 *     LdrpCheckModule
 *     LdrpCheckRedirection
 *     LdrpCompleteMapModule
 *     LdrpComputeLazyDllPath
 *     LdrpDetectDetour
 *     LdrpDoPostSnapWork
 *     LdrpDynamicShimModule
 *     LdrpFindDllActivationContext
 *     LdrpFindKnownDll
 *     LdrpFindLoadedDll
 *     LdrpFindLoadedDllInternal
 *     LdrpFindOrPrepareLoadingModule
 *     LdrpGenericExceptionFilter
 *     LdrpGetProcApphelpCheckModule
 *     LdrpGetProcedureAddress
 *     LdrpGetShimEngineInterface
 *     LdrpHandleUserCopyAttributeList
 *     LdrpInitializationFailure
 *     LdrpInitializeApplicationVerifierPackage
 *     LdrpInitializeDllPath
 *     LdrpInitializeExecutionOptions
 *     LdrpInitializeImportRedirection
 *     LdrpInitializeKernel32Functions
 *     LdrpInitializeNode
 *     LdrpInitializeNtdllDataTableEntry
 *     LdrpInitializePerUserWindowsDirectory
 *     LdrpInitializeProcess
 *     LdrpInitializeProcessHeap
 *     LdrpInitializeProcessWrapperFilter
 *     LdrpInitializeShimDllDependencies
 *     LdrpInitializeTls
 *     LdrpInitShimEngine
 *     LdrpIsSubstringFound
 *     LdrpIsVerifierActivationFilterMatched
 *     LdrpLoadDependentModuleW
 *     LdrpLoadDll
 *     LdrpLoadDllInternal
 *     LdrpLoadPatchImage
 *     LdrpLoadShimEngine
 *     LdrpLoadWow64
 *     LdrpMergeNodes
 *     LdrpMinimalMapModule
 *     LdrpNameToOrdinal
 *     LdrpPrepareModuleForExecution
 *     LdrpPreprocessDllName
 *     LdrpProcessDetachNode
 *     LdrpProcessWork
 *     LdrpProtectAndRelocateImage
 *     LdrpRedirectDelayloadFailure
 *     LdrpRelocateImage
 *     LdrpReportError
 *     LdrpResolveDllName
 *     LdrpResolveForwarder
 *     LdrpSearchPath
 *     LdrpSnapModule
 *     LdrpThreadTokenSetImpersonationToken
 *     LdrpThreadTokenSetMainThreadToken
 *     LdrpThreadTokenUnsetMainThreadToken
 *     LdrpUnloadNode
 *     LdrpWaitForInitializationComplete
 *     LdrpWriteBackProtectedDelayLoad
 *     LdrResolveDelayLoadedAPI
 *     LdrShutdownProcess
 * Callees:
 *     __security_check_cookie
 *     _vsnprintf
 *     LdrpAddUnicodeStringToSnapsBuffer
 *     LdrpEtwLogLoaderSnaps
 *     LdrpLogDbgPrint
 *     memset$thunk$772440563353939046
 *     RtlGetCurrentServiceSessionId
 *     RtlStringCchPrintfExW
 *     RtlUTF8ToUnicodeN
 */

struct _TEB *LdrpLogInternal(__int64 a1, __int64 a2, const char *a3, int a4, char *Format, ...)
{
  __int64 v7; // rbx
  int v8; // esi
  int UniqueThread; // ecx
  int v10; // eax
  int v11; // r14d
  unsigned int v12; // eax
  int v13; // ecx
  ULONG UTF8StringByteCount; // edx
  unsigned __int16 CodePage; // r9
  unsigned __int16 **p_MultiByteTable; // r14
  unsigned __int16 DBCSCodePage; // ax
  unsigned __int16 *MultiByteTable; // r10
  unsigned __int16 *DBCSOffsets; // r11
  WCHAR *v20; // r8
  unsigned int v21; // r8d
  __int64 v22; // rdx
  _DWORD *SharedData; // rcx
  _BYTE *v24; // rcx
  int v25; // ecx
  struct _TEB *result; // rax
  char *v27; // r9
  __int64 v28; // rcx
  __int64 v29; // rax
  char *v30; // rcx
  signed __int32 v31[6]; // [rsp+8h] [rbp-100h] BYREF
  char Args[8]; // [rsp+38h] [rbp-D0h]
  char *v33; // [rsp+48h] [rbp-C0h]
  ULONG UnicodeStringActualByteCount[2]; // [rsp+58h] [rbp-B0h] BYREF
  int v35[2]; // [rsp+60h] [rbp-A8h] BYREF
  va_list v36; // [rsp+68h] [rbp-A0h]
  const void *v37[2]; // [rsp+70h] [rbp-98h] BYREF
  const void *v38[3]; // [rsp+80h] [rbp-88h] BYREF
  CHAR Buffer[255]; // [rsp+98h] [rbp-70h] BYREF
  char v40; // [rsp+197h] [rbp+8Fh]
  wchar_t v41[128]; // [rsp+198h] [rbp+90h] BYREF
  WCHAR UnicodeStringDestination[256]; // [rsp+298h] [rbp+190h] BYREF
  va_list ArgList; // [rsp+520h] [rbp+418h] BYREF

  va_start(ArgList, Format);
  v7 = 2LL * a4;
  HIDWORD(v37[0]) = 0;
  HIDWORD(v38[0]) = 0;
  va_copy(v36, ArgList);
  if ( (unsigned int)(a4 - 2) > 2 )
  {
    if ( qword_1801C87A8 )
    {
      v8 = 256;
      memset_thunk_772440563353939046(v41, 0, 0x100uLL);
      memset_thunk_772440563353939046(UnicodeStringDestination, 0, 0x200uLL);
      WORD1(v37[0]) = 256;
      v37[1] = v41;
      WORD1(v38[0]) = 512;
      v38[1] = UnicodeStringDestination;
      UnicodeStringActualByteCount[0] = 0;
      *(_QWORD *)v35 = 0LL;
      memset_thunk_772440563353939046(Buffer, 0, 0x100uLL);
      UniqueThread = (int)NtCurrentTeb()->ClientId.UniqueThread;
      v33 = (&off_1801730D8)[v7];
      *(_DWORD *)Args = UniqueThread;
      v10 = RtlStringCchPrintfExW(
              v41,
              0x80uLL,
              0LL,
              (size_t *)v35,
              0,
              (wchar_t *)L"%x-%S-%S-",
              *(_QWORD *)Args,
              a3,
              v33);
      if ( !v10 || v10 == -2147483643 )
      {
        LOWORD(v37[0]) = 2 * (128 - LOWORD(v35[0]));
        v11 = 255;
        v12 = vsnprintf(Buffer, 0xFFuLL, Format, ArgList);
        if ( v12 >= 0x100 )
        {
          v40 = 0;
        }
        else if ( v12 == 255 )
        {
          v40 = 0;
        }
        else
        {
          v11 = v12;
        }
        v13 = 256 - v11;
        UTF8StringByteCount = v11;
        LOWORD(v38[0]) = 2 * v11;
        _InterlockedOr(v31, 0);
        if ( CodePageTable.CodePage == 0xFDE9 || GlobalRtlNlsState.CodePage == 0xFDE9 )
        {
          CodePage = Utf8TableInfo;
          p_MultiByteTable = (unsigned __int16 **)&xmmword_1801C3070;
          DBCSCodePage = WORD6(Utf8TableInfo);
          MultiByteTable = (unsigned __int16 *)xmmword_1801C3070;
          DBCSOffsets = (unsigned __int16 *)qword_1801C3088;
        }
        else
        {
          _InterlockedOr(v31, 0);
          CodePage = GlobalRtlNlsState.CodePage;
          p_MultiByteTable = &GlobalRtlNlsState.MultiByteTable;
          DBCSCodePage = GlobalRtlNlsState.DBCSCodePage;
          MultiByteTable = GlobalRtlNlsState.MultiByteTable;
          DBCSOffsets = GlobalRtlNlsState.DBCSOffsets;
        }
        v20 = UnicodeStringDestination;
        if ( CodePage == 0xFDE9 )
        {
          if ( UTF8StringByteCount )
          {
            RtlUTF8ToUnicodeN(
              UnicodeStringDestination,
              0x200u,
              UnicodeStringActualByteCount,
              Buffer,
              UTF8StringByteCount);
          }
          else
          {
            UnicodeStringActualByteCount[0] = 0;
          }
        }
        else if ( DBCSCodePage )
        {
          v27 = Buffer;
          while ( v8 && UTF8StringByteCount )
          {
            v28 = (unsigned __int8)*v27;
            v29 = DBCSOffsets[v28];
            if ( (_WORD)v29 )
            {
              if ( UTF8StringByteCount == 1 )
              {
                *v20 = 0;
                LODWORD(v20) = (_DWORD)v20 + 2;
                break;
              }
              UTF8StringByteCount -= 2;
              --v8;
              *v20++ = DBCSOffsets[(unsigned __int8)v27[1] + v29];
              v27 += 2;
            }
            else
            {
              --v8;
              --UTF8StringByteCount;
              *v20++ = (*p_MultiByteTable)[v28];
              ++v27;
            }
          }
          UnicodeStringActualByteCount[0] = (_DWORD)v20 - (unsigned int)UnicodeStringDestination;
        }
        else
        {
          UnicodeStringActualByteCount[0] = 512 - 2 * v13;
          v21 = 0;
          if ( 256 != v13 )
          {
            do
            {
              v22 = v21++;
              UnicodeStringDestination[v22] = MultiByteTable[(unsigned __int8)Buffer[v22]];
            }
            while ( v21 < 256 - v13 );
          }
        }
        LdrpAddUnicodeStringToSnapsBuffer(v37);
        LdrpAddUnicodeStringToSnapsBuffer(v38);
      }
    }
  }
  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v24 = (char *)NtCurrentPeb()->SharedData + 554;
  }
  else
  {
    v24 = (_BYTE *)(&SharedUserData + 900);
  }
  if ( *v24 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
  {
    v30 = RtlGetCurrentServiceSessionId() ? (char *)NtCurrentPeb()->SharedData + 555 : (_BYTE *)(&SharedUserData + 901);
    if ( *v30 < 0 )
    {
      LdrpEtwLogLoaderSnaps((__int64)a3, a4, Format, ArgList);
    }
  }
  v25 = LdrpDebugFlags;
  result = (struct _TEB *)(LdrpLogLevelStateTable[2 * v7] | 1u);
  if ( ((unsigned int)result & LdrpDebugFlags) != 0 && ((LdrpDebugFlags & 0x80u) == 0 || LdrpIsSecureProcess) )
  {
    result = LdrpLogDbgPrint((unsigned int)LdrpDebugFlags, a2, a3, a4, Format, ArgList);
    v25 = LdrpDebugFlags;
  }
  if ( (v25 & dword_180174254[2 * v7]) != 0 )
  {
    __debugbreak();
  }
  return result;
}
