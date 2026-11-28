/*
 * XREFs of ??0CItemStateOperation@@AEAA@W4OPERATION@0@PEAUIShellItem@@W4LAUNCHER_ITEM_FLAGS@@@Z @ 0x1802835AC
 * Callers:
 *     ?ClearItemFlag@CAppsFolderItemState@@UEAAJPEAUIShellItem@@W4LAUNCHER_ITEM_FLAGS@@@Z @ 0x180283A20 (-ClearItemFlag@CAppsFolderItemState@@UEAAJPEAUIShellItem@@W4LAUNCHER_ITEM_FLAGS@@@Z.c)
 *     ?SetItemFlag@CAppsFolderItemState@@UEAAJPEAUIShellItem@@W4LAUNCHER_ITEM_FLAGS@@@Z @ 0x180284680 (-SetItemFlag@CAppsFolderItemState@@UEAAJPEAUIShellItem@@W4LAUNCHER_ITEM_FLAGS@@@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?GetAppIDForShellItem@CItemStateOperation@@SAJPEAUIShellItem@@PEAPEAG@Z @ 0x180283EE4 (-GetAppIDForShellItem@CItemStateOperation@@SAJPEAUIShellItem@@PEAPEAG@Z.c)
 */

__int64 __fastcall CItemStateOperation::CItemStateOperation(__int64 a1, __int64 a2, struct IShellItem *a3, int a4)
{
  __int64 v7; // r8
  int v8; // r10d
  unsigned __int16 **v9; // rdx
  __int64 result; // rax

  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)(a1 + 24));
  *(_BYTE *)(a1 + 44) = 1;
  *(_QWORD *)(a1 + 48) = v7;
  *(_DWORD *)a1 = v8;
  CItemStateOperation::GetAppIDForShellItem(a3, v9);
  SHGetIDListFromObject((IUnknown *)a3, (LPITEMIDLIST *)(a1 + 24));
  result = a1;
  *(_DWORD *)(a1 + 36) = a4;
  return result;
}
