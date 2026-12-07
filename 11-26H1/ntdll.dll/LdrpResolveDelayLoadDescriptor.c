/*
 * XREFs of LdrpResolveDelayLoadDescriptor
 * Callers:
 *     LdrpSnapKernelBaseExtensions
 *     LdrResolveDelayLoadsFromDll
 * Callees:
 *     LdrResolveDelayLoadedAPI
 */

__int64 __fastcall LdrpResolveDelayLoadDescriptor(
        char *ParentModuleBase,
        PCIMAGE_DELAYLOAD_DESCRIPTOR DelayloadDescriptor)
{
  unsigned int v2; // ebx
  char *v3; // rdi
  __int64 v6; // r14
  IMAGE_THUNK_DATA64 *ThunkAddress; // rax

  v2 = 0;
  v3 = &ParentModuleBase[DelayloadDescriptor->ImportAddressTableRVA];
  if ( *(_QWORD *)v3 )
  {
    LODWORD(v6) = 0;
    ThunkAddress = (IMAGE_THUNK_DATA64 *)&ParentModuleBase[DelayloadDescriptor->ImportAddressTableRVA];
    do
    {
      if ( !LdrResolveDelayLoadedAPI(ParentModuleBase, DelayloadDescriptor, 0LL, 0LL, ThunkAddress, 0) )
      {
        v2 = -1073740782;
      }
      v6 = (unsigned int)(v6 + 1);
      ThunkAddress = (IMAGE_THUNK_DATA64 *)&v3[8 * v6];
    }
    while ( ThunkAddress->u1.ForwarderString );
  }
  return v2;
}
