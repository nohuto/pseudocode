/*
 * XREFs of xxxInsertMenuItem
 * Callers:
 *     NtUserThunkedMenuItemInfo
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagCLS@@@@IEAAXXZ
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagMENU@@@@IEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?MNAllocMenuItems@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@_N@Z
 *     ?MNDeleteAdjustIndexes@@YAXPEAUtagMENUSTATE@@V?$SmartObjStackRef@UtagPOPUPMENU@@@@I@Z
 *     ?MNIsUAHMenu@@YAHPEAUtagMENU@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetLPITEMInfoNoRedraw@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUtagMENUITEMINFOW@@PEAU_UNICODE_STRING@@PEAH@Z
 *     ?xxxRedrawForSetLPITEMInfo@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     MakeMenuRtoL
 *     memmove
 *     MNFreeItem
 *     MNGetpItemIndex
 *     MNGetPopupFromMenu
 *     MNLookUpItem
 *     xxxMNSetGapState
 */

__int64 __fastcall xxxInsertMenuItem(__int64 a1, __int64 a2, int a3, __int64 a4, unsigned __int16 *a5)
{
  unsigned int v6; // ebx
  int v8; // r14d
  __int64 *CurrentThreadWin32Thread; // rax
  unsigned int v10; // edi
  __int64 v11; // rdx
  __int64 v12; // r15
  struct tagTHREADINFO *v13; // rax
  __int64 *v14; // rax
  __int64 v15; // rsi
  __int64 v16; // rdx
  __int64 *v17; // rax
  __int64 v18; // rcx
  _QWORD *v19; // rcx
  int **v20; // rsi
  __int64 v21; // rbx
  struct tagTHREADINFO *v22; // rax
  ULONG_PTR v23; // rdx
  __int64 *v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // r13
  struct tagMENU *v28; // rcx
  unsigned __int64 v29; // rdx
  _QWORD *v30; // rax
  unsigned __int64 v31; // r8
  int v32; // ecx
  __int64 v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 *v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rsi
  __int64 v39; // rbx
  void *v40; // rax
  _QWORD *v41; // rax
  __int64 v43; // rbx
  struct tagTHREADINFO *v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rbx
  int v47; // edx
  unsigned int v48; // r9d
  __int64 v49; // rdx
  __int64 v50; // r8
  unsigned __int64 v51; // rcx
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // r13
  __int64 v55; // r13
  __int64 *v56; // rbx
  void *CurrentWin32kStackRefLookAside; // rax
  __int64 v58; // rdx
  __int64 v59; // rax
  _QWORD *v60; // rcx
  __int64 v61; // rdx
  __int64 v62; // rdx
  size_t v63; // r12
  __int64 v64; // rcx
  __int64 v65; // rbx
  __int64 v66; // r8
  __int64 v67; // r9
  __int64 v68; // rdx
  __int64 v69; // rdx
  unsigned __int64 v70; // rax
  char v71; // cl
  int v72; // eax
  __int64 v73; // rcx
  __int64 v74; // rcx
  int v75; // r8d
  int v76; // eax
  signed int v77; // edx
  int v78; // r8d
  __int64 v79; // rcx
  unsigned int v80; // r15d
  unsigned __int64 v81; // rsi
  __int64 v82; // r9
  __int64 v83; // rcx
  __int64 *v84; // [rsp+30h] [rbp-51h] BYREF
  __int64 v85; // [rsp+38h] [rbp-49h] BYREF
  _QWORD *v86; // [rsp+40h] [rbp-41h]
  _DWORD *v87; // [rsp+48h] [rbp-39h] BYREF
  __int64 v88; // [rsp+50h] [rbp-31h] BYREF
  __int64 v89; // [rsp+58h] [rbp-29h] BYREF
  __int64 v90; // [rsp+60h] [rbp-21h] BYREF
  __int64 v91; // [rsp+68h] [rbp-19h] BYREF
  __int64 v92; // [rsp+70h] [rbp-11h]
  ULONG_PTR BugCheckParameter3; // [rsp+78h] [rbp-9h] BYREF
  __int64 v94; // [rsp+80h] [rbp-1h]
  __int64 v95; // [rsp+88h] [rbp+7h] BYREF
  _QWORD v96[8]; // [rsp+90h] [rbp+Fh] BYREF
  int v97; // [rsp+E0h] [rbp+5Fh] BYREF
  int v98; // [rsp+E8h] [rbp+67h]
  __int64 v99; // [rsp+F8h] [rbp+77h]

  v99 = a4;
  v6 = a2;
  v8 = 1;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  v10 = 0;
  if ( CurrentThreadWin32Thread )
  {
    v11 = *CurrentThreadWin32Thread;
  }
  else
  {
    v11 = 0LL;
  }
  v12 = 0LL;
  v90 = gSmartObjNullRef;
  v91 = *(_QWORD *)(v11 + 1728);
  *(_QWORD *)(v11 + 1728) = &v91;
  v92 = 0LL;
  v89 = 0LL;
  v95 = 0LL;
  v13 = PtiCurrent();
  v87 = (_DWORD *)gSmartObjNullRef;
  v98 = 0;
  v88 = *((_QWORD *)v13 + 216);
  *((_QWORD *)v13 + 216) = &v88;
  v14 = *(__int64 **)a1;
  v97 = 0;
  v15 = *v14;
  v17 = (__int64 *)PsGetCurrentThreadWin32Thread(&v88, v16);
  if ( v17 )
  {
    v18 = *v17;
  }
  else
  {
    v18 = 0LL;
  }
  v84 = (__int64 *)gSmartObjNullRef;
  if ( v15 )
  {
    v84 = *(__int64 **)(v15 + 152);
    ++*(_DWORD *)(*(_QWORD *)(v15 + 152) + 8LL);
  }
  v85 = *(_QWORD *)(v18 + 1728);
  *(_QWORD *)(v18 + 1728) = &v85;
  v19 = *(_QWORD **)(a1 + 16);
  v86 = v19;
  if ( v6 == -1 )
  {
    v20 = 0LL;
  }
  else
  {
    v52 = v92;
    if ( !v92 )
    {
      v19 = v86;
      v52 = *(_QWORD *)v90;
    }
    v89 = v52;
    if ( !v19 )
    {
      v19 = (_QWORD *)*v84;
    }
    v53 = MNLookUpItem(v19, v6, a3, &v89);
    v54 = v89;
    v20 = (int **)v53;
    v92 = 0LL;
    if ( v89 != *(_QWORD *)v90 )
    {
      SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree(&v90);
      if ( v54 )
      {
        v90 = *(_QWORD *)(v54 + 152);
        ++*(_DWORD *)(v90 + 8);
      }
      else
      {
        v90 = gSmartObjNullRef;
      }
    }
    if ( v20 )
    {
      v86 = (_QWORD *)v92;
      v55 = *(_QWORD *)v90;
      if ( *(_QWORD *)v90 != *v84 )
      {
        SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree((__int64 *)&v84);
        if ( v55 )
        {
          v84 = *(__int64 **)(v55 + 152);
          ++*((_DWORD *)v84 + 2);
        }
        else
        {
          v84 = (__int64 *)gSmartObjNullRef;
        }
      }
    }
    else
    {
      v6 = -1;
    }
  }
  if ( (*(_DWORD *)(*(_QWORD *)(*v84 + 40) + 40LL) & 1) == 0 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(*v84 + 40) + 44LL) )
    {
      if ( (*(_DWORD *)(v99 + 4) & 0x80u) == 0 || (v70 = *(_QWORD *)(v99 + 72), v70 > 7) || !v70 )
      {
        v47 = v6;
        v48 = v6;
        if ( v20 && !a3 )
        {
          v73 = (__int64)v86;
          if ( !v86 )
          {
            v73 = *v84;
          }
          v47 = MNGetpItemIndex(v73, (__int64)v20);
        }
        if ( v47 )
        {
          if ( v47 == -1 )
          {
            v47 = *(_DWORD *)(*(_QWORD *)(*v84 + 40) + 44LL);
          }
          v49 = (unsigned int)(v47 - 1);
          v50 = *(_QWORD *)(*v84 + 88) + 96 * v49;
          if ( !(_DWORD)v49 )
          {
            goto LABEL_10;
          }
          do
          {
            v51 = *(_QWORD *)(*(_QWORD *)v50 + 96LL);
            if ( !v51 )
            {
              break;
            }
            if ( v51 >= 7 )
            {
              break;
            }
            v50 -= 96LL;
            v6 = v49;
            a3 = 1;
            LODWORD(v49) = v49 - 1;
          }
          while ( (_DWORD)v49 );
        }
        else
        {
          if ( *(_QWORD *)(**(_QWORD **)(*v84 + 88) + 96LL) == 1LL )
          {
            v71 = 1;
            v6 = 1;
          }
          else
          {
            v71 = 0;
          }
          v72 = 1;
          if ( !v71 )
          {
            v72 = a3;
          }
          a3 = v72;
        }
        if ( v6 != v48 )
        {
          v20 = (int **)(*(_QWORD *)(*v84 + 88) + 96LL * v6);
        }
      }
    }
  }
