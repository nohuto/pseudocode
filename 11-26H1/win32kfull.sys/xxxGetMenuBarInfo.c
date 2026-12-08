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
  unsigned int WindowDpiLastNotify; // r15d
  __int64 SysMenu; // r13
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // r12d
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r15
  __int64 v20; // rdx
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  int WindowBordersForDpi; // r8d
  __int64 v26; // rax
  int v27; // ecx
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 ThreadpGlobalPopupMenu; // rax
  __int64 v31; // rax
  unsigned __int64 v32; // r15
  __int64 v33; // rax
  __int64 v34; // r9
  __int64 v35; // r10
  __int64 v36; // rcx
  __int64 v37; // rdx
  int v38; // edx
  int v39; // r8d
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // r8
  int v43; // eax
  _DWORD *v44; // rax
  __int64 v45; // r9
  __int64 v46; // r10
  __int64 v47; // rcx
  __int64 v48; // rdx
  int v49; // ecx
  int v50; // r8d
  int v51; // edx
  _DWORD *v52; // rax
  __int64 *v53; // rcx
  int v54; // ecx
  _DWORD *v55; // [rsp+30h] [rbp-30h] BYREF
  __int64 v56; // [rsp+38h] [rbp-28h] BYREF
  __int64 v57[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v58; // [rsp+50h] [rbp-10h]

  v5 = a3;
  v7 = a2;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v57, a2);
  v8 = PtiCurrent();
  v55 = (_DWORD *)gSmartObjNullRef;
  v56 = *((_QWORD *)v8 + 216);
  *((_QWORD *)v8 + 216) = &v56;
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
    else if ( !v11 && (v31 = *(_QWORD *)(a1[2] + 488)) != 0 && (*(_DWORD *)(**(_QWORD **)(v31 + 8) + 64LL) & 1) != 0 )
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
            v58 = 0LL;
            SmartObjStackRefBase<tagMENU>::operator=(v57, v10);
            if ( (v58 || *(_QWORD *)v57[0])
              && (int)v5 >= 0
              && (unsigned int)v5 <= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v57[0] + 40LL) + 44LL) )
            {
              *(_QWORD *)(a4 + 24) = **(_QWORD **)v57[0];
              if ( *(_DWORD *)(*(_QWORD *)v57[0] + 64LL) && *(_DWORD *)(*(_QWORD *)v57[0] + 68LL) )
              {
                if ( (_DWORD)v5 )
                {
                  v45 = 96 * v5;
                  v46 = *(_QWORD *)(*(_QWORD *)v57[0] + 88LL);
                  v47 = a1[5];
                  v48 = *(_QWORD *)(v46 + 96 * v5 - 96);
                  if ( (*(_BYTE *)(v47 + 26) & 0x40) != 0 )
                  {
                    v49 = *(_DWORD *)(v47 + 96) - *(_DWORD *)(v48 + 64);
                    *(_DWORD *)(a4 + 12) = v49;
                    *(_DWORD *)(a4 + 4) = v49 - *(_DWORD *)(*(_QWORD *)(v46 + v45 - 96) + 72LL);
                  }
                  else
                  {
                    v51 = *(_DWORD *)(v47 + 88) + *(_DWORD *)(v48 + 64);
                    *(_DWORD *)(a4 + 4) = v51;
                    *(_DWORD *)(a4 + 12) = v51 + *(_DWORD *)(*(_QWORD *)(v46 + v45 - 96) + 72LL);
                  }
                  v50 = *(_DWORD *)(*(_QWORD *)(v46 + v45 - 96) + 68LL) + *(_DWORD *)(a1[5] + 92);
                  *(_DWORD *)(a4 + 8) = v50;
                  *(_DWORD *)(a4 + 16) = v50 + *(_DWORD *)(*(_QWORD *)(v46 + v45 - 96) + 76LL);
                }
                else
                {
                  WindowBordersForDpi = GetWindowBordersForDpi(
                                          *(_DWORD *)(a1[5] + 28),
                                          *(unsigned int *)(a1[5] + 24),
                                          v23,
                                          v24,
                                          WindowDpiLastNotify);
                  v26 = a1[5];
                  if ( (*(_BYTE *)(v26 + 26) & 0x40) != 0 )
                  {
                    *(_DWORD *)(a4 + 12) = *(_DWORD *)(v26 + 96) - WindowBordersForDpi;
                    *(_DWORD *)(a4 + 4) = *(_DWORD *)(a4 + 12) - *(_DWORD *)(*(_QWORD *)v57[0] + 64LL);
                  }
                  else
                  {
                    v27 = *(_DWORD *)(v26 + 88);
                    v28 = v57[0];
                    *(_DWORD *)(a4 + 4) = WindowBordersForDpi + v27;
                    *(_DWORD *)(a4 + 12) = *(_DWORD *)(a4 + 4) + *(_DWORD *)(*(_QWORD *)v28 + 64LL);
                  }
                  *(_DWORD *)(a4 + 8) = WindowBordersForDpi + *(_DWORD *)(a1[5] + 92);
                  v29 = a1[5];
                  if ( (*(_BYTE *)(v29 + 16) & 8) != 0 )
                  {
                    *(_DWORD *)(a4 + 8) += GetDpiDependentMetric(
                                             ((*(char *)(v29 + 24) >> 7) & 0x14u) + 2,
                                             WindowDpiLastNotify);
                  }
                  *(_DWORD *)(a4 + 16) = *(_DWORD *)(a4 + 8) + *(_DWORD *)(*(_QWORD *)v57[0] + 68LL);
                }
              }
              ThreadpGlobalPopupMenu = GetThreadpGlobalPopupMenu(a1[2]);
              SmartObjStackRefBase<tagPOPUPMENU>::operator=((__int64 *)&v55, ThreadpGlobalPopupMenu);
              if ( !*(_QWORD *)v55 || (**(_DWORD **)v55 & 2) == 0 || (**(_DWORD **)v55 & 4) != 0 )
              {
                goto LABEL_21;
              }
LABEL_80:
              if ( *(__int64 **)(*(_QWORD *)v55 + 8LL) == a1 )
              {
                v43 = *(_DWORD *)(a4 + 40) | 1;
                *(_DWORD *)(a4 + 40) = v43;
                if ( !(_DWORD)v5 )
                {
LABEL_82:
                  *(_DWORD *)(a4 + 40) = v43 | 2;
                  goto LABEL_21;
                }
                v18 = *(_QWORD *)(*(_QWORD *)v55 + 64LL);
                if ( *(_DWORD *)(v18 + 80) == (_DWORD)v5 - 1 )
                {
                  v52 = v55;
                  *(_DWORD *)(a4 + 40) |= 2u;
                  if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v52 + 64LL) + 24LL) )
                  {
                    v53 = *(__int64 **)(*(_QWORD *)(*(_QWORD *)v55 + 64LL) + 24LL);
LABEL_85:
                    v9 = *v53;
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
          if ( (SysMenu = xxxGetSysMenu((struct tagWND *)a1, 0LL), v58 = 0LL, SysMenu != *(_QWORD *)v57[0])
            && ((SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree(v57), !SysMenu)
              ? (v57[0] = gSmartObjNullRef)
              : (v57[0] = *(_QWORD *)(SysMenu + 152), ++*(_DWORD *)(v57[0] + 8)),
                v58)
            || *(_QWORD *)v57[0] )
          {
            if ( (int)v5 >= 0 && (unsigned int)v5 <= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v57[0] + 40LL) + 44LL) )
            {
              *(_QWORD *)(a4 + 24) = **(_QWORD **)v57[0];
              if ( (unsigned int)HasCaptionIcon((__int64)a1) )
              {
                v16 = GetWindowBordersForDpi(
                        *(_DWORD *)(a1[5] + 28),
                        *(unsigned int *)(a1[5] + 24),
                        v14,
                        v15,
                        WindowDpiLastNotify);
                v17 = a1[5];
                if ( (*(_BYTE *)(v17 + 26) & 0x40) != 0 )
                {
                  *(_DWORD *)(a4 + 12) = *(_DWORD *)(v17 + 96) - v16;
                  *(_DWORD *)(a4 + 4) = *(_DWORD *)(a4 + 12)
                                      - GetDpiDependentMetric(
                                          ((*(char *)(a1[5] + 24) >> 7) & 0xBu) + 12,
                                          WindowDpiLastNotify);
                }
                else
                {
                  *(_DWORD *)(a4 + 4) = v16 + *(_DWORD *)(v17 + 88);
                  *(_DWORD *)(a4 + 12) = *(_DWORD *)(a4 + 4)
                                       + GetDpiDependentMetric(
                                           ((*(char *)(a1[5] + 24) >> 7) & 0xBu) + 12,
                                           WindowDpiLastNotify);
                }
                *(_DWORD *)(a4 + 8) = v16 + *(_DWORD *)(a1[5] + 92);
                *(_DWORD *)(a4 + 16) = *(_DWORD *)(a4 + 8)
                                     + GetDpiDependentMetric(
                                         ((*(char *)(a1[5] + 24) >> 7) & 0xBu) + 13,
                                         WindowDpiLastNotify);
              }
              v19 = GetThreadpGlobalPopupMenu(a1[2]);
              if ( v19 != *(_QWORD *)v55 )
              {
                SmartObjStackRefBase<tagCLS>::DecrementCountAndTryFree((__int64 *)&v55);
                if ( v19 )
                {
                  v55 = *(_DWORD **)(v19 + 88);
                  ++v55[2];
                }
                else
                {
                  v55 = (_DWORD *)gSmartObjNullRef;
                }
              }
              if ( !*(_QWORD *)v55 || (**(_DWORD **)v55 & 2) == 0 || (**(_DWORD **)v55 & 4) == 0 )
              {
                goto LABEL_21;
              }
              goto LABEL_80;
            }
          }
        }
        break;
      case -4:
        v32 = xxxSendMessage((_SLIST_HEADER **)a1, 481LL, 0LL, 0LL);
        v33 = ValidateHmenu(v32, 1LL);
        v58 = 0LL;
        SmartObjStackRefBase<tagMENU>::operator=(v57, v33);
        if ( (v58 || *(_QWORD *)v57[0])
          && (int)v5 >= 0
          && (unsigned int)v5 <= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v57[0] + 40LL) + 44LL) )
        {
          *(_QWORD *)(a4 + 24) = v32;
          if ( (_DWORD)v5 )
          {
            v34 = 96 * v5;
            v35 = *(_QWORD *)(*(_QWORD *)v57[0] + 88LL);
            v36 = a1[5];
            v37 = *(_QWORD *)(v35 + 96 * v5 - 96);
            if ( (*(_BYTE *)(v36 + 26) & 0x40) != 0 )
            {
              v54 = *(_DWORD *)(v36 + 112) - *(_DWORD *)(v37 + 64);
              *(_DWORD *)(a4 + 12) = v54;
              *(_DWORD *)(a4 + 4) = v54 - *(_DWORD *)(*(_QWORD *)(v35 + v34 - 96) + 72LL);
            }
            else
            {
              v38 = *(_DWORD *)(v36 + 104) + *(_DWORD *)(v37 + 64);
              *(_DWORD *)(a4 + 4) = v38;
              *(_DWORD *)(a4 + 12) = v38 + *(_DWORD *)(*(_QWORD *)(v35 + v34 - 96) + 72LL);
            }
            v39 = *(_DWORD *)(*(_QWORD *)(v35 + v34 - 96) + 68LL) + *(_DWORD *)(a1[5] + 108);
            *(_DWORD *)(a4 + 8) = v39;
            *(_DWORD *)(a4 + 16) = v39 + *(_DWORD *)(*(_QWORD *)(v35 + v34 - 96) + 76LL);
          }
          else
          {
            *(_OWORD *)(a4 + 4) = *(_OWORD *)(a1[5] + 104);
          }
          v40 = safe_cast_fnid_to_PMENUWND((__int64)a1);
          if ( !v40 )
          {
            goto LABEL_21;
          }
          SmartObjStackRefBase<tagPOPUPMENU>::operator=((__int64 *)&v55, *(_QWORD *)(v40 + 8));
          if ( !*(_QWORD *)v55 )
          {
            goto LABEL_21;
          }
          v41 = GetThreadpGlobalPopupMenu(a1[2]);
          if ( *(_QWORD *)(v42 + 64) != v41 )
          {
            goto LABEL_21;
          }
          v43 = *(_DWORD *)(a4 + 40) | 1;
          *(_DWORD *)(a4 + 40) = v43;
          if ( !(_DWORD)v5 )
          {
            goto LABEL_82;
          }
          if ( (_DWORD)v5 == *(_DWORD *)(*(_QWORD *)v55 + 80LL) + 1 )
          {
            v44 = v55;
            *(_DWORD *)(a4 + 40) |= 2u;
            if ( *(_QWORD *)(*(_QWORD *)v44 + 24LL) )
            {
              v18 = *(_QWORD *)v55;
              v53 = *(__int64 **)(*(_QWORD *)v55 + 24LL);
              goto LABEL_85;
            }
LABEL_66:
            *(_QWORD *)(a4 + 32) = v9;
          }
LABEL_21:
          SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&v55, v18);
          SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v57, v20);
          return 1LL;
        }
        break;
    }
  }
  else
  {
    UserSetLastError(87);
  }
  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&v55, v10);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v57, v22);
  return 0LL;
}
