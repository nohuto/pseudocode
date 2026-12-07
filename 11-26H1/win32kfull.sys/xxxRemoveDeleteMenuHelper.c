/*
 * XREFs of ?xxxRemoveDeleteMenuHelper@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@IKH@Z
 * Callers:
 *     NtUserDeleteMenu
 *     NtUserRemoveMenu
 *     xxxCreateWindowEx
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@AEBV0@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagCLS@@@@IEAAXXZ
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagMENU@@@@IEAAXXZ
 *     ?DwmUpdateCloseButton@@YAXPEAUtagWND@@H@Z
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?MNAllocMenuItems@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@_N@Z
 *     ?MNDeleteAdjustIndexes@@YAXPEAUtagMENUSTATE@@V?$SmartObjStackRef@UtagPOPUPMENU@@@@I@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     memmove
 *     MNFreeItem
 *     MNGetpItemIndex
 *     MNGetPopupFromMenu
 *     MNLookUpItem
 *     xxxMNUpdateShownMenu
 */

__int64 __fastcall xxxRemoveDeleteMenuHelper(__int64 **a1, unsigned int a2, __int16 a3, int a4)
{
  __int64 v7; // rdx
  unsigned int v8; // edi
  struct tagTHREADINFO *v9; // rax
  unsigned int v10; // r12d
  __int64 v11; // rsi
  _QWORD *v12; // rcx
  __int64 v13; // rax
  int v14; // ebx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r15
  __int64 v18; // rsi
  int v19; // r14d
  __int64 v20; // rcx
  __int64 v21; // rbx
  __int64 v22; // rcx
  __int64 v23; // rcx
  unsigned int v24; // r15d
  unsigned __int64 v25; // rsi
  __int64 v26; // r8
  __int64 v27; // rdx
  __int64 v28; // rdx
  _QWORD *v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // [rsp+20h] [rbp-60h] BYREF
  __int64 v35; // [rsp+28h] [rbp-58h] BYREF
  __int64 v36; // [rsp+30h] [rbp-50h] BYREF
  __int64 v37; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v38[2]; // [rsp+40h] [rbp-40h] BYREF
  __int64 *v39[2]; // [rsp+50h] [rbp-30h] BYREF
  _QWORD *v40; // [rsp+60h] [rbp-20h]
  __int64 v41[2]; // [rsp+68h] [rbp-18h] BYREF
  _QWORD *v42; // [rsp+78h] [rbp-8h]

  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v39, a1);
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v41, v7);
  v8 = 0;
  v35 = 0LL;
  v9 = PtiCurrent();
  v10 = 0;
  v36 = gSmartObjNullRef;
  v37 = *((_QWORD *)v9 + 216);
  *((_QWORD *)v9 + 216) = &v37;
  v42 = v40;
  v11 = *v39[0];
  if ( *v39[0] != *(_QWORD *)v41[0] )
  {
    SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree(v41);
    if ( v11 )
    {
      v41[0] = *(_QWORD *)(v11 + 152);
      ++*(_DWORD *)(v41[0] + 8);
    }
    else
    {
      v41[0] = gSmartObjNullRef;
    }
  }
  v12 = v40;
  if ( v40 )
  {
    v13 = (__int64)v40;
  }
  else
  {
    v12 = 0LL;
    v13 = *v39[0];
  }
  v34 = v13;
  if ( !v12 )
  {
    v12 = (_QWORD *)*v39[0];
  }
  v14 = a3 & 0x400;
  v15 = MNLookUpItem(v12, a2, v14, &v34);
  v17 = v34;
  v18 = v15;
  v40 = 0LL;
  if ( v34 != *v39[0] )
  {
    SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree((__int64 *)v39);
    if ( v17 )
    {
      v39[0] = *(__int64 **)(v17 + 152);
      ++*((_DWORD *)v39[0] + 2);
    }
    else
    {
      v39[0] = (__int64 *)gSmartObjNullRef;
    }
  }
  if ( v18 )
  {
    goto LABEL_59;
  }
  if ( a2 >= 0xFFFFF000 && !v14 )
  {
    v40 = v42;
    SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v39, *(_QWORD *)v41[0]);
    v30 = v40;
    if ( v40 )
    {
      v31 = (__int64)v40;
    }
    else
    {
      v30 = 0LL;
      v31 = *v39[0];
    }
    v34 = v31;
    if ( !v30 )
    {
      v30 = (_QWORD *)*v39[0];
    }
    v18 = MNLookUpItem(v30, (unsigned __int16)a2, 0, &v34);
    v40 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v39, v34);
    if ( v18 )
    {
LABEL_59:
      if ( (*(_DWORD *)(*(_QWORD *)(*v39[0] + 40) + 40LL) & 0x100) == 0
        || (v19 = 1, *(_DWORD *)(*(_QWORD *)v18 + 8LL) != 61536) )
      {
        v19 = 0;
      }
      if ( (*(_DWORD *)(*(_QWORD *)v18 + 4LL) & 0x1000) != 0 )
      {
        *(_DWORD *)(*(_QWORD *)(*v39[0] + 40) + 40LL) &= ~0x400u;
      }
      v20 = (__int64)v40;
      if ( !v40 )
      {
        v20 = *v39[0];
      }
      v21 = MNGetPopupFromMenu(v20, &v35);
      if ( v21 != *(_QWORD *)v36 )
      {
        SmartObjStackRefBase<tagCLS>::DecrementCountAndTryFree(&v36);
        if ( v21 )
        {
          v36 = *(_QWORD *)(v21 + 88);
          ++*(_DWORD *)(v36 + 8);
        }
        else
        {
          v36 = gSmartObjNullRef;
        }
      }
      if ( *(_QWORD *)v36 )
      {
        v33 = (__int64)v40;
        if ( !v40 )
        {
          v33 = *v39[0];
        }
        v10 = MNGetpItemIndex(v33, v18);
        SmartObjStackRefBase<tagPOPUPMENU>::Init(v38, *(_QWORD *)v36);
        MNDeleteAdjustIndexes(v35, (__int64)v38, v10);
      }
      v22 = (__int64)v40;
      if ( !v40 )
      {
        v22 = *v39[0];
      }
      MNFreeItem(v22, (_QWORD *)v18, a4);
      *(_DWORD *)(*v39[0] + 64) = 0;
      *(_DWORD *)(*v39[0] + 68) = 0;
      v23 = *v39[0];
      if ( *(_DWORD *)(*(_QWORD *)(*v39[0] + 40) + 44LL) == 1 )
      {
        RtlFreeHeap(*(PVOID *)(*(_QWORD *)(*v39[0] + 24) + 136LL), 0, *(PVOID *)(v23 + 96));
        Win32FreePool(*(void **)(*v39[0] + 88));
        *(_DWORD *)(*v39[0] + 60) = 0;
        v32 = *v39[0];
        *(_QWORD *)(*(_QWORD *)(*v39[0] + 40) + 32LL) = 0LL;
        *(_QWORD *)(v32 + 88) = 0LL;
      }
      else
      {
        v24 = 96 * *(_DWORD *)(*(_QWORD *)(*v39[0] + 40) + 44LL) - v18 + *(_QWORD *)(v23 + 88) - 96;
        if ( v24 )
        {
          memmove(
            *(void **)v18,
            *(const void **)(v18 + 96),
            (unsigned int)(112 * *(_DWORD *)(*(_QWORD *)(*v39[0] + 40) + 44LL)
                         + **(_DWORD **)(*v39[0] + 88)
                         - *(_DWORD *)(v18 + 96)));
          memmove((void *)v18, (const void *)(v18 + 96), v24);
          v25 = 0xAAAAAAAAAAAAAAABuLL * ((v18 - *(_QWORD *)(*v39[0] + 88)) >> 5);
          while ( (unsigned int)v25 < *(_DWORD *)(*(_QWORD *)(*v39[0] + 40) + 44LL) - 1 )
          {
            v26 = 96LL * (int)v25;
            *(_QWORD *)(v26 + *(_QWORD *)(*v39[0] + 88)) = 112LL * (unsigned int)v25 + *(_QWORD *)(*v39[0] + 96);
            LODWORD(v25) = v25 + 1;
            *(_QWORD *)(*(_QWORD *)(*v39[0] + 88) + v26 + 8) = *(_QWORD *)(*(_QWORD *)(*v39[0] + 88) + v26)
                                                             - *(_QWORD *)(*(_QWORD *)(*v39[0] + 24) + 16LL);
          }
        }
        v16 = *v39[0];
        if ( (unsigned int)(*(_DWORD *)(*v39[0] + 60) - *(_DWORD *)(*(_QWORD *)(*v39[0] + 40) + 44LL)) >= 9 )
        {
          MNAllocMenuItems(v39, 1u);
        }
      }
      --*(_DWORD *)(*(_QWORD *)(*v39[0] + 40) + 44LL);
      if ( v19 && *(_QWORD *)(*v39[0] + 80) )
      {
        DwmUpdateCloseButton(*(struct tagWND **)(*v39[0] + 80), 1);
      }
      if ( *(_QWORD *)v36 )
      {
        xxxMNUpdateShownMenu(&v36, (__int64 *)(*(_QWORD *)(*v39[0] + 88) + 96LL * v10), 2u);
      }
      v8 = 1;
    }
  }
  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(&v36, v16);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v41, v27);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v39, v28);
  return v8;
}
