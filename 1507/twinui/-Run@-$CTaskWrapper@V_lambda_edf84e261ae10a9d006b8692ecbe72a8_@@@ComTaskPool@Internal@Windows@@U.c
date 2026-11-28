/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_edf84e261ae10a9d006b8692ecbe72a8_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1803C7FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Unmarshal@UIShellItemArray@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803B3A64 (--$Unmarshal@UIShellItemArray@@@CMarshaledInterface@@QEAAJV-$ComPtrRef@V-$ComPtr@UIShellItemArra.c)
 *     ?LoadAndStoreContacts@CSelectedContactsArray2@@QEAAJPEAUIShellItemArray@@@Z @ 0x1803C4E28 (-LoadAndStoreContacts@CSelectedContactsArray2@@QEAAJPEAUIShellItemArray@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_edf84e261ae10a9d006b8692ecbe72a8_>::Run(
        __int64 a1)
{
  __int64 v1; // rbx
  struct IShellItemArray *v3; // [rsp+40h] [rbp+8h] BYREF

  v1 = a1 + 16;
  v3 = 0LL;
  **(_DWORD **)(v1 + 16) = CMarshaledInterface::Unmarshal<IShellItemArray>((LPSTREAM **)(a1 + 16), (void **)&v3);
  if ( **(int **)(v1 + 16) >= 0 )
    **(_DWORD **)(v1 + 16) = CSelectedContactsArray2::LoadAndStoreContacts(*(CSelectedContactsArray2 **)(v1 + 8), v3);
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v3);
}
