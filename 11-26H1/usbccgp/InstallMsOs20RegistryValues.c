/*
 * XREFs of InstallMsOs20RegistryValues @ 0x140022184
 * Callers:
 *     InstallExtPropDesc @ 0x14002D910 (InstallExtPropDesc.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x14000A9BC (WPP_RECORDER_SF_d.c)
 *     GetNextMsOs20Descriptor @ 0x14000FEC8 (GetNextMsOs20Descriptor.c)
 *     GetFunctionMsOs20FunctionSubset @ 0x14002CDAC (GetFunctionMsOs20FunctionSubset.c)
 *     SetPdoRegistryParameter @ 0x14002CF4C (SetPdoRegistryParameter.c)
 */

__int64 __fastcall InstallMsOs20RegistryValues(__int64 a1)
{
  unsigned __int16 *FunctionMsOs20FunctionSubset; // rax
  unsigned __int64 v4; // rbx
  unsigned __int16 *v5; // rdx
  int v6; // edx
  int v7; // edi
  unsigned __int16 *v8; // [rsp+48h] [rbp+10h] BYREF

  FunctionMsOs20FunctionSubset = (unsigned __int16 *)GetFunctionMsOs20FunctionSubset();
  if ( !FunctionMsOs20FunctionSubset )
    return 0LL;
  v4 = (unsigned __int64)FunctionMsOs20FunctionSubset + FunctionMsOs20FunctionSubset[3];
  v5 = (unsigned __int16 *)((char *)FunctionMsOs20FunctionSubset + *FunctionMsOs20FunctionSubset);
  v8 = v5;
  while ( 1 )
  {
    if ( v5[1] == 4 )
    {
      v7 = SetPdoRegistryParameter(*(PDEVICE_OBJECT *)(a1 + 224), v5[2]);
      if ( v7 < 0 )
        break;
    }
    if ( !GetNextMsOs20Descriptor(v4, &v8) )
      return 3221225473LL;
    v5 = v8;
    if ( !v8 )
      return 0LL;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 392), v6, 8, 72, (__int64)&WPP_5f3fca5046be3c4b9971a87d6c15ecbd_Traceguids, v7);
  }
  return (unsigned int)v7;
}
