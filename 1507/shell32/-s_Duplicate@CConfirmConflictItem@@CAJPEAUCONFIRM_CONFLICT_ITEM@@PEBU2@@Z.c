/*
 * XREFs of ?s_Duplicate@CConfirmConflictItem@@CAJPEAUCONFIRM_CONFLICT_ITEM@@PEBU2@@Z @ 0x180557C48
 * Callers:
 *     ?GetItem@?$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@UEAAJIPEAUCONFIRM_CONFLICT_ITEM@@@Z @ 0x180557820 (-GetItem@-$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@UEAAJIPEAUCONFIRM_CONFL.c)
 *     ?_Init@?$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@AEAAJIPEAUCONFIRM_CONFLICT_ITEM@@@Z @ 0x180557A6C (-_Init@-$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@AEAAJIPEAUCONFIRM_CONFLIC.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?Release@?$CTSmartStruct@UCONFIRM_CONFLICT_ITEM@@VCConfirmConflictItem@@@@QEAAXXZ @ 0x18055799C (-Release@-$CTSmartStruct@UCONFIRM_CONFLICT_ITEM@@VCConfirmConflictItem@@@@QEAAXXZ.c)
 */

__int64 __fastcall CConfirmConflictItem::s_Duplicate(
        struct CONFIRM_CONFLICT_ITEM *a1,
        const struct CONFIRM_CONFLICT_ITEM *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  const WCHAR *pszOriginalName; // r8
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // r9
  int v9; // ebx
  const WCHAR *pszAlternateName; // r8
  unsigned __int64 v11; // r9
  const WCHAR *pszLocationShort; // r8
  unsigned __int64 v13; // r9
  const WCHAR *pszLocationFull; // r8
  __int64 v16; // [rsp+28h] [rbp-29h]
  __int128 v17; // [rsp+38h] [rbp-19h]
  __int128 v18; // [rsp+48h] [rbp-9h]
  __int128 v19; // [rsp+58h] [rbp+7h]
  __int128 v20; // [rsp+68h] [rbp+17h] BYREF
  __int128 v21; // [rsp+78h] [rbp+27h] BYREF
  __int128 v22; // [rsp+88h] [rbp+37h] BYREF

  memset_0(&v20, 0, 0x30uLL);
  *(_QWORD *)&v20 = a2->pShellItem;
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v20 + 8LL))(v20);
  pszOriginalName = a2->pszOriginalName;
  v7 = -1LL;
  if ( pszOriginalName )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( pszOriginalName[v8] );
    v9 = _AllocStringWorker<CTCoAllocPolicy>(v5, v4, pszOriginalName, v8, v16, (char **)&v20 + 1);
  }
  else
  {
    *((_QWORD *)&v20 + 1) = 0LL;
    v9 = 0;
  }
  if ( v9 >= 0 )
  {
    pszAlternateName = a2->pszAlternateName;
    if ( pszAlternateName )
    {
      v11 = -1LL;
      do
        ++v11;
      while ( pszAlternateName[v11] );
      v9 = _AllocStringWorker<CTCoAllocPolicy>(v5, v4, pszAlternateName, v11, v16, (char **)&v21);
    }
    else
    {
      *(_QWORD *)&v21 = 0LL;
      v9 = 0;
    }
    if ( v9 >= 0 )
    {
      pszLocationShort = a2->pszLocationShort;
      if ( pszLocationShort )
      {
        v13 = -1LL;
        do
          ++v13;
        while ( pszLocationShort[v13] );
        v9 = _AllocStringWorker<CTCoAllocPolicy>(v5, v4, pszLocationShort, v13, v16, (char **)&v21 + 1);
      }
      else
      {
        *((_QWORD *)&v21 + 1) = 0LL;
        v9 = 0;
      }
      if ( v9 >= 0 )
      {
        pszLocationFull = a2->pszLocationFull;
        if ( pszLocationFull )
        {
          do
            ++v7;
          while ( pszLocationFull[v7] );
          v9 = _AllocStringWorker<CTCoAllocPolicy>(v5, v4, pszLocationFull, v7, v16, (char **)&v22);
        }
        else
        {
          *(_QWORD *)&v22 = 0LL;
          v9 = 0;
        }
        if ( v9 >= 0 )
        {
          DWORD2(v22) = a2->nType;
          v17 = v20;
          v18 = v21;
          v19 = v22;
          memset_0(&v20, 0, 0x30uLL);
          *(_OWORD *)&a1->pShellItem = v17;
          *(_OWORD *)&a1->pszAlternateName = v18;
          *(_OWORD *)&a1->pszLocationFull = v19;
        }
      }
    }
  }
  CTSmartStruct<CONFIRM_CONFLICT_ITEM,CConfirmConflictItem>::Release(&v20);
  return (unsigned int)v9;
}
