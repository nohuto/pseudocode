/*
 * XREFs of ??0CItemStateOperation@@AEAA@W4OPERATION@0@PEAUIShellItem@@I_NPEBG@Z @ 0x180283450
 * Callers:
 *     ?NewChangeItemFencePostOperation@CItemStateOperation@@SAPEAV1@PEAUIShellItem@@IPEBG@Z @ 0x1802841C0 (-NewChangeItemFencePostOperation@CItemStateOperation@@SAPEAV1@PEAUIShellItem@@IPEBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?GetAppIDForShellItem@CItemStateOperation@@SAJPEAUIShellItem@@PEAPEAG@Z @ 0x180283EE4 (-GetAppIDForShellItem@CItemStateOperation@@SAJPEAUIShellItem@@PEAPEAG@Z.c)
 */

__int64 __fastcall CItemStateOperation::CItemStateOperation(
        __int64 a1,
        __int64 a2,
        IUnknown *a3,
        int a4,
        __int64 a5,
        const unsigned __int16 *a6)
{
  unsigned __int16 **v6; // rdi
  struct IShellItem *v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // r9
  __int64 result; // rax
  __int64 v15; // [rsp+20h] [rbp-28h]

  v6 = (unsigned __int16 **)(a1 + 8);
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)(a1 + 24));
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_DWORD *)a1 = 7;
  CItemStateOperation::GetAppIDForShellItem(v10, v6);
  if ( !*v6 && a6 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( a6[v13] );
    _AllocStringWorker<CTCoAllocPolicy>(v12, v11, a6, v13, v15, v6);
  }
  SHGetIDListFromObject(a3, (LPITEMIDLIST *)(a1 + 24));
  result = a1;
  *(_DWORD *)(a1 + 40) = a4;
  *(_BYTE *)(a1 + 44) = 1;
  return result;
}
