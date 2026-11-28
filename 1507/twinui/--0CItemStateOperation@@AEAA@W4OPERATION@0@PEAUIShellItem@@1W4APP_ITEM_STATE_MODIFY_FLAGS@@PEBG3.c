/*
 * XREFs of ??0CItemStateOperation@@AEAA@W4OPERATION@0@PEAUIShellItem@@1W4APP_ITEM_STATE_MODIFY_FLAGS@@PEBG3@Z @ 0x18028324C
 * Callers:
 *     ?NewMoveItemOperation@CItemStateOperation@@SAPEAV1@PEAUIShellItem@@0W4APP_ITEM_STATE_MODIFY_FLAGS@@PEBG2@Z @ 0x180284270 (-NewMoveItemOperation@CItemStateOperation@@SAPEAV1@PEAUIShellItem@@0W4APP_ITEM_STATE_MODIFY_FLAG.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?GetAppIDForShellItem@CItemStateOperation@@SAJPEAUIShellItem@@PEAPEAG@Z @ 0x180283EE4 (-GetAppIDForShellItem@CItemStateOperation@@SAJPEAUIShellItem@@PEAPEAG@Z.c)
 */

__int64 __fastcall CItemStateOperation::CItemStateOperation(
        __int64 a1,
        __int64 a2,
        IUnknown *a3,
        struct IShellItem *a4,
        int a5,
        const unsigned __int16 *a6,
        const unsigned __int16 *a7)
{
  unsigned __int16 **v7; // r14
  unsigned __int16 **v8; // rsi
  struct IShellItem *v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // r9
  __int64 v18; // [rsp+20h] [rbp-28h]

  v7 = (unsigned __int16 **)(a1 + 8);
  v8 = (unsigned __int16 **)(a1 + 16);
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)(a1 + 24));
  *(_BYTE *)(a1 + 44) = 0;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_DWORD *)a1 = 0;
  CItemStateOperation::GetAppIDForShellItem(v12, v7);
  CItemStateOperation::GetAppIDForShellItem(a4, v8);
  v15 = -1LL;
  if ( !*v7 && a6 )
  {
    v16 = -1LL;
    do
      ++v16;
    while ( a6[v16] );
    _AllocStringWorker<CTCoAllocPolicy>(v14, v13, a6, v16, v18, v7);
  }
  if ( !*v8 && a7 )
  {
    do
      ++v15;
    while ( a7[v15] );
    _AllocStringWorker<CTCoAllocPolicy>(v14, v13, a7, v15, v18, v8);
  }
  SHGetIDListFromObject(a3, (LPITEMIDLIST *)(a1 + 24));
  *(_DWORD *)(a1 + 32) = a5;
  return a1;
}
