/*
 * XREFs of SmpExecuteCommand
 * Callers:
 *     SmpLoadDataFromRegistry
 *     SmpLoadDeferredSubsystem
 *     SmpRunSecureKernelTrustlets
 *     SmpStartCsr
 *     SmscpLoadSubSystemsForMuSession
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SmpExecuteImage
 *     SmpInternalLogFailure
 *     SmpInvokeAutoChk
 *     SmpLoadSubSystem
 *     SmpLogFailureString
 *     SmpParseCommandLine
 *     SmscpLoadSubSystem
 */

__int64 __fastcall SmpExecuteCommand(
        PCUNICODE_STRING CommandLine,
        unsigned int a2,
        __int64 a3,
        int a4,
        PRTL_USER_PROCESS_INFORMATION a5)
{
  _RTL_USER_PROCESS_INFORMATION *ProcessInformation; // rbp
  _UNICODE_STRING *v8; // rdi
  int v9; // ebx
  __int64 v10; // r9
  int v12; // eax
  PWCH Buffer; // rdi
  __int64 v14; // rdx
  char *v15; // rcx
  __int64 v16; // rax
  PWCH v17; // r8
  int v18; // [rsp+20h] [rbp-168h]
  _UNICODE_STRING UnicodeString; // [rsp+40h] [rbp-148h] BYREF
  _UNICODE_STRING Source; // [rsp+50h] [rbp-138h] BYREF
  _UNICODE_STRING v21; // [rsp+60h] [rbp-128h] BYREF
  _BYTE v22[64]; // [rsp+70h] [rbp-118h] BYREF
  char v23; // [rsp+B0h] [rbp-D8h] BYREF
  int v24; // [rsp+1A8h] [rbp+20h] BYREF

  v24 = a4;
  ProcessInformation = a5;
  UnicodeString = 0LL;
  v21 = 0LL;
  Source = 0LL;
  if ( (a4 & 1) == 0 )
  {
    v8 = &v21;
    if ( (a4 & 0x400) != 0 )
    {
      v8 = 0LL;
    }
    v9 = SmpParseCommandLine((__int64)CommandLine, &v24, &UnicodeString, v8, &Source);
    if ( v9 < 0 )
    {
      if ( CommandLine )
      {
        Buffer = CommandLine->Buffer;
      }
      else
      {
        Buffer = 0LL;
      }
      memset_0(v22, 0, 0xE0uLL);
      if ( Buffer )
      {
        v14 = 2147483646LL;
        v15 = &v23;
        v16 = 64LL;
        while ( v14 && *Buffer )
        {
          *(_WORD *)v15 = *Buffer++;
          v15 += 2;
          --v14;
          if ( !--v16 )
          {
            *((_WORD *)v15 - 1) = 0;
            goto LABEL_20;
          }
        }
        *(_WORD *)v15 = 0;
      }
LABEL_20:
      SmpInternalLogFailure("SmpExecuteCommand", 10282, v9, (__int64)v22);
      return (unsigned int)v9;
    }
    if ( (v24 & 4) != 0 )
    {
      if ( SmpSoftBoot && !SmpBugcheckRecovery )
      {
        goto LABEL_8;
      }
      v12 = SmpInvokeAutoChk(&UnicodeString, v8, &Source, v24);
    }
    else if ( (v24 & 8) != 0 )
    {
      if ( SmpPrimarySmss )
      {
        v12 = SmpLoadSubSystem(&UnicodeString, v8, CommandLine, a2, v18, v24);
      }
      else
      {
        v12 = SmscpLoadSubSystem(&UnicodeString, v8, CommandLine, a2, v24);
      }
    }
    else
    {
      if ( (v24 & 0x10) != 0 )
      {
        v9 = -1073741772;
        SmpLogFailureString("SmpExecuteCommand", 10320, UnicodeString.Buffer, -1073741772);
        goto LABEL_8;
      }
      v12 = SmpExecuteImage(&UnicodeString, v8, CommandLine, v10, 0LL, v24, ProcessInformation);
    }
    v9 = v12;
LABEL_8:
    RtlFreeUnicodeString(&UnicodeString);
    RtlFreeUnicodeString(&Source);
    if ( v8 )
    {
      RtlFreeUnicodeString(&v21);
    }
    if ( v9 < 0 )
    {
      if ( CommandLine )
      {
        v17 = CommandLine->Buffer;
      }
      else
      {
        v17 = 0LL;
      }
      SmpLogFailureString("SmpExecuteCommand", 10348, v17, v9);
    }
    return (unsigned int)v9;
  }
  return 0LL;
}