LABEL_10:
  if ( *(_DWORD *)(*(_QWORD *)(*v84 + 40) + 44LL) < *(_DWORD *)(*v84 + 60) )
  {
LABEL_11:
    v21 = (__int64)v86;
    goto LABEL_12;
  }
  if ( (unsigned int)MNAllocMenuItems(&v84, 0) )
  {
    if ( v6 == -1 )
    {
      goto LABEL_11;
    }
    v59 = v92;
    if ( !v92 )
    {
      v59 = *(_QWORD *)v90;
    }
    v60 = v86;
    v89 = v59;
    if ( !v86 )
    {
      v60 = (_QWORD *)*v84;
    }
    v20 = (int **)MNLookUpItem(v60, v6, a3, &v89);
    v92 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=(&v90, v89);
    v21 = (__int64)v86;
    if ( v86 )
    {
      if ( v86 == (_QWORD *)v92 )
      {
LABEL_12:
        if ( !v21 )
        {
          v21 = *v84;
        }
        v22 = PtiCurrent();
        v23 = *((_QWORD *)v22 + 56);
        BugCheckParameter3 = v23;
        *((_QWORD *)v22 + 56) = &BugCheckParameter3;
        v94 = v21;
        if ( v21 )
        {
          HMLockObject(v21);
        }
        if ( v20 )
        {
          v64 = (__int64)v86;
          if ( !v86 )
          {
            v64 = *v84;
          }
          v65 = MNGetPopupFromMenu(v64, &v95);
          if ( v65 != *(_QWORD *)v87 )
          {
            SmartObjStackRefBase<tagCLS>::DecrementCountAndTryFree((__int64 *)&v87);
            if ( v65 )
            {
              v87 = *(_DWORD **)(v65 + 88);
              ++v87[2];
            }
            else
            {
              v87 = (_DWORD *)gSmartObjNullRef;
            }
          }
          if ( *(_QWORD *)v87 )
          {
            AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v96, v23, v66, v67);
            v74 = (__int64)v86;
            if ( !v86 )
            {
              v74 = *v84;
            }
            v75 = MNGetpItemIndex(v74, (__int64)v20);
            v98 = v75;
            if ( *(_DWORD *)(*(_QWORD *)v87 + 80LL) >= (unsigned int)v75 )
            {
              ++*(_DWORD *)(*(_QWORD *)v87 + 80LL);
            }
            if ( (**(_DWORD **)v87 & 0x20) != 0 && *(_DWORD *)(*(_QWORD *)v87 + 84LL) >= (unsigned int)v75 )
            {
              ++*(_DWORD *)(*(_QWORD *)v87 + 84LL);
            }
            v12 = v95;
            if ( *(_QWORD *)(v95 + 64) == *(_QWORD *)(*(_QWORD *)v87 + 16LL) )
            {
              v76 = *(_DWORD *)(v95 + 72);
              if ( v76 >= v75 )
              {
                *(_DWORD *)(v95 + 72) = v76 + 1;
              }
            }
            if ( *(_QWORD *)(v12 + 80) == *(_QWORD *)(*(_QWORD *)v87 + 16LL) )
            {
              v77 = *(_DWORD *)(v12 + 88);
              if ( v77 >= v75 )
              {
                *(_DWORD *)(v12 + 88) = v77 + 1;
                if ( v77 == v75 )
                {
                  v78 = *(_DWORD *)(v12 + 92);
                  if ( (v78 & 1) != 0 )
                  {
                    xxxMNSetGapState(*(struct tagWND **)(v12 + 80), v77, v78, 0);
                  }
                }
              }
            }
            AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v96);
          }
          else
          {
            v12 = v95;
          }
        }
        v27 = Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(&BugCheckParameter3, v23);
        v86 = 0LL;
        if ( v27 == *v84 )
        {
          goto LABEL_22;
        }
        v24 = (__int64 *)gSmartObjNullRef;
        if ( v84 != (__int64 *)gSmartObjNullRef )
        {
          if ( !--*((_DWORD *)v84 + 2) && *((_BYTE *)v84 + 12) )
          {
            v56 = v84;
            CurrentWin32kStackRefLookAside = GetCurrentWin32kStackRefLookAside();
            Win32FreeToPagedLookasideList((__int64)CurrentWin32kStackRefLookAside, (__int64)v56);
          }
          v24 = (__int64 *)gSmartObjNullRef;
        }
        if ( v27 )
        {
          v84 = *(__int64 **)(v27 + 152);
          ++*((_DWORD *)v84 + 2);
        }
        else
        {
          v84 = v24;
        }
        if ( !v86 )
        {
LABEL_22:
          if ( !*v84 )
          {
            Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(&BugCheckParameter3, (__int64)v24);
            SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)&v84, v68);
            SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&v87, v69);
