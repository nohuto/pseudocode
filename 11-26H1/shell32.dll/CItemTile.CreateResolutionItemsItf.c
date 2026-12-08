/*
 * XREFs of ?CreateResolutionItemsItf@CItemTile@@SAJPEAUISyncMgrConflictItems@@PEAPEAUISyncMgrConflictResolutionItems@@@Z
 * Callers:
 *     ?OnEvent@CConflictResolutionDlg@@MEAAXPEAUEvent@DirectUI@@@Z
 *     ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??2@YAPEAX_K@Z
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?CreateInstance@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@SAJIPEAUCONFIRM_CONFLICT_RESULT_INFO@@PEAPEAUISyncMgrConflictResolutionItems@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     FreeConfirmConflictItem
 */

__int64 __fastcall CItemTile::CreateResolutionItemsItf(
        struct ISyncMgrConflictItems *a1,
        struct ISyncMgrConflictResolutionItems **a2)
{
  struct ISyncMgrConflictItemsVtbl *lpVtbl; // rax
  int j; // r14d
  LPVOID *v6; // rsi
  unsigned int v7; // ecx
  unsigned int i; // ebx
  struct ISyncMgrConflictItemsVtbl *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  const WCHAR *pszAlternateName; // r8
  LPVOID *v13; // r9
  int Instance; // eax
  unsigned int v15; // edi
  unsigned int v17; // [rsp+20h] [rbp-40h] BYREF
  struct CONFIRM_CONFLICT_ITEM v18; // [rsp+28h] [rbp-38h] BYREF

  lpVtbl = a1->lpVtbl;
  v17 = 0;
  j = ((__int64 (__fastcall *)(struct ISyncMgrConflictItems *, unsigned int *))lpVtbl->GetCount)(a1, &v17);
  if ( j >= 0 )
  {
    v6 = (LPVOID *)operator new(saturated_mul(v17, 0x10uLL));
    if ( v6 )
    {
      v7 = v17;
      for ( i = 0; i < v17; ++i )
      {
        v9 = a1->lpVtbl;
        memset(&v18, 0, sizeof(v18));
        if ( ((int (__fastcall *)(struct ISyncMgrConflictItems *, _QWORD, struct CONFIRM_CONFLICT_ITEM *))v9->GetItem)(
               a1,
               i,
               &v18) >= 0 )
        {
          pszAlternateName = v18.pszAlternateName;
          v13 = &v6[2 * i];
          *((_DWORD *)v13 + 2) = i;
          if ( pszAlternateName )
          {
            _AllocString<CTCoAllocPolicy>(v11, v10, pszAlternateName, v13);
          }
          FreeConfirmConflictItem(&v18);
        }
        v7 = v17;
      }
      Instance = CStructArray<CConfirmConflictResultInfo,ISyncMgrConflictResolutionItems>::CreateInstance(
                   v7,
                   (__int64)v6,
                   a2);
      v15 = 0;
      v17 = i;
      for ( j = Instance; v15 < v17; ++v15 )
      {
        CoTaskMemFree(v6[2 * v15]);
      }
      CZeroInitNew::operator delete(v6);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)j;
}
