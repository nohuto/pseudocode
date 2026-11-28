/*
 * XREFs of ??0CItemStateOperation@@AEAA@W4OPERATION@0@PEAUIShellItem@@1@Z @ 0x1802831E4
 * Callers:
 *     ?MoveGroup@CAppsFolderItemState@@UEAAJPEAUIShellItem@@0@Z @ 0x1802840D0 (-MoveGroup@CAppsFolderItemState@@UEAAJPEAUIShellItem@@0@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?GetAppIDForShellItem@CItemStateOperation@@SAJPEAUIShellItem@@PEAPEAG@Z @ 0x180283EE4 (-GetAppIDForShellItem@CItemStateOperation@@SAJPEAUIShellItem@@PEAPEAG@Z.c)
 */

__int64 __fastcall CItemStateOperation::CItemStateOperation(__int64 a1, __int64 a2, __int64 a3, struct IShellItem *a4)
{
  __int64 v6; // r9
  unsigned __int16 **v7; // rdx
  struct IShellItem *v8; // r8

  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)(a1 + 24));
  *(_BYTE *)(a1 + 44) = v6;
  *(_QWORD *)(a1 + 48) = v6;
  *(_DWORD *)a1 = 1;
  CItemStateOperation::GetAppIDForShellItem(v8, v7);
  CItemStateOperation::GetAppIDForShellItem(a4, (unsigned __int16 **)(a1 + 16));
  return a1;
}
