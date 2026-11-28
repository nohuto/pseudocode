/*
 * XREFs of DPA_Merge @ 0x18057AC1C
 * Callers:
 *     ?_AcquireObjects@CMergedFolder@@AEAAHXZ @ 0x1800869B4 (-_AcquireObjects@CMergedFolder@@AEAAHXZ.c)
 *     ?OrderList_Merge@@YAXPEAU_DPA@@0H_JP6AXPEAXPEFBU_ITEMID_CHILD@@@Z2@Z @ 0x180572164 (-OrderList_Merge@@YAXPEAU_DPA@@0H_JP6AXPEAXPEFBU_ITEMID_CHILD@@@Z2@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x18007C0A4 (DPA_InsertPtr.c)
 *     DPA_Sort @ 0x1800E9768 (DPA_Sort.c)
 *     DPA_DeletePtr @ 0x18012D538 (DPA_DeletePtr.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

BOOL __stdcall DPA_Merge(
        HDPA hdpaDest,
        HDPA hdpaSrc,
        DWORD dwFlags,
        PFNDACOMPARE pfnCompare,
        PFNDPAMERGE pfnMerge,
        LPARAM lParam)
{
  BOOL v6; // edi
  char v7; // r13
  int v10; // ebx
  int v11; // ebp
  _QWORD *v12; // rsi
  __int64 *v13; // r14
  int v14; // r13d
  int v15; // eax
  __int64 v16; // rax
  PVOID v17; // rax
  void *v18; // rax
  void *v19; // rax
  int v21; // [rsp+78h] [rbp+10h]
  PFNDACOMPARE pfnComparea; // [rsp+88h] [rbp+20h]

  pfnComparea = pfnCompare;
  v6 = 0;
  v7 = dwFlags;
  if ( !hdpaSrc || !hdpaDest || !pfnCompare || !pfnMerge )
    return v6;
  v6 = 1;
  if ( (dwFlags & 1) == 0 )
  {
    DPA_Sort(hdpaSrc, pfnCompare, lParam);
    DPA_Sort(hdpaDest, pfnComparea, lParam);
    pfnCompare = pfnComparea;
  }
  v10 = *(_DWORD *)hdpaSrc - 1;
  v11 = *(_DWORD *)hdpaDest - 1;
  v12 = (_QWORD *)(*((_QWORD *)hdpaSrc + 1) + 8LL * v10);
  v13 = (__int64 *)(*((_QWORD *)hdpaDest + 1) + 8LL * v11);
  v21 = v7 & 8;
  v14 = v7 & 4;
  while ( v10 >= 0 && v11 >= 0 )
  {
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD, LPARAM))pfnCompare)(*v13, *v12, lParam);
    if ( !v15 )
    {
      v16 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, LPARAM))pfnMerge)(1LL, *v13, *v12, lParam);
      if ( !v16 )
      {
        v6 = 0;
        break;
      }
      --v10;
      *v13 = v16;
      --v12;
      goto LABEL_16;
    }
    if ( v15 > 0 )
    {
      if ( v21 )
      {
        v17 = DPA_DeletePtr(hdpaDest, v11);
        ((void (__fastcall *)(__int64, PVOID, _QWORD, LPARAM))pfnMerge)(2LL, v17, 0LL, lParam);
        v13 = (__int64 *)(*((_QWORD *)hdpaDest + 1) + 8LL * v11);
      }
LABEL_16:
      --v11;
      --v13;
      goto LABEL_21;
    }
    if ( v14 )
    {
      v18 = (void *)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, LPARAM))pfnMerge)(3LL, *v12, 0LL, lParam);
      if ( !v18 )
      {
        v6 = 0;
        goto LABEL_25;
      }
      DPA_InsertPtr(hdpaDest, v11 + 1, v18);
      v13 = (__int64 *)(*((_QWORD *)hdpaDest + 1) + 8LL * v11);
    }
    --v10;
    --v12;
LABEL_21:
    pfnCompare = pfnComparea;
  }
  if ( v14 && v10 >= 0 )
  {
LABEL_25:
    while ( v10 >= 0 )
    {
      v19 = (void *)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, LPARAM))pfnMerge)(3LL, *v12, 0LL, lParam);
      if ( !v19 )
        return 0;
      DPA_InsertPtr(hdpaDest, 0, v19);
      --v10;
      --v12;
    }
  }
  return v6;
}
