/*
 * XREFs of MNGetPopupFromMenu
 * Callers:
 *     ?GetMenuPwnd@@YAPEAUtagWND@@PEAU1@AEBV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     ?xxxRedrawForSetLPITEMInfo@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     ?xxxRemoveDeleteMenuHelper@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@IKH@Z
 *     ?zzzMNFadeSelection@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     xxxEnableMenuItem
 *     xxxInsertMenuItem
 *     xxxSetMenuInfo
 *     xxxSetSysMenu
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagCLS@@@@IEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     MNAnimate
 *     safe_cast_fnid_to_PMENUWND
 */

__int64 __fastcall MNGetPopupFromMenu(__int64 a1, __int64 *a2)
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v5; // rdx
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rdi
  __int64 v11; // rax
  struct tagTHREADINFO *v12; // rbx
  _QWORD *v13; // rcx
  __int64 v15; // rbx
  __int64 v16; // rdx
  _DWORD *v17; // [rsp+20h] [rbp-10h] BYREF
  __int64 v18; // [rsp+28h] [rbp-8h] BYREF

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v7 = *CurrentThreadWin32Thread;
  }
  else
  {
    v7 = 0LL;
  }
  v17 = (_DWORD *)gSmartObjNullRef;
  v18 = *(_QWORD *)(v7 + 1728);
  *(_QWORD *)(v7 + 1728) = &v18;
  v8 = *(_QWORD *)(a1 + 80);
  if ( v8 && (v9 = *(_QWORD *)(*(_QWORD *)(v8 + 16) + 640LL)) != 0 && (*(_DWORD *)(v9 + 8) & 4) != 0 )
  {
    if ( a2 )
    {
      *a2 = v9;
    }
    v10 = *(_QWORD *)v9;
    if ( *(_QWORD *)v9 != *(_QWORD *)v17 )
    {
      SmartObjStackRefBase<tagCLS>::DecrementCountAndTryFree((__int64 *)&v17);
      if ( v10 )
      {
        v17 = *(_DWORD **)(v10 + 88);
        ++v17[2];
      }
      else
      {
        v17 = (_DWORD *)gSmartObjNullRef;
      }
    }
    while ( 1 )
    {
      if ( !*(_QWORD *)v17 )
      {
LABEL_13:
        v12 = PtiCurrent();
        SmartObjStackRefBase<tagCLS>::DecrementCountAndTryFree((__int64 *)&v17);
        v13 = (_QWORD *)*((_QWORD *)v12 + 216);
        if ( v13 )
        {
          *((_QWORD *)v12 + 216) = *v13;
        }
        return 0LL;
      }
      if ( *(_QWORD *)(*(_QWORD *)v17 + 40LL) == a1 )
      {
        break;
      }
      if ( !*(_QWORD *)(*(_QWORD *)v17 + 24LL) )
      {
        goto LABEL_17;
      }
      v11 = safe_cast_fnid_to_PMENUWND(*(_QWORD *)(*(_QWORD *)v17 + 24LL));
      if ( !v11 )
      {
        goto LABEL_13;
      }
      SmartObjStackRefBase<tagPOPUPMENU>::operator=((__int64 *)&v17, *(_QWORD *)(v11 + 8));
    }
    v5 = *(_QWORD *)v17;
    if ( (**(_DWORD **)v17 & 1) != 0 )
    {
      goto LABEL_17;
    }
    MNAnimate(v9, 0LL, v7, v6);
    v15 = *(_QWORD *)v17;
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&v17, v16);
    return v15;
  }
  else
  {
LABEL_17:
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&v17, v5);
    return 0LL;
  }
}
