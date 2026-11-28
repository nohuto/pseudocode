/*
 * XREFs of ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x180244EBC
 * Callers:
 *     ??0SendTo@FileExplorerTelemetry@@QEAA@$$QEAV01@@Z @ 0x1804DB644 (--0SendTo@FileExplorerTelemetry@@QEAA@$$QEAV01@@Z.c)
 *     ?TransferToCurrentThread@SendTo@FileExplorerTelemetry@@QEAA?AV12@XZ @ 0x1804DC5EC (-TransferToCurrentThread@SendTo@FileExplorerTelemetry@@QEAA-AV12@XZ.c)
 *     ?TransferToMember@SendTo@FileExplorerTelemetry@@QEAA?AV12@XZ @ 0x1804DC628 (-TransferToMember@SendTo@FileExplorerTelemetry@@QEAA-AV12@XZ.c)
 * Callees:
 *     ??0?$ActivityData@VLibraryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV012@@Z @ 0x18000C61C (--0-$ActivityData@VLibraryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VLibr.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180019EE0 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18001A1E8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

struct wil::details::IFailureCallback *__fastcall wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
        struct wil::details::IFailureCallback *a1,
        __int64 a2,
        char a3)
{
  __int64 v6; // rdi
  struct wil::details::IFailureCallback *v7; // rcx

  *(_QWORD *)a1 = &wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  v6 = a2 + 8;
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LibraryLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LibraryLogging,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)a1 + 8,
    a2 + 8);
  *((_QWORD *)a1 + 35) = *(_QWORD *)(a2 + 280);
  *(_QWORD *)(a2 + 280) = 0LL;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (struct wil::details::IFailureCallback *)((char *)a1 + 288),
    a1,
    0LL,
    a3);
  v7 = a1;
  if ( *((_QWORD *)a1 + 35) )
    v7 = (struct wil::details::IFailureCallback *)*((_QWORD *)a1 + 35);
  *((_QWORD *)a1 + 34) = (char *)v7 + 8;
  *((_QWORD *)a1 + 40) = (char *)v7 + 48;
  *(_QWORD *)(a2 + 272) = v6;
  if ( *(_DWORD *)(a2 + 312) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a2 + 288));
  return a1;
}
