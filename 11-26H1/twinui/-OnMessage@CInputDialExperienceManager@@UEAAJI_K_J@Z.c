/*
 * XREFs of ?OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z @ 0x1800B87B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800496D8 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x1800BEF28 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ??C?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UViewSizePair@@@std@@@std@@@std@@QEBAPEAUViewSizePair@@XZ @ 0x1800F5324 (--C-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UViewSizePair@@@std@@@std@@@std@@QEBAPEAUV.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D7D20 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?CheckAndUpdateOnScreenState@CInputDialExperienceManager@@AEAAX_K@Z @ 0x18022C164 (-CheckAndUpdateOnScreenState@CInputDialExperienceManager@@AEAAX_K@Z.c)
 *     ?EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AEAAXXZ @ 0x18022C5E0 (-EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AEAAXXZ.c)
 *     ?OnInputDialButton@CInputDialExperienceManager@@UEAAJ_N@Z @ 0x18022DDA0 (-OnInputDialButton@CInputDialExperienceManager@@UEAAJ_N@Z.c)
 *     ?OnInputDialOnScreenContactEnd@CInputDialExperienceManager@@UEAAJXZ @ 0x18022DE30 (-OnInputDialOnScreenContactEnd@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?OnInputDialOnScreenContactMove@CInputDialExperienceManager@@UEAAJUtagPOINT@@@Z @ 0x18022DF00 (-OnInputDialOnScreenContactMove@CInputDialExperienceManager@@UEAAJUtagPOINT@@@Z.c)
 *     ?OnInputDialOnScreenContactStart@CInputDialExperienceManager@@UEAAJUtagPOINT@@UtagRECT@@@Z @ 0x18022DFC0 (-OnInputDialOnScreenContactStart@CInputDialExperienceManager@@UEAAJUtagPOINT@@UtagRECT@@@Z.c)
 *     ?OnInputDialRotate@CInputDialExperienceManager@@UEAAJH@Z @ 0x18022E0B0 (-OnInputDialRotate@CInputDialExperienceManager@@UEAAJH@Z.c)
 *     ?OnInputDialRoutedAway@CInputDialExperienceManager@@UEAAJXZ @ 0x18022E140 (-OnInputDialRoutedAway@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?OnInputDialRoutedTo@CInputDialExperienceManager@@UEAAJXZ @ 0x18022E1B0 (-OnInputDialRoutedTo@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?OnInputDialSystemButton@CInputDialExperienceManager@@UEAAJ_N@Z @ 0x18022E270 (-OnInputDialSystemButton@CInputDialExperienceManager@@UEAAJ_N@Z.c)
 *     ?OnInputDialTouch@CInputDialExperienceManager@@UEAAJ_N@Z @ 0x18022E300 (-OnInputDialTouch@CInputDialExperienceManager@@UEAAJ_N@Z.c)
 */

