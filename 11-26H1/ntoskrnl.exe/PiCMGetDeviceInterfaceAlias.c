/*
 * XREFs of PiCMGetDeviceInterfaceAlias
 * Callers:
 *     PiCMHandleIoctl
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoGetDeviceInterfaceAlias
 *     memmove
 *     PiCMCaptureInterfaceAliasInputData
 *     PiCMReturnBufferResultData
 *     PiControlFreeUserModeCallersBuffer
 *     RtlInitUnicodeStringEx
 */

__int64 __fastcall PiCMGetDeviceInterfaceAlias(
        volatile void *a1,
        unsigned int a2,
        char *a3,
        unsigned int a4,
        int a5,
        _DWORD *a6)
{
  int inited; // ebx
  const WCHAR *v9; // r15
  _WORD *Pool2; // rdi
  unsigned int v11; // eax
  unsigned int v12; // r14d
  unsigned __int64 v13; // rsi
  int v14; // edx
  int v15; // eax
  UNICODE_STRING AliasSymbolicLinkName; // [rsp+58h] [rbp-51h] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-41h] BYREF
  GUID AliasInterfaceClassGuid; // [rsp+78h] [rbp-31h] BYREF
  PCWSTR SourceString[2]; // [rsp+88h] [rbp-21h]
  __int64 v21; // [rsp+98h] [rbp-11h]

  v21 = 0LL;
  *a6 = 0;
  AliasSymbolicLinkName = 0LL;
  AliasInterfaceClassGuid = 0LL;
  *(_OWORD *)SourceString = 0LL;
  DestinationString = 0LL;
  inited = PiCMCaptureInterfaceAliasInputData(a1, a2, a5, (__int64)&AliasInterfaceClassGuid);
  if ( inited < 0 )
  {
    goto LABEL_20;
  }
  v9 = SourceString[1];
  Pool2 = 0LL;
  if ( !SourceString[1] || *(_DWORD *)&AliasInterfaceClassGuid.Data2 || !a3 || a4 < 0x14 )
  {
    v14 = 0;
    inited = -1073741811;
    goto LABEL_17;
  }
  v11 = 0;
  v12 = 0;
  if ( a4 - 20 >= 2 )
  {
    v11 = a4 - 20;
  }
  v13 = v11;
  if ( !v11 )
  {
    goto LABEL_14;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v11, '4pnP');
  if ( !Pool2 )
  {
    inited = -1073741670;
  }
  if ( inited >= 0 )
  {
    if ( (unsigned int)v13 >= 2 )
    {
      *Pool2 = 0;
    }
LABEL_14:
    inited = RtlInitUnicodeStringEx(&DestinationString, v9);
    if ( inited >= 0 )
    {
      inited = IoGetDeviceInterfaceAlias(
                 &DestinationString,
                 (const GUID *)AliasInterfaceClassGuid.Data4,
                 &AliasSymbolicLinkName);
      if ( inited >= 0 )
      {
        v12 = ((unsigned __int64)AliasSymbolicLinkName.Length + 2) >> 1;
        if ( 2 * (unsigned __int64)v12 > v13 )
        {
          inited = -1073741789;
        }
        else
        {
          memmove(Pool2, AliasSymbolicLinkName.Buffer, AliasSymbolicLinkName.Length);
          Pool2[v12 - 1] = 0;
        }
        ExFreePoolWithTag(AliasSymbolicLinkName.Buffer, 0);
      }
    }
  }
  v14 = 2 * v12;
  if ( inited < 0 )
  {
LABEL_17:
    v15 = PiCMReturnBufferResultData(inited, v14, 0, 0LL, 0, SHIDWORD(v21), a3, a4, a6);
    goto LABEL_18;
  }
  v15 = PiCMReturnBufferResultData(inited, v14, 0, Pool2, v14, SHIDWORD(v21), a3, a4, a6);
LABEL_18:
  inited = v15;
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, '4pnP');
  }
LABEL_20:
  if ( SourceString[1] )
  {
    PiControlFreeUserModeCallersBuffer(KeGetCurrentThread()->PreviousMode, (void *)SourceString[1]);
  }
  return (unsigned int)inited;
}
