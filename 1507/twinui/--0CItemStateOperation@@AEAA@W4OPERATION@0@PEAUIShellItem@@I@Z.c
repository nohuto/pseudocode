/*
 * XREFs of ??0CItemStateOperation@@AEAA@W4OPERATION@0@PEAUIShellItem@@I@Z @ 0x18028333C
 * Callers:
 *     ?ChangeItemTileSize@CAppsFolderItemState@@UEAAJPEAUIShellItem@@I@Z @ 0x180283980 (-ChangeItemTileSize@CAppsFolderItemState@@UEAAJPEAUIShellItem@@I@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?GetAppIDForShellItem@CItemStateOperation@@SAJPEAUIShellItem@@PEAPEAG@Z @ 0x180283EE4 (-GetAppIDForShellItem@CItemStateOperation@@SAJPEAUIShellItem@@PEAPEAG@Z.c)
 */

__int64 __fastcall CItemStateOperation::CItemStateOperation(__int64 a1, __int64 a2, struct IShellItem *a3, int a4)
{
  __int64 v7; // r8
  unsigned __int16 **v8; // rdx
  __int64 result; // rax

  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)(a1 + 24));
  *(_BYTE *)(a1 + 44) = v7;
  *(_QWORD *)(a1 + 48) = v7;
  *(_DWORD *)a1 = 3;
  CItemStateOperation::GetAppIDForShellItem(a3, v8);
  SHGetIDListFromObject((IUnknown *)a3, (LPITEMIDLIST *)(a1 + 24));
  result = a1;
  *(_DWORD *)(a1 + 40) = a4;
  return result;
}
