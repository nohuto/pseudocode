/*
 * XREFs of DPA_Merge @ 0x180559980
 * Callers:
 *     ?_AcquireObjects@CMergedFolder@@AEAAHXZ @ 0x1802C4A74 (-_AcquireObjects@CMergedFolder@@AEAAHXZ.c)
 *     ?Enum@CINIPropSetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z @ 0x1803099E0 (-Enum@CINIPropSetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z.c)
 *     ?Enum@CINIPropStg@@UEAAJPEAPEAUIEnumSTATPROPSTG@@@Z @ 0x180309B40 (-Enum@CINIPropStg@@UEAAJPEAPEAUIEnumSTATPROPSTG@@@Z.c)
 *     ?OrderList_Merge@@YAXPEAU_DPA@@0H_JP6AXPEAXPEFBU_ITEMID_CHILD@@@Z2@Z @ 0x180512564 (-OrderList_Merge@@YAXPEAU_DPA@@0H_JP6AXPEAXPEFBU_ITEMID_CHILD@@@Z2@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x1800A5B10 (DPA_InsertPtr.c)
 *     DPA_Sort @ 0x1800A8580 (DPA_Sort.c)
 *     DPA_DeletePtr @ 0x1800AC1F0 (DPA_DeletePtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

BOOL __stdcall DPA_Merge(
        HDPA hdpaDest,
        HDPA hdpaSrc,
        DWORD dwFlags,
        PFNDACOMPARE pfnCompare,
        PFNDPAMERGE pfnMerge,
        LPARAM lParam)
{
  BOOL v6; // ebp
  int v9; // edi
  int v10; // esi
  _QWORD *v11; // r14
  __int64 *v12; // rbx
  int v13; // eax
  __int64 v14; // rax
  PVOID v15; // rax
  void *v16; // rax
  void *v17; // rax
  char v19; // [rsp+70h] [rbp+18h]

  v19 = dwFlags;
  v6 = 0;
  if ( hdpaSrc && hdpaDest && pfnCompare && pfnMerge )
  {
    v6 = 1;
    if ( (dwFlags & 1) == 0 )
    {
      DPA_Sort(hdpaSrc, pfnCompare, lParam);
      DPA_Sort(hdpaDest, pfnCompare, lParam);
    }
    v9 = *(_DWORD *)hdpaSrc - 1;
    v10 = *(_DWORD *)hdpaDest - 1;
    v11 = (_QWORD *)(*((_QWORD *)hdpaSrc + 1) + 8LL * v9);
    v12 = (__int64 *)(*((_QWORD *)hdpaDest + 1) + 8LL * v10);
    if ( v9 >= 0 )
    {
      while ( 1 )
      {
        if ( v10 < 0 )
          goto LABEL_23;
        v13 = ((__int64 (__fastcall *)(__int64, _QWORD, LPARAM))pfnCompare)(*v12, *v11, lParam);
        if ( !v13 )
          break;
        if ( v13 > 0 )
        {
          if ( (v19 & 8) != 0 )
          {
            v15 = DPA_DeletePtr(hdpaDest, v10);
            ((void (__fastcall *)(__int64, PVOID, _QWORD, LPARAM))pfnMerge)(2LL, v15, 0LL, lParam);
            v12 = (__int64 *)(*((_QWORD *)hdpaDest + 1) + 8LL * v10);
          }
LABEL_15:
          --v10;
          --v12;
          goto LABEL_20;
        }
        if ( (v19 & 4) != 0 )
        {
          v16 = (void *)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, LPARAM))pfnMerge)(3LL, *v11, 0LL, lParam);
          if ( !v16 )
          {
LABEL_22:
            v6 = 0;
            goto LABEL_23;
          }
          DPA_InsertPtr(hdpaDest, v10 + 1, v16);
          v12 = (__int64 *)(*((_QWORD *)hdpaDest + 1) + 8LL * v10);
        }
        --v9;
        --v11;
LABEL_20:
        if ( v9 < 0 )
          goto LABEL_23;
      }
      v14 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, LPARAM))pfnMerge)(1LL, *v12, *v11, lParam);
      if ( !v14 )
        goto LABEL_22;
      --v9;
      *v12 = v14;
      --v11;
      goto LABEL_15;
    }
LABEL_23:
    if ( (v19 & 4) != 0 && v9 >= 0 )
    {
      while ( 1 )
      {
        v17 = (void *)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, LPARAM))pfnMerge)(3LL, *v11, 0LL, lParam);
        if ( !v17 )
          break;
        DPA_InsertPtr(hdpaDest, 0, v17);
        --v11;
        if ( --v9 < 0 )
          return v6;
      }
      return 0;
    }
  }
  return v6;
}
