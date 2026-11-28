/*
 * XREFs of ??0CItemStateOperation@@AEAA@W4OPERATION@0@PEAUIShellItem@@IPEBG@Z @ 0x1802833B4
 * Callers:
 *     ?NewChangeViewOperation@CItemStateOperation@@SAPEAV1@PEAUIShellItem@@IPEBG@Z @ 0x180284218 (-NewChangeViewOperation@CItemStateOperation@@SAPEAV1@PEAUIShellItem@@IPEBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?GetAppIDForShellItem@CItemStateOperation@@SAJPEAUIShellItem@@PEAPEAG@Z @ 0x180283EE4 (-GetAppIDForShellItem@CItemStateOperation@@SAJPEAUIShellItem@@PEAPEAG@Z.c)
 */

__int64 __fastcall CItemStateOperation::CItemStateOperation(
        __int64 a1,
        __int64 a2,
        struct IShellItem *a3,
        int a4,
        const unsigned __int16 *a5)
{
  unsigned __int16 **v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r10
  unsigned __int64 v11; // r9
  __int64 result; // rax
  __int64 v13; // [rsp+20h] [rbp-18h]

  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)(a1 + 24));
  *(_BYTE *)(a1 + 44) = v10;
  *(_QWORD *)(a1 + 48) = v10;
  *(_DWORD *)a1 = 2;
  if ( a5 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( a5[v11] != (_WORD)v10 );
    _AllocStringWorker<CTCoAllocPolicy>(v9, (__int64)v8, a5, v11, v13, v8);
  }
  else
  {
    CItemStateOperation::GetAppIDForShellItem(a3, v8);
  }
  SHGetIDListFromObject((IUnknown *)a3, (LPITEMIDLIST *)(a1 + 24));
  result = a1;
  *(_DWORD *)(a1 + 40) = a4;
  return result;
}
