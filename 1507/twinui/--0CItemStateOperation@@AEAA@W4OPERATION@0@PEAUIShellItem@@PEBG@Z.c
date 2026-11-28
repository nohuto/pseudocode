/*
 * XREFs of ??0CItemStateOperation@@AEAA@W4OPERATION@0@PEAUIShellItem@@PEBG@Z @ 0x1802834FC
 * Callers:
 *     ?PinAndCreateItem@CAppsFolderItemState@@UEAAJPEAUIShellItem@@PEBG@Z @ 0x180284400 (-PinAndCreateItem@CAppsFolderItemState@@UEAAJPEAUIShellItem@@PEBG@Z.c)
 *     ?SetGroupName@CAppsFolderItemState@@UEAAJPEAUIShellItem@@PEBG@Z @ 0x180284610 (-SetGroupName@CAppsFolderItemState@@UEAAJPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?GetAppIDForShellItem@CItemStateOperation@@SAJPEAUIShellItem@@PEAPEAG@Z @ 0x180283EE4 (-GetAppIDForShellItem@CItemStateOperation@@SAJPEAUIShellItem@@PEAPEAG@Z.c)
 */

__int64 __fastcall CItemStateOperation::CItemStateOperation(
        __int64 a1,
        __int64 a2,
        IUnknown *a3,
        const unsigned __int16 *a4)
{
  void **v7; // rsi
  int v8; // r10d
  unsigned __int16 **v9; // rdx
  struct IShellItem *v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // r9
  void *v14; // rcx
  __int64 v16; // [rsp+20h] [rbp-28h]

  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)(a1 + 24));
  *(_BYTE *)(a1 + 44) = 0;
  v7 = (void **)(a1 + 48);
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_DWORD *)a1 = v8;
  CItemStateOperation::GetAppIDForShellItem(v10, v9);
  SHGetIDListFromObject(a3, (LPITEMIDLIST *)(a1 + 24));
  if ( a4 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( a4[v13] );
    _AllocStringWorker<CTCoAllocPolicy>(v12, v11, a4, v13, v16, (unsigned __int16 **)(a1 + 48));
  }
  else
  {
    v14 = *v7;
    *v7 = 0LL;
    CoTaskMemFree(v14);
  }
  return a1;
}