LABEL_50:
            SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(&v90, v37);
            return v10;
          }
        }
        ++*(_DWORD *)(*(_QWORD *)(*v84 + 40) + 44LL);
        if ( v20 )
        {
          v63 = *(_QWORD *)(*v84 + 88)
              + 96LL * (unsigned int)(*(_DWORD *)(*(_QWORD *)(*v84 + 40) + 44LL) - 1)
              - (_QWORD)v20;
          if ( v63 )
          {
            memmove(
              v20[12],
              *v20,
              **(_QWORD **)(*v84 + 88)
            + 112LL * (unsigned int)(*(_DWORD *)(*(_QWORD *)(*v84 + 40) + 44LL) - 1)
            - (_QWORD)*v20);
            memmove(v20 + 12, v20, v63);
            v24 = (__int64 *)((unsigned __int128)(((__int64)v20 - *(_QWORD *)(*v84 + 88) + 96)
                                                * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64);
            v26 = ((__int64)v20 - *(_QWORD *)(*v84 + 88) + 96) / 96;
            while ( (unsigned int)v26 < *(_DWORD *)(*(_QWORD *)(*v84 + 40) + 44LL) )
            {
              v25 = 96LL * (int)v26;
              *(_QWORD *)(v25 + *(_QWORD *)(*v84 + 88)) = 112LL * (unsigned int)v26 + *(_QWORD *)(*v84 + 96);
              v24 = (__int64 *)(*(_QWORD *)(*(_QWORD *)(*v84 + 88) + v25) - *(_QWORD *)(*(_QWORD *)(*v84 + 24) + 16LL));
              v26 = (unsigned int)(v26 + 1);
              *(_QWORD *)(*(_QWORD *)(*v84 + 88) + v25 + 8) = v24;
            }
          }
        }
        else
        {
          v25 = *v84;
          v20 = (int **)(*(_QWORD *)(*v84 + 88) - 96LL + 96LL * *(unsigned int *)(*(_QWORD *)(*v84 + 40) + 44LL));
        }
        **v20 = 0;
        (*v20)[1] = 0;
        (*v20)[2] = 0;
        *((_QWORD *)*v20 + 2) = 0LL;
        v20[2] = 0LL;
        *((_QWORD *)*v20 + 3) = 0LL;
        *((_QWORD *)*v20 + 4) = 0LL;
        (*v20)[12] = 0;
        *((_QWORD *)*v20 + 7) = 0LL;
        (*v20)[16] = 0;
        (*v20)[17] = 0;
        (*v20)[18] = 0;
        (*v20)[19] = 0;
        *((_QWORD *)*v20 + 12) = 0LL;
        (*v20)[26] = -1;
        *((_QWORD *)*v20 + 5) = 0LL;
        v20[3] = 0LL;
        v20[11] = 0LL;
        v28 = (struct tagMENU *)v86;
        if ( !v86 )
        {
          v28 = (struct tagMENU *)*v84;
        }
        if ( (unsigned int)MNIsUAHMenu(v28, (__int64)v24, v25, v26) )
        {
          *(_OWORD *)((char *)v20 + 52) = 0LL;
          *(_OWORD *)((char *)v20 + 68) = 0LL;
        }
        if ( (unsigned int)SetLPITEMInfoNoRedraw((struct tagMENU ***)&v84, (struct _HEAD **)v20, v99, a5, &v97) )
        {
          if ( !v97 )
          {
            v30 = v86;
            if ( v86 )
            {
              goto LABEL_35;
            }
            goto LABEL_34;
          }
          v43 = (__int64)v86;
          if ( !v86 )
          {
            v43 = *v84;
          }
          v44 = PtiCurrent();
          BugCheckParameter3 = *((_QWORD *)v44 + 56);
          *((_QWORD *)v44 + 56) = &BugCheckParameter3;
          v94 = v43;
          if ( v43 )
          {
            HMLockObject(v43);
          }
          xxxRedrawForSetLPITEMInfo(&v84, (__int64 *)v20);
          v46 = Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(&BugCheckParameter3, v45);
          v86 = 0LL;
          if ( v46 != *v84 )
          {
            SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree((__int64 *)&v84);
            if ( v46 )
            {
              v84 = *(__int64 **)(v46 + 152);
              ++*((_DWORD *)v84 + 2);
            }
            else
            {
              v84 = (__int64 *)gSmartObjNullRef;
            }
            v30 = v86;
            if ( v86 )
            {
              goto LABEL_35;
            }
          }
          if ( *v84 )
          {
LABEL_34:
            v30 = (_QWORD *)*v84;
LABEL_35:
            v31 = (unsigned __int64)v20 - v30[11];
            if ( (v31 & 0x8000000000000000uLL) == 0LL && v31 < 96 * (unsigned __int64)*(unsigned int *)(v30[5] + 44LL) )
            {
              v29 = v31 / 0x60;
              if ( (unsigned int)(v31 / 0x60) != -1 && v31 == 96 * (v31 / 0x60) )
              {
                if ( (*(_DWORD *)(*(_QWORD *)(*v84 + 40) + 40LL) & 0x20) != 0
                  || (v32 = **v20, (v32 & 0x2000) != 0) && (v32 & 4) == 0 )
                {
                  **v20 |= 0x6000u;
                  v83 = (__int64)v20[2];
                  if ( v83 )
                  {
                    MakeMenuRtoL(v83, 1u);
                  }
                }
              }
            }
            goto LABEL_41;
          }
        }
        else
        {
          if ( *(_QWORD *)v87 )
          {
            SmartObjStackRefBase<tagPOPUPMENU>::Init(v96, *(_QWORD *)v87);
            MNDeleteAdjustIndexes(v12, (__int64)v96, v98);
          }
          v79 = (__int64)v86;
          if ( !v86 )
          {
            v79 = *v84;
          }
          MNFreeItem(v79, v20, 1);
          v29 = *v84;
          v80 = 96 * *(_DWORD *)(*(_QWORD *)(*v84 + 40) + 44LL) + *(_DWORD *)(*v84 + 88) - (_DWORD)v20 - 96;
          if ( 96 * *(_DWORD *)(*(_QWORD *)(*v84 + 40) + 44LL) + *(_DWORD *)(*v84 + 88) - (_DWORD)v20 != 96 )
          {
            memmove(
              *v20,
              v20[12],
              (unsigned int)(112 * *(_DWORD *)(*(_QWORD *)(*v84 + 40) + 44LL)
                           + **(_DWORD **)(*v84 + 88)
                           - *((_DWORD *)v20 + 24)));
            memmove(v20, v20 + 12, v80);
            v81 = 0xAAAAAAAAAAAAAAABuLL * (((__int64)v20 - *(_QWORD *)(*v84 + 88)) >> 5);
            while ( (unsigned int)v81 < *(_DWORD *)(*(_QWORD *)(*v84 + 40) + 44LL) - 1 )
            {
              v82 = 96LL * (int)v81;
              *(_QWORD *)(v82 + *(_QWORD *)(*v84 + 88)) = *(_QWORD *)(*v84 + 96) + 112LL * (unsigned int)v81;
              v29 = *(_QWORD *)(*(_QWORD *)(*v84 + 88) + v82) - *(_QWORD *)(*(_QWORD *)(*v84 + 24) + 16LL);
              LODWORD(v81) = v81 + 1;
              *(_QWORD *)(*(_QWORD *)(*v84 + 88) + v82 + 8) = v29;
            }
          }
          --*(_DWORD *)(*(_QWORD *)(*v84 + 40) + 44LL);
        }
        v8 = 0;
LABEL_41:
        Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(&BugCheckParameter3, v29);
        SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)&v84, v33);
        v36 = (__int64 *)PsGetCurrentThreadWin32Thread(v35, v34);
        if ( v36 )
        {
          v38 = *v36;
        }
        else
        {
          v38 = 0LL;
        }
        if ( v87 != (_DWORD *)gSmartObjNullRef && !--v87[2] )
        {
          if ( *((_BYTE *)v87 + 12) )
          {
            v39 = (__int64)v87;
            v40 = GetCurrentWin32kStackRefLookAside();
            Win32FreeToPagedLookasideList((__int64)v40, v39);
          }
        }
        v41 = *(_QWORD **)(v38 + 1728);
        if ( v41 )
        {
          *(_QWORD *)(v38 + 1728) = *v41;
        }
        v10 = v8;
        goto LABEL_50;
      }
    }
    else if ( *v84 == *(_QWORD *)v90 )
    {
      goto LABEL_11;
    }
  }
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)&v84, v58);
  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&v87, v61);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(&v90, v62);
  return 0LL;
}
