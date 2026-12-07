/*
 * XREFs of ?IsIthItemInView@CManageLibraryLocationBase@@QEAAHW4ITHITEM@@PEAUIShellItem@@@Z
 * Callers:
 *     ?_OnQueryContextMenu@CLibraryPropSheetItemContextMenu@@MEAAJPEAUHMENU__@@I@Z
 * Callees:
 *     ?GetRealItemFromResFolder@@YAJPEAUIResultsFolderEx@@PEAVCSaveLocationPropertyBag@@HPEAKAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CManageLibraryLocationBase::IsIthItemInView(__int64 a1, int a2, __int64 *a3)
{
  struct IResultsFolderEx **v3; // r14
  __int64 v5; // rcx
  unsigned int v7; // ebx
  unsigned int v9; // r8d
  __int64 v10; // rax
  const struct _GUID *v12; // [rsp+20h] [rbp-48h]
  void *ppv; // [rsp+30h] [rbp-38h] BYREF
  int v14; // [rsp+38h] [rbp-30h] BYREF
  int v15; // [rsp+3Ch] [rbp-2Ch] BYREF

  v3 = (struct IResultsFolderEx **)(a1 + 344);
  v5 = *(_QWORD *)(a1 + 344);
  v7 = 0;
  v14 = 0;
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 120LL))(v5, &v14) >= 0 && v14 )
  {
    ppv = 0LL;
    v9 = a2 ? v14 - 1 : 0;
    if ( (int)GetRealItemFromResFolder(
                *v3,
                (struct CSaveLocationPropertyBag *)((a1 + 24) & -(__int64)(a1 != 0)),
                v9,
                0LL,
                v12,
                &ppv) >= 0 )
    {
      v10 = *a3;
      v15 = 0;
      if ( (*(int (__fastcall **)(__int64 *, void *, __int64, int *))(v10 + 56))(a3, ppv, 805306368LL, &v15) >= 0
        && !v15 )
      {
        v7 = 1;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return v7;
}
