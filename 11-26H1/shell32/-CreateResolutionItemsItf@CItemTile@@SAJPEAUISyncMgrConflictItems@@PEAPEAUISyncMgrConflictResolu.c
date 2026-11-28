/*
 * XREFs of ?CreateResolutionItemsItf@CItemTile@@SAJPEAUISyncMgrConflictItems@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x1803BE28C
 * Callers:
 *     ?OnEvent@CConflictResolutionDlg@@MEAAXPEAUEvent@DirectUI@@@Z @ 0x1803BEEF0 (-OnEvent@CConflictResolutionDlg@@MEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x1803BFC0C (-ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@P.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     FreeConfirmConflictItem @ 0x1802C02EC (FreeConfirmConflictItem.c)
 *     ?CreateInstance@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@SAJIPEAUCONFIRM_CONFLICT_RESULT_INFO@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x1803BE1D4 (-CreateInstance@-$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  HRESULT (__stdcall *GetItem)(ISyncMgrConflictItems *, UINT, CONFIRM_CONFLICT_ITEM *); // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  const WCHAR *v13; // r8
  LPVOID *v14; // r9
  int Instance; // eax
  unsigned int v16; // edi
  unsigned int v18; // [rsp+20h] [rbp-40h] BYREF
  __int128 v19; // [rsp+28h] [rbp-38h] BYREF
  __int128 v20; // [rsp+38h] [rbp-28h]
  __int128 v21; // [rsp+48h] [rbp-18h]

  lpVtbl = a1->lpVtbl;
  v18 = 0;
  j = ((__int64 (__fastcall *)(struct ISyncMgrConflictItems *, unsigned int *))lpVtbl->GetCount)(a1, &v18);
  if ( j >= 0 )
  {
    v6 = (LPVOID *)operator new(saturated_mul(v18, 0x10uLL));
    if ( v6 )
    {
      v7 = v18;
      for ( i = 0; i < v18; ++i )
      {
        v9 = a1->lpVtbl;
        v19 = 0LL;
        GetItem = v9->GetItem;
        v20 = 0LL;
        v21 = 0LL;
        if ( ((int (__fastcall *)(struct ISyncMgrConflictItems *, _QWORD, __int128 *))GetItem)(a1, i, &v19) >= 0 )
        {
          v13 = (const WCHAR *)v20;
          v14 = &v6[2 * i];
          *((_DWORD *)v14 + 2) = i;
          if ( v13 )
            _AllocString<CTCoAllocPolicy>(v12, v11, v13, v14);
          FreeConfirmConflictItem((__int64 *)&v19);
        }
        v7 = v18;
      }
      Instance = CStructArray<CConfirmConflictResultInfo,ISyncMgrConflictResolutionItems>::CreateInstance(
                   v7,
                   (__int64)v6,
                   a2);
      v16 = 0;
      v18 = i;
      for ( j = Instance; v16 < v18; ++v16 )
        CoTaskMemFree(v6[2 * v16]);
      CZeroInitNew::operator delete(v6);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)j;
}
