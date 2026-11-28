/*
 * XREFs of _lambda_c8bfdc82757ca140a155e25c4f77ce1e_::_lambda_c8bfdc82757ca140a155e25c4f77ce1e_ @ 0x18036944C
 * Callers:
 *     ?InitializeReveal@CFileReveal@@QEAAJPEAVTaskScheduler@shell@@PEAUIShellItem2@@W4FILE_REVEAL_MODE@@W4DEVICE_SCALE_FACTOR@@W4KIND_FLAGS@@@Z @ 0x180369890 (-InitializeReveal@CFileReveal@@QEAAJPEAVTaskScheduler@shell@@PEAUIShellItem2@@W4FILE_REVEAL_MODE.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall lambda_c8bfdc82757ca140a155e25c4f77ce1e_::_lambda_c8bfdc82757ca140a155e25c4f77ce1e_(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3,
        _DWORD *a4,
        _QWORD *a5,
        _DWORD *a6)
{
  __int64 v9; // rax
  __int64 result; // rax

  *(_QWORD *)a1 = *a2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)a1);
  v9 = *a3;
  *(_QWORD *)(a1 + 8) = *a3;
  if ( v9 )
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 32));
  *(_DWORD *)(a1 + 16) = *a4;
  *(_QWORD *)(a1 + 20) = *a5;
  result = a1;
  *(_DWORD *)(a1 + 28) = *a6;
  return result;
}
