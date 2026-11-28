/*
 * XREFs of _lambda_9a3fa6b636c2e8188ca5b57228342c7b_::operator() @ 0x180121298
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_9a3fa6b636c2e8188ca5b57228342c7b_@@@?$CSimpleHashTable@PEAUITileModelSink@@V?$ComPtr@UITileModelSink@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUITileModelSink@@@@V?$CDefaultKeyCompare@PEAUITileModelSink@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_9a3fa6b636c2e8188ca5b57228342c7b_@@AEBQEAUITileModelSink@@AEAV?$ComPtr@UITileModelSink@@@WRL@Microsoft@@@Z @ 0x18012128C (--$s_EnumAdaptor@V_lambda_9a3fa6b636c2e8188ca5b57228342c7b_@@@-$CSimpleHashTable@PEAUITileModelS.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801213A4 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall lambda_9a3fa6b636c2e8188ca5b57228342c7b_::operator()(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v4; // ebp
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0;
  v7 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
  if ( (**(int (__fastcall ***)(_QWORD, GUID *, __int64 *))*a3)(*a3, &GUID_691b00c8_5a8a_4700_ad9a_b02f616a736b, &v7) < 0 )
    **(_DWORD **)(a1 + 8) = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a3 + 64LL))(
                              *a3,
                              **(_QWORD **)(a1 + 16));
  else
    Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(*(_QWORD *)a1, a3);
  LOBYTE(v4) = **(_DWORD **)(a1 + 8) >= 0;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
  return v4;
}
