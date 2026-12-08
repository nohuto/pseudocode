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
  __int64 v25; // r13
  __int64 v26; // r8
  __int64 v27; // r9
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
  __int64 v66; // rdx
  __int64 v67; // rdx
  unsigned __int64 v68; // rax
  char v69; // cl
  int v70; // eax
  __int64 v71; // rcx
  __int64 v72; // rcx
  int v73; // r8d
  int v74; // eax
  signed int v75; // edx
  int v76; // r8d
  __int64 v77; // rcx
  unsigned int v78; // r15d
  unsigned __int64 v79; // rsi
  __int64 v80; // r9
  __int64 v81; // rcx
  __int64 *v82; // [rsp+30h] [rbp-51h] BYREF
  __int64 v83; // [rsp+38h] [rbp-49h] BYREF
  _QWORD *v84; // [rsp+40h] [rbp-41h]
  _DWORD *v85; // [rsp+48h] [rbp-39h] BYREF
  __int64 v86; // [rsp+50h] [rbp-31h] BYREF
  __int64 v87; // [rsp+58h] [rbp-29h] BYREF
  __int64 v88; // [rsp+60h] [rbp-21h] BYREF
  __int64 v89; // [rsp+68h] [rbp-19h] BYREF
  __int64 v90; // [rsp+70h] [rbp-11h]
  ULONG_PTR BugCheckParameter3; // [rsp+78h] [rbp-9h] BYREF
  __int64 v92; // [rsp+80h] [rbp-1h]
  __int64 v93; // [rsp+88h] [rbp+7h] BYREF
  _QWORD v94[8]; // [rsp+90h] [rbp+Fh] BYREF
  int v95; // [rsp+E0h] [rbp+5Fh] BYREF
  int v96; // [rsp+E8h] [rbp+67h]
  __int64 v97; // [rsp+F8h] [rbp+77h]

  v97 = a4;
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
  v88 = gSmartObjNullRef;
  v89 = *(_QWORD *)(v11 + 1728);
  *(_QWORD *)(v11 + 1728) = &v89;
  v90 = 0LL;
  v87 = 0LL;
  v93 = 0LL;
  v13 = PtiCurrent();
  v85 = (_DWORD *)gSmartObjNullRef;
  v96 = 0;
  v86 = *((_QWORD *)v13 + 216);
  *((_QWORD *)v13 + 216) = &v86;
  v14 = *(__int64 **)a1;
  v95 = 0;
  v15 = *v14;
  v17 = (__int64 *)PsGetCurrentThreadWin32Thread(&v86, v16);
  if ( v17 )
  {
    v18 = *v17;
  }
  else
  {
    v18 = 0LL;
  }
  v82 = (__int64 *)gSmartObjNullRef;
  if ( v15 )
  {
    v82 = *(__int64 **)(v15 + 152);
    ++*(_DWORD *)(*(_QWORD *)(v15 + 152) + 8LL);
  }
  v83 = *(_QWORD *)(v18 + 1728);
  *(_QWORD *)(v18 + 1728) = &v83;
  v19 = *(_QWORD **)(a1 + 16);
  v84 = v19;
  if ( v6 == -1 )
  {
    v20 = 0LL;
  }
  else
  {
    v52 = v90;
    if ( !v90 )
    {
      v19 = v84;
      v52 = *(_QWORD *)v88;
    }
    v87 = v52;
    if ( !v19 )
    {
      v19 = (_QWORD *)*v82;
    }
    v53 = MNLookUpItem(v19, v6, a3, &v87);
    v54 = v87;
    v20 = (int **)v53;
    v90 = 0LL;
    if ( v87 != *(_QWORD *)v88 )
    {
      SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree(&v88);
      if ( v54 )
      {
        v88 = *(_QWORD *)(v54 + 152);
        ++*(_DWORD *)(v88 + 8);
      }
      else
      {
        v88 = gSmartObjNullRef;
      }
    }
    if ( v20 )
    {
      v84 = (_QWORD *)v90;
      v55 = *(_QWORD *)v88;
      if ( *(_QWORD *)v88 != *v82 )
      {
        SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree((__int64 *)&v82);
        if ( v55 )
        {
          v82 = *(__int64 **)(v55 + 152);
          ++*((_DWORD *)v82 + 2);
        }
        else
        {
          v82 = (__int64 *)gSmartObjNullRef;
        }
      }
    }
    else
    {
      v6 = -1;
    }
  }
  if ( (*(_DWORD *)(*(_QWORD *)(*v82 + 40) + 40LL) & 1) == 0 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(*v82 + 40) + 44LL) )
    {
      if ( (*(_DWORD *)(v97 + 4) & 0x80u) == 0 || (v68 = *(_QWORD *)(v97 + 72), v68 > 7) || !v68 )
      {
        v47 = v6;
        v48 = v6;
        if ( v20 && !a3 )
        {
          v71 = (__int64)v84;
          if ( !v84 )
          {
            v71 = *v82;
          }
          v47 = MNGetpItemIndex(v71, (__int64)v20);
        }
        if ( v47 )
        {
          if ( v47 == -1 )
          {
            v47 = *(_DWORD *)(*(_QWORD *)(*v82 + 40) + 44LL);
          }
          v49 = (unsigned int)(v47 - 1);
          v50 = *(_QWORD *)(*v82 + 88) + 96 * v49;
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
          if ( *(_QWORD *)(**(_QWORD **)(*v82 + 88) + 96LL) == 1LL )
          {
            v69 = 1;
            v6 = 1;
          }
          else
          {
            v69 = 0;
          }
          v70 = 1;
          if ( !v69 )
          {
            v70 = a3;
          }
          a3 = v70;
        }
        if ( v6 != v48 )
        {
          v20 = (int **)(*(_QWORD *)(*v82 + 88) + 96LL * v6);
        }
      }
    }
  }
