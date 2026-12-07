/*
 * XREFs of SmpLogFailureString
 * Callers:
 *     SmpBuildSubSystemLists
 *     SmpCleanupStalePageFiles
 *     SmpConfigureEnvironment
 *     SmpConfigureObjectDirectories
 *     SmpCreateDynamicEnvironmentVariables
 *     SmpCreatePagingFile
 *     SmpCreatePagingFileDescriptor
 *     SmpCreateVolumeDescriptor
 *     SmpDeleteFile
 *     SmpExecuteCommand
 *     SmpExecuteImage
 *     SmpGetPagingFileSize
 *     SmpHandleConnectionRequest
 *     SmpInit
 *     SmpInitializeDosDevices
 *     SmpInitializeKnownDllsInternal
 *     SmpLoadDataFromRegistry
 *     SmpLoadDeferredSubsystem
 *     SmpLoadSubSystem
 *     SmpOpenKnownDllsHandles
 *     SmpParseCommandLine
 *     SmpProcessFileRenames
 *     SmpRunSecureKernelTrustlets
 *     SmpStartServerSilo
 *     SmpTrimPagingFileExtents
 *     SmscpExecuteInitialCommand
 *     SmscpLoadSubSystem
 *     SmscpLoadSubSystemsForMuSession
 *     wmain
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SmpInternalLogFailure
 */

void *__fastcall SmpLogFailureString(_BYTE *a1, int a2, _WORD *a3, int a4)
{
  __int64 v8; // rax
  __int64 v9; // r8
  char *v10; // rcx
  _BYTE v12[64]; // [rsp+20h] [rbp-118h] BYREF
  char v13; // [rsp+60h] [rbp-D8h] BYREF

  memset_0(v12, 0, 0xE0uLL);
  if ( a3 )
  {
    v8 = 64LL;
    v9 = 2147483646LL;
    v10 = &v13;
    while ( v9 )
    {
      if ( *a3 )
      {
        *(_WORD *)v10 = *a3++;
        v10 += 2;
        --v9;
        if ( --v8 )
        {
          continue;
        }
      }
      if ( !v8 )
      {
        *((_WORD *)v10 - 1) = 0;
        return SmpInternalLogFailure(a1, a2, a4, (__int64)v12);
      }
      break;
    }
    *(_WORD *)v10 = 0;
  }
  return SmpInternalLogFailure(a1, a2, a4, (__int64)v12);
}
