/*
 * XREFs of ?zInternalStart@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18003315C
 * Callers:
 *     ?StartActivity@ActionSourcePerf@FileExplorerPerf@@QEAAXXZ @ 0x180032FB4 (-StartActivity@ActionSourcePerf@FileExplorerPerf@@QEAAXXZ.c)
 *     ?StartActivity@CommandHandlerInvokePerf@FileExplorerPerf@@QEAAXXZ @ 0x18003374C (-StartActivity@CommandHandlerInvokePerf@FileExplorerPerf@@QEAAXXZ.c)
 * Callees:
 *     ?Provider@FileExplorerPerf@@SAPEBU_tlgProvider_t@@XZ @ 0x180033054 (-Provider@FileExplorerPerf@@SAPEBU_tlgProvider_t@@XZ.c)
 */

void __fastcall wil::ActivityBase<FileExplorerPerf,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        __int64 a1)
{
  RTL_SRWLOCK *v1; // rbx
  __int64 v3; // rdi

  v1 = *(RTL_SRWLOCK **)(a1 + 280);
  if ( v1 )
  {
    v1 += 33;
    AcquireSRWLockExclusive(v1);
  }
  v3 = *(_QWORD *)(a1 + 272);
  if ( *(_DWORD *)FileExplorerPerf::Provider(a1) > 5u )
    EtwEventActivityIdControl(3u, (LPGUID)(v3 + 8));
  else
    *(_OWORD *)(v3 + 8) = 0LL;
  *(_DWORD *)v3 = 1;
  if ( v1 )
    ReleaseSRWLockExclusive(v1);
}