LABEL_10:
  if ( *(_DWORD *)(*(_QWORD *)(*v82 + 40) + 44LL) < *(_DWORD *)(*v82 + 60) )
  {
LABEL_11:
    v21 = (__int64)v84;
    goto LABEL_12;
  }
  if ( (unsigned int)MNAllocMenuItems(&v82, 0) )
  {
    if ( v6 == -1 )
    {
      goto LABEL_11;
    }
    v59 = v90;
    if ( !v90 )
    {
      v59 = *(_QWORD *)v88;
    }
    v60 = v84;
    v87 = v59;
    if ( !v84 )
    {
      v60 = (_QWORD *)*v82;
    }
    v20 = (int **)MNLookUpItem(v60, v6, a3, &v87);
    v90 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=(&v88, v87);
    v21 = (__int64)v84;
    if ( v84 )
    {
      if ( v84 == (_QWORD *)v90 )
      {
LABEL_12:
        if ( !v21 )
        {
          v21 = *v82;
        }
        v22 = PtiCurrent();
        v23 = *((_QWORD *)v22 + 56);
        BugCheckParameter3 = v23;
        *((_QWORD *)v22 + 56) = &BugCheckParameter3;
        v92 = v21;
        if ( v21 )
        {
          HMLockObject(v21);
        }
        if ( v20 )
        {
          v64 = (__int64)v84;
          if ( !v84 )
          {
            v64 = *v82;
          }
          v65 = MNGetPopupFromMenu(v64, &v93);
          if ( v65 != *(_QWORD *)v85 )
          {
            SmartObjStackRefBase<tagCLS>::DecrementCountAndTryFree((__int64 *)&v85);
            if ( v65 )
            {
              v85 = *(_DWORD **)(v65 + 88);
              ++v85[2];
            }
            else
            {
              v85 = (_DWORD *)gSmartObjNullRef;
            }
          }
          if ( *(_QWORD *)v85 )
          {
            AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v94, v23);
            v72 = (__int64)v84;
            if ( !v84 )
            {
              v72 = *v82;
            }
            v73 = MNGetpItemIndex(v72, (__int64)v20);
            v96 = v73;
            if ( *(_DWORD *)(*(_QWORD *)v85 + 80LL) >= (unsigned int)v73 )
            {
              ++*(_DWORD *)(*(_QWORD *)v85 + 80LL);
            }
            if ( (**(_DWORD **)v85 & 0x20) != 0 && *(_DWORD *)(*(_QWORD *)v85 + 84LL) >= (unsigned int)v73 )
            {
              ++*(_DWORD *)(*(_QWORD *)v85 + 84LL);
            }
            v12 = v93;
            if ( *(_QWORD *)(v93 + 64) == *(_QWORD *)(*(_QWORD *)v85 + 16LL) )
            {
              v74 = *(_DWORD *)(v93 + 72);
              if ( v74 >= v73 )
              {
                *(_DWORD *)(v93 + 72) = v74 + 1;
              }
            }
            if ( *(_QWORD *)(v12 + 80) == *(_QWORD *)(*(_QWORD *)v85 + 16LL) )
            {
              v75 = *(_DWORD *)(v12 + 88);
              if ( v75 >= v73 )
              {
                *(_DWORD *)(v12 + 88) = v75 + 1;
                if ( v75 == v73 )
                {
                  v76 = *(_DWORD *)(v12 + 92);
                  if ( (v76 & 1) != 0 )
                  {
                    xxxMNSetGapState(*(struct tagWND **)(v12 + 80), v75, v76, 0);
                  }
                }
              }
            }
            AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v94);
          }
          else
          {
            v12 = v93;
          }
        }
        v25 = Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(&BugCheckParameter3, v23);
        v84 = 0LL;
        if ( v25 == *v82 )
        {
          goto LABEL_22;
        }
        v24 = (__int64 *)gSmartObjNullRef;
        if ( v82 != (__int64 *)gSmartObjNullRef )
        {
          if ( !--*((_DWORD *)v82 + 2) && *((_BYTE *)v82 + 12) )
          {
            v56 = v82;
            CurrentWin32kStackRefLookAside = GetCurrentWin32kStackRefLookAside();
            Win32FreeToPagedLookasideList((__int64)CurrentWin32kStackRefLookAside, (__int64)v56);
          }
          v24 = (__int64 *)gSmartObjNullRef;
        }
        if ( v25 )
        {
          v82 = *(__int64 **)(v25 + 152);
          ++*((_DWORD *)v82 + 2);
        }
        else
        {
          v82 = v24;
        }
        if ( !v84 )
        {
LABEL_22:
          if ( !*v82 )
          {
            Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(&BugCheckParameter3, (__int64)v24);
            SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)&v82, v66);
            SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&v85, v67);
