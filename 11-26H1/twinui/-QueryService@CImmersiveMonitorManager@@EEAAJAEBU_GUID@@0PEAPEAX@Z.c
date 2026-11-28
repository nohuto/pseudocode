/*
 * XREFs of ?QueryService@CImmersiveMonitorManager@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180067D50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveMonitorManager::QueryService(
        __int64 (__fastcall ***this)(char *, const struct _GUID *, void **),
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v7; // rax
  unsigned __int32 Service; // ebx
  IUnknown *v10; // rcx
  IUnknown *punk; // [rsp+20h] [rbp-18h] BYREF

  *a4 = 0LL;
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_IImmersiveMonitorService.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_IImmersiveMonitorService.Revision )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_IImmersiveMonitorService.SubAuthority;
  if ( !v7 )
    return (**(this - 9))((char *)this - 72, a3, a4);
  punk = 0LL;
  (*(this - 5))[4]((char *)this - 40, &GUID_00000000_0000_0000_c000_000000000046, (void **)&punk);
  Service = IUnknown_QueryService(punk, a2, a3, a4);
  v10 = punk;
  if ( punk )
  {
    punk = 0LL;
    ((void (__fastcall *)(IUnknown *))v10->Release)(v10);
  }
  return Service;
}
