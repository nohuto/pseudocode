/*
 * XREFs of ?Invoke@?$GitInvokeHelper@UIMiracastConnectionEventHandlerAdapter@@V?$GitPtrSupportsAgile@UIMiracastConnectionEventHandlerAdapter@@@Internal@Windows@@$0A@@Details@Internal@Windows@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Windows::Internal::Details::GitInvokeHelper<IMiracastConnectionEventHandlerAdapter,Windows::Internal::GitPtrSupportsAgile<IMiracastConnectionEventHandlerAdapter>,0>::Invoke(
        __int64 a1)
{
  Microsoft::WRL::AgileRef *v1; // rbx
  int v2; // ebx
  struct IUnknown *v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = (Microsoft::WRL::AgileRef *)(a1 + 48);
  v4 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v4);
  if ( *(_QWORD *)v1 )
  {
    v2 = Microsoft::WRL::AgileRef::CopyTo(v1, &GUID_d0de459a_b8f1_45fc_a97a_a36675b2c0b9, &v4);
    if ( v2 >= 0 )
    {
      v2 = ((__int64 (__fastcall *)(struct IUnknown *))v4->lpVtbl[1].QueryInterface)(v4);
    }
  }
  else
  {
    v4 = 0LL;
    v2 = -2147024809;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v4);
  return (unsigned int)v2;
}