LABEL_50:
            SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(&v88, v37);
            return v10;
          }
        }
        ++*(_DWORD *)(*(_QWORD *)(*v82 + 40) + 44LL);
        if ( v20 )
        {
          v63 = *(_QWORD *)(*v82 + 88)
              + 96LL * (unsigned int)(*(_DWORD *)(*(_QWORD *)(*v82 + 40) + 44LL) - 1)
              - (_QWORD)v20;
          if ( v63 )
          {
            memmove(
              v20[12],
              *v20,
              **(_QWORD **)(*v82 + 88)
            + 112LL * (unsigned int)(*(_DWORD *)(*(_QWORD *)(*v82 + 40) + 44LL) - 1)
            - (_QWORD)*v20);
            memmove(v20 + 12, v20, v63);
            v24 = (__int64 *)((unsigned __int128)(((__int64)v20 - *(_QWORD *)(*v82 + 88) + 96)
                                                * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64);
            v27 = ((__int64)v20 - *(_QWORD *)(*v82 + 88) + 96) / 96;
            while ( (unsigned int)v27 < *(_DWORD *)(*(_QWORD *)(*v82 + 40) + 44LL) )
            {
              v26 = 96LL * (int)v27;
              *(_QWORD *)(v26 + *(_QWORD *)(*v82 + 88)) = 112LL * (unsigned int)v27 + *(_QWORD *)(*v82 + 96);
              v24 = (__int64 *)(*(_QWORD *)(*(_QWORD *)(*v82 + 88) + v26) - *(_QWORD *)(*(_QWORD *)(*v82 + 24) + 16LL));
              LODWORD(v27) = v27 + 1;
              *(_QWORD *)(*(_QWORD *)(*v82 + 88) + v26 + 8) = v24;
            }
          }
        }
        else
        {
          v20 = (int **)(*(_QWORD *)(*v82 + 88) - 96LL + 96LL * *(unsigned int *)(*(_QWORD *)(*v82 + 40) + 44LL));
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
        v28 = (struct tagMENU *)v84;
        if ( !v84 )
        {
          v28 = (struct tagMENU *)*v82;
        }
        if ( (unsigned int)MNIsUAHMenu(v28, (__int64)v24) )
        {
          *(_OWORD *)((char *)v20 + 52) = 0LL;
          *(_OWORD *)((char *)v20 + 68) = 0LL;
        }
        if ( (unsigned int)SetLPITEMInfoNoRedraw((struct tagMENU ***)&v82, (struct _HEAD **)v20, v97, a5, &v95) )
        {
          if ( !v95 )
          {
            v30 = v84;
            if ( v84 )
            {
              goto LABEL_35;
            }
            goto LABEL_34;
          }
          v43 = (__int64)v84;
          if ( !v84 )
          {
            v43 = *v82;
          }
          v44 = PtiCurrent();
          BugCheckParameter3 = *((_QWORD *)v44 + 56);
          *((_QWORD *)v44 + 56) = &BugCheckParameter3;
          v92 = v43;
          if ( v43 )
          {
            HMLockObject(v43);
          }
          xxxRedrawForSetLPITEMInfo(&v82, (__int64 *)v20);
          v46 = Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(&BugCheckParameter3, v45);
          v84 = 0LL;
          if ( v46 != *v82 )
          {
            SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree((__int64 *)&v82);
            if ( v46 )
            {
              v82 = *(__int64 **)(v46 + 152);
              ++*((_DWORD *)v82 + 2);
            }
            else
            {
              v82 = (__int64 *)gSmartObjNullRef;
            }
            v30 = v84;
            if ( v84 )
            {
              goto LABEL_35;
            }
          }
          if ( *v82 )
          {
LABEL_34:
            v30 = (_QWORD *)*v82;
LABEL_35:
            v31 = (unsigned __int64)v20 - v30[11];
            if ( (v31 & 0x8000000000000000uLL) == 0LL && v31 < 96 * (unsigned __int64)*(unsigned int *)(v30[5] + 44LL) )
            {
              v29 = v31 / 0x60;
              if ( (unsigned int)(v31 / 0x60) != -1 && v31 == 96 * (v31 / 0x60) )
              {
                if ( (*(_DWORD *)(*(_QWORD *)(*v82 + 40) + 40LL) & 0x20) != 0
                  || (v32 = **v20, (v32 & 0x2000) != 0) && (v32 & 4) == 0 )
                {
                  **v20 |= 0x6000u;
                  v81 = (__int64)v20[2];
                  if ( v81 )
                  {
                    MakeMenuRtoL(v81, 1u);
                  }
                }
              }
            }
            goto LABEL_41;
          }
        }
        else
        {
          if ( *(_QWORD *)v85 )
          {
            SmartObjStackRefBase<tagPOPUPMENU>::Init(v94, *(_QWORD *)v85);
            MNDeleteAdjustIndexes(v12, (__int64)v94, v96);
          }
          v77 = (__int64)v84;
          if ( !v84 )
          {
            v77 = *v82;
          }
          MNFreeItem(v77, v20, 1);
          v29 = *v82;
          v78 = 96 * *(_DWORD *)(*(_QWORD *)(*v82 + 40) + 44LL) + *(_DWORD *)(*v82 + 88) - (_DWORD)v20 - 96;
          if ( 96 * *(_DWORD *)(*(_QWORD *)(*v82 + 40) + 44LL) + *(_DWORD *)(*v82 + 88) - (_DWORD)v20 != 96 )
          {
            memmove(
              *v20,
              v20[12],
              (unsigned int)(112 * *(_DWORD *)(*(_QWORD *)(*v82 + 40) + 44LL)
                           + **(_DWORD **)(*v82 + 88)
                           - *((_DWORD *)v20 + 24)));
            memmove(v20, v20 + 12, v78);
            v79 = 0xAAAAAAAAAAAAAAABuLL * (((__int64)v20 - *(_QWORD *)(*v82 + 88)) >> 5);
            while ( (unsigned int)v79 < *(_DWORD *)(*(_QWORD *)(*v82 + 40) + 44LL) - 1 )
            {
              v80 = 96LL * (int)v79;
              *(_QWORD *)(v80 + *(_QWORD *)(*v82 + 88)) = *(_QWORD *)(*v82 + 96) + 112LL * (unsigned int)v79;
              v29 = *(_QWORD *)(*(_QWORD *)(*v82 + 88) + v80) - *(_QWORD *)(*(_QWORD *)(*v82 + 24) + 16LL);
              LODWORD(v79) = v79 + 1;
              *(_QWORD *)(*(_QWORD *)(*v82 + 88) + v80 + 8) = v29;
            }
          }
          --*(_DWORD *)(*(_QWORD *)(*v82 + 40) + 44LL);
        }
        v8 = 0;
LABEL_41:
        Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(&BugCheckParameter3, v29);
        SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)&v82, v33);
        v36 = (__int64 *)PsGetCurrentThreadWin32Thread(v35, v34);
        if ( v36 )
        {
          v38 = *v36;
        }
        else
        {
          v38 = 0LL;
        }
        if ( v85 != (_DWORD *)gSmartObjNullRef && !--v85[2] )
        {
          if ( *((_BYTE *)v85 + 12) )
          {
            v39 = (__int64)v85;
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
    else if ( *v82 == *(_QWORD *)v88 )
    {
      goto LABEL_11;
    }
  }
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)&v82, v58);
  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&v85, v61);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(&v88, v62);
  return 0LL;
}
