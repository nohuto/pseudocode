/*
 * XREFs of ?StDmFinishPageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@PEAU_ST_WORK_ITEM@1@J@Z
 * Callers:
 *     ?StDmCompletePendingReads@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@PEAU_ST_WORK_ITEM@1@KPEAK@Z
 *     ?StDmpSinglePageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAXPEAU_ST_PAGE_LOCATION@1@@Z
 * Callees:
 *     ?SmStMapRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEADPEAU1@KKKK@Z
 *     ?SmStUnmapPhysicalRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 *     ?SmStUnmapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 *     ?StDmPageError@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAD1PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@J@Z
 *     ?StDmSinglePageCopy@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAXPEAD2PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@@Z
 *     SmMapPage
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmFinishPageRetrieve(
        __int64 a1,
        ULONG_PTR a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5)
{
  bool v5; // zf
  unsigned __int8 *v10; // r15
  char *v11; // r14
  unsigned int v12; // ebp
  int v13; // eax
  unsigned int v14; // edx
  __int64 v15; // rcx
  char *v17; // r9
  int v18; // [rsp+20h] [rbp-38h]
  int v19; // [rsp+60h] [rbp+8h] BYREF

  v5 = (*(_DWORD *)(a1 + 776) & 0x20000) == 0;
  v19 = 0;
  if ( !v5 && (*(_QWORD *)(a2 + 8) == 2LL || (*(_DWORD *)(a2 + 20) & 0x18) != 0) )
  {
    v10 = (unsigned __int8 *)SMKM_STORE<SM_TRAITS>::SmStMapRegion(
                               *(_QWORD *)(a1 + 792),
                               *(_DWORD *)a2 >> *(_DWORD *)(a1 + 804),
                               16 * (*(_DWORD *)a2 & *(_DWORD *)(a1 + 800)),
                               a4,
                               2u);
    v11 = (char *)SmMapPage(*(_QWORD *)(a4 + 16), &v19) + 4096 * (unsigned __int64)*(unsigned __int16 *)(a2 + 6);
  }
  else
  {
    v10 = 0LL;
    v11 = 0LL;
  }
  if ( *(_QWORD *)(a2 + 8) == 2LL )
  {
    v17 = (char *)((unsigned __int64)v11 | 1);
    if ( (*(_DWORD *)(a4 + 8) & 0x400) == 0 )
    {
      v17 = v11;
    }
    v12 = ST_STORE<SM_TRAITS>::StDmSinglePageCopy(a1, *(void **)(a3 + 16), v10, v17, a2, a3);
  }
  else
  {
    v12 = a5;
  }
  v13 = *(_DWORD *)(a2 + 20) & 0x18;
  if ( v13 )
  {
    if ( v13 == 8 )
    {
      v12 = -1073740576;
    }
    else if ( v13 == 16 )
    {
      v12 = -1073740574;
    }
    v12 = ST_STORE<SM_TRAITS>::StDmPageError(a1, (unsigned __int64)v10, v11, a2, a3, v12);
  }
  if ( (*(_DWORD *)(a2 + 20) & 1) != 0 )
  {
    v14 = *(_DWORD *)a2 >> *(_DWORD *)(a1 + 804);
    v15 = *(_QWORD *)(a1 + 792);
    if ( (*(_BYTE *)(v15 + 2469) & 4) != 0 )
    {
      SMKM_STORE<SM_TRAITS>::SmStUnmapVirtualRegion(v15, v14, a3, (struct _KLOCK_ENTRIES *)a4, v18, 0);
    }
    else
    {
      SMKM_STORE<SM_TRAITS>::SmStUnmapPhysicalRegion(v15, v14, a3, a4, v18, 0);
    }
  }
  *(_QWORD *)(a2 + 8) = 0LL;
  return v12;
}