__int64 __fastcall CInputDialExperienceManager::OnMessage(
        CInputDialExperienceManager *this,
        unsigned int a2,
        unsigned __int64 a3,
        int a4)
{
  unsigned int v7; // edx
  unsigned int v8; // edx
  unsigned int v9; // edx
  unsigned int v10; // edx
  unsigned int v11; // edx
  int v12; // eax
  __int64 v13; // rdx
  unsigned int v14; // edx
  unsigned int v15; // edx
  unsigned int v16; // edx
  unsigned int v17; // edx
  unsigned int v18; // edx
  const char *v19; // r9
  __int64 v20; // rdx
  int v21; // eax
  struct tagPOINT v23[2]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v24; // [rsp+40h] [rbp-19h]
  int v25; // [rsp+48h] [rbp-11h]
  struct tagPOINT v26[2]; // [rsp+50h] [rbp-9h] BYREF
  __int64 v27; // [rsp+60h] [rbp+7h]
  int v28; // [rsp+68h] [rbp+Fh]
  _OWORD v29[2]; // [rsp+70h] [rbp+17h] BYREF
  __int64 v30; // [rsp+90h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  if ( a2 > 0x2EE )
  {
    v14 = a2 - 751;
    if ( !v14 )
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        "na",
        0x69Du,
        "OnMessage: rotate_raw=%d",
        a4);
      CInputDialExperienceManager::EnsureDelaySettingsDataLoadInvoked((CInputDialExperienceManager *)((char *)this - 56));
      v21 = a4
          / *(_DWORD *)(*(_QWORD *)(std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ViewSizePair>>>::operator->((char *)this + 336)
                                  + 392)
                      + 140LL);
      if ( v21 )
      {
        v12 = CInputDialExperienceManager::OnInputDialRotate((CInputDialExperienceManager *)((char *)this - 32), v21);
        if ( v12 < 0 )
        {
          v13 = 1699LL;
          goto LABEL_48;
        }
      }
      return 0LL;
    }
    v15 = v14 - 1;
    if ( !v15 )
    {
      v12 = CInputDialExperienceManager::OnInputDialButton((CInputDialExperienceManager *)((char *)this - 32), 0);
      if ( v12 < 0 )
      {
        v13 = 1706LL;
        goto LABEL_48;
      }
      return 0LL;
    }
    v16 = v15 - 1;
    if ( !v16 )
    {
      v12 = CInputDialExperienceManager::OnInputDialButton((CInputDialExperienceManager *)((char *)this - 32), 1);
      if ( v12 < 0 )
      {
        v13 = 1711LL;
        goto LABEL_48;
      }
      return 0LL;
    }
    v17 = v16 - 1;
    if ( v17 )
    {
      v18 = v17 - 1;
      if ( !v18 )
      {
        v12 = CInputDialExperienceManager::OnInputDialOnScreenContactEnd((CInputDialExperienceManager *)((char *)this - 32));
        if ( v12 < 0 )
        {
          v13 = 1732LL;
          goto LABEL_48;
        }
        return 0LL;
      }
      if ( v18 != 1 )
        return 0LL;
      v24 = 0LL;
      v25 = 0;
      *(_OWORD *)&v23[0].x = 0LL;
      if ( (unsigned int)GetInteractiveControlInfo((unsigned int)a3, v23) )
      {
        v12 = CInputDialExperienceManager::OnInputDialOnScreenContactMove(
                (CInputDialExperienceManager *)((char *)this - 32),
                *(struct tagPOINT *)&v23[0].y);
        if ( v12 < 0 )
        {
          v13 = 1741LL;
          goto LABEL_48;
        }
        return 0LL;
      }
      v20 = 1739LL;
    }
    else
    {
      v27 = 0LL;
      v28 = 0;
      *(_OWORD *)&v26[0].x = 0LL;
      if ( (unsigned int)GetInteractiveControlInfo((unsigned int)a3, v26) )
      {
        memset(v29, 0, sizeof(v29));
        v30 = 0LL;
        if ( (unsigned int)GetInteractiveControlDeviceInfo((unsigned __int16)a3, v29) )
        {
          *(_OWORD *)&v23[0].x = *(_OWORD *)((char *)v29 + 4);
          v12 = CInputDialExperienceManager::OnInputDialOnScreenContactStart(
                  (CInputDialExperienceManager *)((char *)this - 32),
                  *(struct tagPOINT *)&v26[0].y,
                  (struct tagRECT *)v23);
          if ( v12 < 0 )
          {
            v13 = 1724LL;
            goto LABEL_48;
          }
          return 0LL;
        }
        v20 = 1722LL;
      }
      else
      {
        v20 = 1718LL;
      }
    }
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)v20,
      (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v19);
    return 0LL;
  }
  if ( a2 == 750 )
  {
    v12 = CInputDialExperienceManager::OnInputDialSystemButton((CInputDialExperienceManager *)((char *)this - 32), 1);
    if ( v12 < 0 )
    {
      v13 = 1687LL;
      goto LABEL_48;
    }
  }
  else
  {
    v7 = a2 - 126;
    if ( v7 )
    {
      v8 = v7 - 618;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          v10 = v9 - 2;
          if ( v10 )
          {
            v11 = v10 - 1;
            if ( v11 )
            {
              if ( v11 == 1 )
              {
                v12 = CInputDialExperienceManager::OnInputDialSystemButton(
                        (CInputDialExperienceManager *)((char *)this - 32),
                        0);
                if ( v12 < 0 )
                {
                  v13 = 1682LL;
LABEL_48:
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)v13,
                    (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
                    (const char *)(unsigned int)v12);
                }
              }
            }
            else
            {
              v12 = CInputDialExperienceManager::OnInputDialRoutedAway((CInputDialExperienceManager *)((char *)this - 32));
              if ( v12 < 0 )
              {
                v13 = 1664LL;
                goto LABEL_48;
              }
            }
          }
          else
          {
            InputDial::InputDialTraceProvider::Info(
              "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
              "na",
              0x688u,
              "OnMessage: WM_INTERACTIVECTRLROUTEDTO");
            CInputDialExperienceManager::CheckAndUpdateOnScreenState(
              (CInputDialExperienceManager *)((char *)this - 56),
              a3);
            v12 = CInputDialExperienceManager::OnInputDialRoutedTo((CInputDialExperienceManager *)((char *)this - 32));
            if ( v12 < 0 )
            {
              v13 = 1677LL;
              goto LABEL_48;
            }
          }
        }
        else
        {
          v12 = CInputDialExperienceManager::OnInputDialTouch((CInputDialExperienceManager *)((char *)this - 32), 0);
          if ( v12 < 0 )
          {
            v13 = 1658LL;
            goto LABEL_48;
          }
        }
      }
      else
      {
        v12 = CInputDialExperienceManager::OnInputDialTouch((CInputDialExperienceManager *)((char *)this - 32), 1);
        if ( v12 < 0 )
        {
          v13 = 1653LL;
          goto LABEL_48;
        }
      }
    }
    else
    {
      *((_BYTE *)this + 308) = 1;
      CSingleViewShellExperience::DestroyView((CInputDialExperienceManager *)((char *)this + 64));
    }
  }
  return 0LL;
}
