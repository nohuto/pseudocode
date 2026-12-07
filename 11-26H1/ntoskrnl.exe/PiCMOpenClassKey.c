/*
 * XREFs of PiCMOpenClassKey
 * Callers:
 *     PiCMHandleIoctl
 * Callees:
 *     _CmCreateInstallerClass
 *     _CmCreateInterfaceClass
 *     _CmOpenCommonClassRegKey
 *     _CmOpenInterfaceClassRegKey
 *     _PnpCtxOpenContextBaseKey
 *     ObCloseHandle
 *     PiAuDoesClientHaveAccess
 *     PiCMCaptureRegistryInputData
 *     PiCMDuplicateRegistryHandle
 *     PiCMReturnHandleResultData
 *     PiControlFreeUserModeCallersBuffer
 *     RtlInitUnicodeStringEx
 *     RtlUpcaseUnicodeString
 *     ZwClose
 */

__int64 __fastcall PiCMOpenClassKey(
        volatile void *a1,
        unsigned int a2,
        volatile void *a3,
        unsigned int a4,
        int a5,
        _DWORD *a6)
{
  HANDLE v8; // r15
  KPROCESSOR_MODE v9; // si
  __int64 v10; // rcx
  int v11; // edi
  __int64 v12; // r8
  int v13; // edi
  const WCHAR *v14; // rsi
  ACCESS_MASK v15; // r14d
  int v16; // r12d
  int inited; // ebx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rdx
  bool v21; // sf
  int v22; // eax
  int v24; // eax
  KPROCESSOR_MODE PreviousMode; // [rsp+40h] [rbp-59h]
  HANDLE Handle; // [rsp+48h] [rbp-51h] BYREF
  HANDLE v27; // [rsp+50h] [rbp-49h] BYREF
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-41h] BYREF
  __int128 v29; // [rsp+68h] [rbp-31h] BYREF
  PCWSTR SourceString[2]; // [rsp+78h] [rbp-21h]
  __int128 v31; // [rsp+88h] [rbp-11h]

  v29 = 0LL;
  Handle = 0LL;
  *(_OWORD *)SourceString = 0LL;
  *a6 = 0;
  v31 = 0LL;
  v8 = 0LL;
  DestinationString = 0LL;
  v27 = 0LL;
  v9 = KeGetCurrentThread()->PreviousMode;
  PreviousMode = v9;
  v11 = PiCMCaptureRegistryInputData(a1, a2, a5, (__int64)&v29);
  if ( v11 < 0 )
  {
    goto LABEL_19;
  }
  if ( DWORD1(v29) || DWORD1(v31) || !a3 || a4 < 0x10 || (v13 = DWORD2(v29), (unsigned int)(DWORD2(v29) - 2) > 1) )
  {
    inited = -1073741811;
    goto LABEL_15;
  }
  v14 = SourceString[0];
  v15 = HIDWORD(SourceString[1]);
  if ( SourceString[0] )
  {
    v16 = v31;
    inited = RtlInitUnicodeStringEx(&DestinationString, SourceString[0]);
    if ( inited < 0 )
    {
      goto LABEL_22;
    }
    inited = RtlUpcaseUnicodeString(&DestinationString, &DestinationString, 0);
    if ( inited < 0 )
    {
      goto LABEL_22;
    }
    if ( v13 == 3 )
    {
      inited = CmOpenInterfaceClassRegKey(*(__int64 *)&PiPnpRtlCtx, v14, v18, v19, v15, 0, &Handle, 0LL);
      if ( inited != -1073741772 )
      {
LABEL_12:
        v21 = inited < 0;
        goto LABEL_13;
      }
      if ( v16 != 1 )
      {
        goto LABEL_22;
      }
      if ( (unsigned __int8)PiAuDoesClientHaveAccess(2u) )
      {
        v24 = CmCreateInterfaceClass(*(__int64 *)&PiPnpRtlCtx, v14, v15, &Handle, 0LL, 0);
LABEL_36:
        inited = v24;
        goto LABEL_12;
      }
    }
    else
    {
      inited = CmOpenCommonClassRegKey(*(__int64 *)&PiPnpRtlCtx, v14, 32, 0, v15, 0, &Handle, 0LL);
      if ( inited != -1073741772 )
      {
        goto LABEL_12;
      }
      if ( v16 != 1 )
      {
        goto LABEL_22;
      }
      if ( (unsigned __int8)PiAuDoesClientHaveAccess(2u) )
      {
        v24 = CmCreateInstallerClass(*(__int64 *)&PiPnpRtlCtx, v14, v15, &Handle, 0LL, 0);
        goto LABEL_36;
      }
    }
    inited = -1073741790;
    goto LABEL_22;
  }
  inited = PnpCtxOpenContextBaseKey(v10, 8 - (unsigned int)(DWORD2(v29) != 3), v12, HIDWORD(SourceString[1]), &Handle);
  v21 = inited < 0;
LABEL_13:
  if ( v21 )
  {
LABEL_22:
    v9 = PreviousMode;
    goto LABEL_15;
  }
  v9 = PreviousMode;
  v22 = PiCMDuplicateRegistryHandle(Handle, v20, v15, PreviousMode, &v27);
  v8 = v27;
  inited = v22;
LABEL_15:
  v11 = PiCMReturnHandleResultData(inited, (__int64)v8, SDWORD2(v31), a3, a4, a6);
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( (v11 < 0 || inited < 0) && v8 )
  {
    ObCloseHandle(v8, v9);
  }
LABEL_19:
  if ( SourceString[0] )
  {
    PiControlFreeUserModeCallersBuffer(KeGetCurrentThread()->PreviousMode, (void *)SourceString[0]);
  }
  return (unsigned int)v11;
}
