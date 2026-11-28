/*
 * XREFs of ?_Init@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@AEAAJIPEAUCONFIRM_CONFLICT_RESULT_INFO@@@Z @ 0x1803C0768
 * Callers:
 *     ?CreateInstance@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@SAJIPEAUCONFIRM_CONFLICT_RESULT_INFO@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x1803BE1D4 (-CreateInstance@-$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@.c)
 * Callees:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1802AAE60 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AB210 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$CTSmartObj@PEAVCConfirmConflictResultInfo@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewVectorMem@@@@@@QEAAXXZ @ 0x1803BF8C0 (-Release@-$CTSmartObj@PEAVCConfirmConflictResultInfo@@V-$CTSmartPtr_PolicyComplete@VCTContainer_.c)
 *     ?s_Duplicate@CConfirmConflictResultInfo@@CAJPEAUCONFIRM_CONFLICT_RESULT_INFO@@PEBU2@@Z @ 0x1803C20C8 (-s_Duplicate@CConfirmConflictResultInfo@@CAJPEAUCONFIRM_CONFLICT_RESULT_INFO@@PEBU2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStructArray<CConfirmConflictResultInfo,ISyncMgrConflictResolutionItems>::_Init(
        __int64 a1,
        unsigned int a2,
        __int64 a3)
{
  __int64 v4; // rsi
  __int64 result; // rax
  __int64 v7; // rax
  bool v8; // cf
  SIZE_T v9; // rax
  char *v10; // rax
  char *v11; // rbx
  unsigned int i; // ebp
  __int64 v13; // rdi
  struct CONFIRM_CONFLICT_RESULT_INFO *v14; // rbx
  LPWSTR pszNewName; // rcx

  v4 = a2;
  if ( !a2 )
    return 0LL;
  v7 = 16LL * a2;
  if ( !is_mul_ok(a2, 0x10uLL) )
    v7 = -1LL;
  v8 = __CFADD__(v7, 8LL);
  v9 = v7 + 8;
  if ( v8 )
    v9 = -1LL;
  v10 = (char *)operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v10 )
    return 2147942414LL;
  *(_QWORD *)v10 = v4;
  v11 = v10 + 8;
  `eh vector constructor iterator'(
    v10 + 8,
    16LL,
    v4,
    (void (__fastcall *)(char *))CConfirmConflictResultInfo::CConfirmConflictResultInfo);
  if ( !v11 )
    return 2147942414LL;
  *(_DWORD *)(a1 + 12) = v4;
  CTSmartObj<CConfirmConflictResultInfo *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewVectorMem>>::Release((char **)(a1 + 16));
  *(_QWORD *)(a1 + 16) = v11;
  result = 0LL;
  for ( i = 0; i < (unsigned int)v4; ++i )
  {
    v13 = 16LL * i;
    v14 = (struct CONFIRM_CONFLICT_RESULT_INFO *)(v13 + *(_QWORD *)(a1 + 16));
    pszNewName = v14->pszNewName;
    *v14 = 0LL;
    CoTaskMemFree(pszNewName);
    result = CConfirmConflictResultInfo::s_Duplicate(v14, (const struct CONFIRM_CONFLICT_RESULT_INFO *)(v13 + a3));
    if ( (int)result < 0 )
      break;
  }
  return result;
}
