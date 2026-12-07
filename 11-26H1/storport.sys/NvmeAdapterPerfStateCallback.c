/*
 * XREFs of NvmeAdapterPerfStateCallback
 * Callers:
 *     <none>
 * Callees:
 *     NvmeAdapterCheckAndAcquirePoFx
 *     NvmeAdapterReleasePoFx
 *     NvmeControllerPowerSetPState
 */

void __fastcall NvmeAdapterPerfStateCallback(_QWORD *Context, ULONG Component, BOOLEAN Succeeded, PVOID RequestContext)
{
  _SLIST_HEADER *v8; // rcx
  _DWORD v9[3]; // [rsp+20h] [rbp-28h] BYREF
  BOOLEAN v10; // [rsp+2Ch] [rbp-1Ch]
  __int16 v11; // [rsp+2Dh] [rbp-1Bh]
  char v12; // [rsp+2Fh] [rbp-19h]
  PVOID v13; // [rsp+30h] [rbp-18h]

  v11 = 0;
  v12 = 0;
  if ( NvmeAdapterCheckAndAcquirePoFx((__int64)Context) )
  {
    if ( (*(_DWORD *)(Context[50] + 184LL) & 0x40000000) != 0 )
    {
      v8 = (_SLIST_HEADER *)Context[144];
      v9[0] = 1;
      v9[1] = 24;
      v9[2] = Component;
      v10 = Succeeded;
      v13 = RequestContext;
      NvmeControllerPowerSetPState(v8, (__int64)v9);
    }
    _interlockedbittestandreset((volatile signed __int32 *)(Context[20] + 212LL), 0);
    NvmeAdapterReleasePoFx((__int64)Context);
  }
}
