/*
 * XREFs of xxxGetMenuBarInfo
 * Callers:
 *     NtUserGetMenuBarInfo
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagCLS@@@@IEAAXXZ
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagMENU@@@@IEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _HasCaptionIcon
 *     GetDpiDependentMetric
 *     GetThreadpGlobalPopupMenu
 *     GetWindowBordersForDpi
 *     GetWindowDpiLastNotify
 *     safe_cast_fnid_to_PMENUWND
 *     UserSetLastError
 *     xxxGetSysMenu
 *     xxxSendMessage
 */

__int64 __fastcall xxxGetMenuBarInfo(__int64 *a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v5; // r14
  int v7; // r12d
  struct tagTHREADINFO *v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rdx
  int v11; // ecx
  int WindowDpiLastNotify; // r15d
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 SysMenu; // r13
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // r12d
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r15
  __int64 v22; // rdx
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  int WindowBordersForDpi; // r8d
  __int64 v28; // rax
  int v29; // ecx
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 ThreadpGlobalPopupMenu; // rax
  __int64 v33; // rax
  unsigned __int64 v34; // r15
  __int64 v35; // rax
  __int64 v36; // r9
  __int64 v37; // r10
  __int64 v38; // rcx
  __int64 v39; // rdx
  int v40; // edx
  int v41; // r8d
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // r8
  int v45; // eax
  _DWORD *v46; // rax
  __int64 v47; // r9
  __int64 v48; // r10
  __int64 v49; // rcx
  __int64 v50; // rdx
  int v51; // ecx
  int v52; // r8d
  int v53; // edx
  _DWORD *v54; // rax
  __int64 *v55; // rcx
  int v56; // ecx
  _DWORD *v57; // [rsp+30h] [rbp-30h] BYREF
  __int64 v58; // [rsp+38h] [rbp-28h] BYREF
  __int64 v59[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v60; // [rsp+50h] [rbp-10h]

  v5 = a3;
  v7 = a2;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v59, a2);
  v8 = PtiCurrent();
  v57 = (_DWORD *)gSmartObjNullRef;
  v58 = *((_QWORD *)v8 + 216);
  *((_QWORD *)v8 + 216) = &v58;
  if ( *(_DWORD *)a4 == 48 )
  {
    v9 = 0LL;
    *(_OWORD *)(a4 + 4) = 0LL;
    *(_DWORD *)(a4 + 40) &= 0xFFFFFFFC;
    *(_QWORD *)(a4 + 24) = 0LL;
    *(_QWORD *)(a4 + 32) = 0LL;
    v10 = a1[5];
    v11 = *(_DWORD *)(v10 + 288) & 0xF;
    if ( v11 == 3 )
    {
      WindowDpiLastNotify = (*(_DWORD *)(v10 + 288) >> 8) & 0x1FF;
    }
    else if ( (*(_DWORD *)(v10 + 232) & 0x400) != 0 )
    {
      WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)a1);
    }
    else if ( !v11 && (v33 = *(_QWORD *)(a1[2] + 488)) != 0 && (*(_DWORD *)(**(_QWORD **)(v33 + 8) + 64LL) & 1) != 0 )
    {
      WindowDpiLastNotify = 96;
    }
    else
    {
      WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(a1[2] + 456) + 272LL);
    }
    switch ( v7 )
    {
      case -3:
        if ( (*(_BYTE *)(v10 + 31) & 0x40) == 0 )
        {
          v10 = a1[21];
          if ( v10 )
          {
            v60 = 0LL;
            SmartObjStackRefBase<tagMENU>::operator=(v59, v10);
            if ( (v60 || *(_QWORD *)v59[0])
              && (int)v5 >= 0
              && (unsigned int)v5 <= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v59[0] + 40LL) + 44LL) )
            {
              *(_QWORD *)(a4 + 24) = **(_QWORD **)v59[0];
              if ( *(_DWORD *)(*(_QWORD *)v59[0] + 64LL) && *(_DWORD *)(*(_QWORD *)v59[0] + 68LL) )
              {
                if ( (_DWORD)v5 )
                {
                  v47 = 96 * v5;
                  v48 = *(_QWORD *)(*(_QWORD *)v59[0] + 88LL);
                  v49 = a1[5];
                  v50 = *(_QWORD *)(v48 + 96 * v5 - 96);
                  if ( (*(_BYTE *)(v49 + 26) & 0x40) != 0 )
                  {
                    v51 = *(_DWORD *)(v49 + 96) - *(_DWORD *)(v50 + 64);
                    *(_DWORD *)(a4 + 12) = v51;
                    *(_DWORD *)(a4 + 4) = v51 - *(_DWORD *)(*(_QWORD *)(v48 + v47 - 96) + 72LL);
                  }
                  else
                  {
                    v53 = *(_DWORD *)(v49 + 88) + *(_DWORD *)(v50 + 64);
                    *(_DWORD *)(a4 + 4) = v53;
                    *(_DWORD *)(a4 + 12) = v53 + *(_DWORD *)(*(_QWORD *)(v48 + v47 - 96) + 72LL);
                  }
                  v52 = *(_DWORD *)(*(_QWORD *)(v48 + v47 - 96) + 68LL) + *(_DWORD *)(a1[5] + 92);
                  *(_DWORD *)(a4 + 8) = v52;
                  *(_DWORD *)(a4 + 16) = v52 + *(_DWORD *)(*(_QWORD *)(v48 + v47 - 96) + 76LL);
                }
                else
                {
                  WindowBordersForDpi = GetWindowBordersForDpi(
                                          *(_DWORD *)(a1[5] + 28),
                                          *(unsigned int *)(a1[5] + 24),
                                          v25,
                                          v26,
                                          WindowDpiLastNotify);
                  v28 = a1[5];
                  if ( (*(_BYTE *)(v28 + 26) & 0x40) != 0 )
                  {
                    *(_DWORD *)(a4 + 12) = *(_DWORD *)(v28 + 96) - WindowBordersForDpi;
                    *(_DWORD *)(a4 + 4) = *(_DWORD *)(a4 + 12) - *(_DWORD *)(*(_QWORD *)v59[0] + 64LL);
                  }
                  else
                  {
                    v29 = *(_DWORD *)(v28 + 88);
                    v30 = v59[0];
                    *(_DWORD *)(a4 + 4) = WindowBordersForDpi + v29;
                    *(_DWORD *)(a4 + 12) = *(_DWORD *)(a4 + 4) + *(_DWORD *)(*(_QWORD *)v30 + 64LL);
                  }
                  *(_DWORD *)(a4 + 8) = WindowBordersForDpi + *(_DWORD *)(a1[5] + 92);
                  v31 = a1[5];
                  if ( (*(_BYTE *)(v31 + 16) & 8) != 0 )
                  {
                    *(_DWORD *)(a4 + 8) += GetDpiDependentMetric(
                                             ((*(char *)(v31 + 24) >> 7) & 0x14u) + 2,
                                             WindowDpiLastNotify);
                  }
                  *(_DWORD *)(a4 + 16) = *(_DWORD *)(a4 + 8) + *(_DWORD *)(*(_QWORD *)v59[0] + 68LL);
                }
              }
              ThreadpGlobalPopupMenu = GetThreadpGlobalPopupMenu(a1[2]);
              SmartObjStackRefBase<tagPOPUPMENU>::operator=((__int64 *)&v57, ThreadpGlobalPopupMenu);
              if ( !*(_QWORD *)v57 || (**(_DWORD **)v57 & 2) == 0 || (**(_DWORD **)v57 & 4) != 0 )
              {
                goto LABEL_21;
              }
LABEL_80:
              if ( *(__int64 **)(*(_QWORD *)v57 + 8LL) == a1 )
              {
                v45 = *(_DWORD *)(a4 + 40) | 1;
                *(_DWORD *)(a4 + 40) = v45;
                if ( !(_DWORD)v5 )
                {
LABEL_82:
                  *(_DWORD *)(a4 + 40) = v45 | 2;
                  goto LABEL_21;
                }
                v20 = *(_QWORD *)(*(_QWORD *)v57 + 64LL);
                if ( *(_DWORD *)(v20 + 80) == (_DWORD)v5 - 1 )
                {
                  v54 = v57;
                  *(_DWORD *)(a4 + 40) |= 2u;
                  if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v54 + 64LL) + 24LL) )
                  {
                    v55 = *(__int64 **)(*(_QWORD *)(*(_QWORD *)v57 + 64LL) + 24LL);
LABEL_85:
                    v9 = *v55;
                    goto LABEL_66;
                  }
                  goto LABEL_66;
                }
              }
              goto LABEL_21;
            }
          }
        }
        break;
      case -1:
        if ( (*(_BYTE *)(v10 + 30) & 8) != 0 )
        {
          if ( (SysMenu = xxxGetSysMenu((struct tagWND *)a1, 0LL), v60 = 0LL, SysMenu != *(_QWORD *)v59[0])
            && ((SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree(v59), !SysMenu)
              ? (v59[0] = gSmartObjNullRef)
              : (v59[0] = *(_QWORD *)(SysMenu + 152), ++*(_DWORD *)(v59[0] + 8)),
                v60)
            || *(_QWORD *)v59[0] )
          {
            if ( (int)v5 >= 0 && (unsigned int)v5 <= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v59[0] + 40LL) + 44LL) )
            {
              *(_QWORD *)(a4 + 24) = **(_QWORD **)v59[0];
              if ( (unsigned int)HasCaptionIcon((__int64)a1, v10, v13, v14) )
              {
                v18 = GetWindowBordersForDpi(
                        *(_DWORD *)(a1[5] + 28),
                        *(unsigned int *)(a1[5] + 24),
                        v16,
                        v17,
                        WindowDpiLastNotify);
                v19 = a1[5];
                if ( (*(_BYTE *)(v19 + 26) & 0x40) != 0 )
                {
                  *(_DWORD *)(a4 + 12) = *(_DWORD *)(v19 + 96) - v18;
                  *(_DWORD *)(a4 + 4) = *(_DWORD *)(a4 + 12)
                                      - GetDpiDependentMetric(
                                          ((*(char *)(a1[5] + 24) >> 7) & 0xBu) + 12,
                                          WindowDpiLastNotify);
                }
                else
                {
                  *(_DWORD *)(a4 + 4) = v18 + *(_DWORD *)(v19 + 88);
                  *(_DWORD *)(a4 + 12) = *(_DWORD *)(a4 + 4)
                                       + GetDpiDependentMetric(
                                           ((*(char *)(a1[5] + 24) >> 7) & 0xBu) + 12,
                                           WindowDpiLastNotify);
                }
                *(_DWORD *)(a4 + 8) = v18 + *(_DWORD *)(a1[5] + 92);
                *(_DWORD *)(a4 + 16) = *(_DWORD *)(a4 + 8)
                                     + GetDpiDependentMetric(
                                         ((*(char *)(a1[5] + 24) >> 7) & 0xBu) + 13,
                                         WindowDpiLastNotify);
              }
              v21 = GetThreadpGlobalPopupMenu(a1[2]);
              if ( v21 != *(_QWORD *)v57 )
              {
                SmartObjStackRefBase<tagCLS>::DecrementCountAndTryFree((__int64 *)&v57);
                if ( v21 )
                {
                  v57 = *(_DWORD **)(v21 + 88);
                  ++v57[2];
                }
                else
                {
                  v57 = (_DWORD *)gSmartObjNullRef;
                }
              }
              if ( !*(_QWORD *)v57 || (**(_DWORD **)v57 & 2) == 0 || (**(_DWORD **)v57 & 4) == 0 )
              {
                goto LABEL_21;
              }
              goto LABEL_80;
            }
          }
        }
        break;
      case -4:
        v34 = xxxSendMessage((_SLIST_HEADER **)a1, 481LL, 0LL, 0LL);
        v35 = ValidateHmenu(v34, 1LL);
        v60 = 0LL;
        SmartObjStackRefBase<tagMENU>::operator=(v59, v35);
        if ( (v60 || *(_QWORD *)v59[0])
          && (int)v5 >= 0
          && (unsigned int)v5 <= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v59[0] + 40LL) + 44LL) )
        {
          *(_QWORD *)(a4 + 24) = v34;
          if ( (_DWORD)v5 )
          {
            v36 = 96 * v5;
            v37 = *(_QWORD *)(*(_QWORD *)v59[0] + 88LL);
            v38 = a1[5];
            v39 = *(_QWORD *)(v37 + 96 * v5 - 96);
            if ( (*(_BYTE *)(v38 + 26) & 0x40) != 0 )
            {
              v56 = *(_DWORD *)(v38 + 112) - *(_DWORD *)(v39 + 64);
              *(_DWORD *)(a4 + 12) = v56;
              *(_DWORD *)(a4 + 4) = v56 - *(_DWORD *)(*(_QWORD *)(v37 + v36 - 96) + 72LL);
            }
            else
            {
              v40 = *(_DWORD *)(v38 + 104) + *(_DWORD *)(v39 + 64);
              *(_DWORD *)(a4 + 4) = v40;
              *(_DWORD *)(a4 + 12) = v40 + *(_DWORD *)(*(_QWORD *)(v37 + v36 - 96) + 72LL);
            }
            v41 = *(_DWORD *)(*(_QWORD *)(v37 + v36 - 96) + 68LL) + *(_DWORD *)(a1[5] + 108);
            *(_DWORD *)(a4 + 8) = v41;
            *(_DWORD *)(a4 + 16) = v41 + *(_DWORD *)(*(_QWORD *)(v37 + v36 - 96) + 76LL);
          }
          else
          {
            *(_OWORD *)(a4 + 4) = *(_OWORD *)(a1[5] + 104);
          }
          v42 = safe_cast_fnid_to_PMENUWND((__int64)a1);
          if ( !v42 )
          {
            goto LABEL_21;
          }
          SmartObjStackRefBase<tagPOPUPMENU>::operator=((__int64 *)&v57, *(_QWORD *)(v42 + 8));
          if ( !*(_QWORD *)v57 )
          {
            goto LABEL_21;
          }
          v43 = GetThreadpGlobalPopupMenu(a1[2]);
          if ( *(_QWORD *)(v44 + 64) != v43 )
          {
            goto LABEL_21;
          }
          v45 = *(_DWORD *)(a4 + 40) | 1;
          *(_DWORD *)(a4 + 40) = v45;
          if ( !(_DWORD)v5 )
          {
            goto LABEL_82;
          }
          if ( (_DWORD)v5 == *(_DWORD *)(*(_QWORD *)v57 + 80LL) + 1 )
          {
            v46 = v57;
            *(_DWORD *)(a4 + 40) |= 2u;
            if ( *(_QWORD *)(*(_QWORD *)v46 + 24LL) )
            {
              v20 = *(_QWORD *)v57;
              v55 = *(__int64 **)(*(_QWORD *)v57 + 24LL);
              goto LABEL_85;
            }
LABEL_66:
            *(_QWORD *)(a4 + 32) = v9;
          }
LABEL_21:
          SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&v57, v20);
          SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v59, v22);
          return 1LL;
        }
        break;
    }
  }
  else
  {
    UserSetLastError(87);
  }
  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&v57, v10);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v59, v24);
  return 0LL;
}
