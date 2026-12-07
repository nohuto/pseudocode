/*
 * XREFs of LdrQueryOptionalDelayLoadedAPI
 * Callers:
 *     <none>
 * Callees:
 *     LdrpFindDelayloadedMethod
 *     LdrpFindDelayloadedMethodInDescriptor
 *     LdrpGetDelayloadDescriptor
 *     LdrResolveDelayLoadedAPI
 */

NTSTATUS LdrQueryOptionalDelayLoadedAPI(PVOID ParentModuleBase, PCSTR DllName, PCSTR ProcedureName, ULONG Flags)
{
  int v8; // edx
  IMAGE_THUNK_DATA64 *ThunkAddress; // rax
  const IMAGE_DELAYLOAD_DESCRIPTOR *v10; // rbx
  char *v11; // rax
  PCIMAGE_DELAYLOAD_DESCRIPTOR DelayloadDescriptor[3]; // [rsp+30h] [rbp-18h] BYREF

  DelayloadDescriptor[0] = 0LL;
  if ( Flags )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v8 = *(unsigned __int8 *)DllName - 42;
  if ( !v8 )
  {
    v8 = *((unsigned __int8 *)DllName + 1);
  }
  if ( v8 )
  {
    v11 = LdrpGetDelayloadDescriptor(ParentModuleBase, DllName);
    v10 = (const IMAGE_DELAYLOAD_DESCRIPTOR *)v11;
    if ( !v11 )
    {
      return STATUS_DLL_NOT_FOUND;
    }
    ThunkAddress = (IMAGE_THUNK_DATA64 *)LdrpFindDelayloadedMethodInDescriptor(
                                           (__int64)ParentModuleBase,
                                           (__int64)v11,
                                           (__int64)ProcedureName);
  }
  else
  {
    ThunkAddress = (IMAGE_THUNK_DATA64 *)LdrpFindDelayloadedMethod(
                                           ParentModuleBase,
                                           (__int64)ProcedureName,
                                           DelayloadDescriptor);
    v10 = DelayloadDescriptor[0];
  }
  if ( ThunkAddress )
  {
    return LdrResolveDelayLoadedAPI(ParentModuleBase, v10, 0LL, 0LL, ThunkAddress, 0) == 0LL ? 0xC0000139 : 0;
  }
  return STATUS_DLL_NOT_FOUND;
}
