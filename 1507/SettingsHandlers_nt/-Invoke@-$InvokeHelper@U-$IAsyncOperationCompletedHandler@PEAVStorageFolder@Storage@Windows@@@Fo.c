/*
 * XREFs of ?Invoke@?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@V_lambda_6af05492a1a0f766cf5c20370c9ed5ef_@@$01@Details@WRL@Microsoft@@UEAAJPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@W4AsyncStatus@67ABI@@@Z @ 0x18014D850
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x1800BB414 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 *     _lambda_6af05492a1a0f766cf5c20370c9ed5ef_::operator() @ 0x18014D0B4 (_lambda_6af05492a1a0f766cf5c20370c9ed5ef_--operator().c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFolder *>,_lambda_6af05492a1a0f766cf5c20370c9ed5ef_,2>::Invoke(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        int a3)
{
  signed int v3; // eax
  unsigned int v4; // ebx

  v3 = lambda_6af05492a1a0f766cf5c20370c9ed5ef_::operator()(a1, a2, a3);
  v4 = v3;
  if ( v3 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v3);
  return v4;
}
