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
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // rax
  struct tagTHREADINFO *v11; // rbx
  _QWORD *v12; // rcx
  __int64 v14; // rbx
  __int64 v15; // rdx
  _DWORD *v16; // [rsp+20h] [rbp-10h] BYREF
  __int64 v17; // [rsp+28h] [rbp-8h] BYREF

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v6 = *CurrentThreadWin32Thread;
  }
  else
  {
    v6 = 0LL;
  }
  v16 = (_DWORD *)gSmartObjNullRef;
  v17 = *(_QWORD *)(v6 + 1728);
  *(_QWORD *)(v6 + 1728) = &v17;
  v7 = *(_QWORD *)(a1 + 80);
  if ( v7 && (v8 = *(_QWORD *)(*(_QWORD *)(v7 + 16) + 640LL)) != 0 && (*(_DWORD *)(v8 + 8) & 4) != 0 )
  {
    if ( a2 )
    {
      *a2 = v8;
    }
    v9 = *(_QWORD *)v8;
    if ( *(_QWORD *)v8 != *(_QWORD *)v16 )
    {
      SmartObjStackRefBase<tagCLS>::DecrementCountAndTryFree((__int64 *)&v16);
      if ( v9 )
      {
        v16 = *(_DWORD **)(v9 + 88);
        ++v16[2];
      }
      else
      {
        v16 = (_DWORD *)gSmartObjNullRef;
      }
    }
    while ( 1 )
    {
      if ( !*(_QWORD *)v16 )
      {
LABEL_13:
        v11 = PtiCurrent();
        SmartObjStackRefBase<tagCLS>::DecrementCountAndTryFree((__int64 *)&v16);
        v12 = (_QWORD *)*((_QWORD *)v11 + 216);
        if ( v12 )
        {
          *((_QWORD *)v11 + 216) = *v12;
        }
        return 0LL;
      }
      if ( *(_QWORD *)(*(_QWORD *)v16 + 40LL) == a1 )
      {
        break;
      }
      if ( !*(_QWORD *)(*(_QWORD *)v16 + 24LL) )
      {
        goto LABEL_17;
      }
      v10 = safe_cast_fnid_to_PMENUWND(*(_QWORD *)(*(_QWORD *)v16 + 24LL));
      if ( !v10 )
      {
        goto LABEL_13;
      }
      SmartObjStackRefBase<tagPOPUPMENU>::operator=((__int64 *)&v16, *(_QWORD *)(v10 + 8));
    }
    v5 = *(_QWORD *)v16;
    if ( (**(_DWORD **)v16 & 1) != 0 )
    {
      goto LABEL_17;
    }
    MNAnimate(v8, 0LL);
    v14 = *(_QWORD *)v16;
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&v16, v15);
    return v14;
  }
  else
  {
LABEL_17:
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&v16, v5);
    return 0LL;
  }
}
