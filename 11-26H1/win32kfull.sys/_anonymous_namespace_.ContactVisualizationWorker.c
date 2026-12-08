/*
 * XREFs of _anonymous_namespace_::ContactVisualizationWorker
 * Callers:
 *     EditionContactVisualization
 * Callees:
 *     _anonymous_namespace_::DeferPointerCursorOperation
 *     _anonymous_namespace_::GetWindowBarrelVisualizationSetting
 *     _anonymous_namespace_::GetWindowVisualizationSetting
 *     _anonymous_namespace_::PointerEventIntToDigitizerContactInfo
 *     _anonymous_namespace_::SwitchMouseCursors
 *     _GetPointerDeviceType
 *     DwmAsyncSendTouchContacts
 *     FeedbackGetWindowSetting
 *     IsCurrentDesktopComposed
 */

_BOOL8 __fastcall anonymous_namespace_::ContactVisualizationWorker(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5)
{
  __int64 v5; // rbx
  int v6; // r14d
  __int64 v7; // rdi
  void *v8; // r13
  __int64 v9; // r12
  int v10; // esi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned int v15; // r15d
  __int64 UserSessionState; // rax
  __int64 ContactVisualizationPointerEventInt; // rax
  _DWORD *v18; // rdi
  __int64 v19; // rbx
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rcx
  _DWORD *v25; // rdx
  unsigned int v26; // r15d
  int v27; // eax
  __int64 v28; // rax
  char v29; // si
  __int64 v30; // rax
  int v31; // ecx
  __int64 v32; // rax
  BOOL v33; // esi
  __int64 v34; // r15
  BOOL v35; // edx
  int v36; // eax
  __int64 i; // rdi
  unsigned int v38; // esi
  __int64 v39; // rbx
  __int64 v40; // rdx
  __int64 v41; // rcx
  void *v42; // rax
  int v44; // [rsp+30h] [rbp-38h] BYREF
  int v45; // [rsp+34h] [rbp-34h] BYREF
  int v46; // [rsp+38h] [rbp-30h]
  int v47; // [rsp+3Ch] [rbp-2Ch]
  _DWORD v48[4]; // [rsp+40h] [rbp-28h] BYREF
  _DWORD v49[6]; // [rsp+50h] [rbp-18h] BYREF
  unsigned int v50; // [rsp+B0h] [rbp+48h] BYREF
  __int64 v51; // [rsp+B8h] [rbp+50h]
  __int64 v52; // [rsp+C0h] [rbp+58h]
  int v53; // [rsp+C8h] [rbp+60h]

  v53 = a4;
  v52 = a3;
  v51 = a2;
  v5 = a1;
  v6 = 0;
  v47 = 0;
  v7 = a2;
  v8 = 0LL;
  v9 = a1;
  v10 = *(_DWORD *)UPDWORDPointer(8216LL);
  v46 = v10;
  if ( (unsigned int)IsCurrentDesktopComposed(v12, v11) )
  {
    v8 = (void *)Win32AllocPoolZInit(40 * v5, 1987081045LL);
  }
  v15 = 0;
  if ( (_DWORD)v5 )
  {
    while ( 1 )
    {
      v45 = 0;
      UserSessionState = W32GetUserSessionState(v14, v13);
      ContactVisualizationPointerEventInt = CTouchProcessor::GetContactVisualizationPointerEventInt(
                                              *(_QWORD *)(UserSessionState + 3248),
                                              v7,
                                              (__int64)&v45);
      v18 = (_DWORD *)ContactVisualizationPointerEventInt;
      if ( ContactVisualizationPointerEventInt )
      {
        v19 = ContactVisualizationPointerEventInt + 8;
        v20 = *(_DWORD *)(ContactVisualizationPointerEventInt + 8);
        if ( v20 == 2 )
        {
          goto LABEL_13;
        }
        if ( v20 == 3 )
        {
          break;
        }
      }
LABEL_53:
      v7 = v52 + v51;
      v10 = v46;
      v51 += v52;
      if ( !--v9 )
      {
        v50 = v6;
        v6 = v47;
        v15 = v50;
        goto LABEL_55;
      }
    }
    if ( (unsigned int)GetPointerDeviceType(*(_QWORD *)(v19 + 16)) == 1 )
    {
      v21 = *(_QWORD *)(W32GetUserSessionState(v14, v13) + 37488);
      *(_DWORD *)(v21 + 84) = (*(_DWORD *)(v19 + 12) >> 1) & 1;
      v24 = *(_QWORD *)(W32GetUserSessionState(v21, v22) + 37488);
      if ( !*(_DWORD *)(v24 + 88)
        || *(_DWORD *)(W32GetUserSessionState(v24, v23) + 37516) == 2
        || (*(_DWORD *)(v19 + 12) & 0x10001) != 0 )
      {
        anonymous_namespace_::SwitchMouseCursors(3, 0LL);
      }
      v25 = v48;
      v48[0] = *(_DWORD *)(v19 + 12);
      v48[1] = *(_DWORD *)(v19 + 32);
      v48[2] = v18[11];
    }
    else
    {
LABEL_13:
      v14 = *(_QWORD *)(W32GetUserSessionState(v14, v13) + 37488);
      if ( *(_DWORD *)(v14 + 84) || (*(_DWORD *)(v19 + 12) & 0x2000) == 0 )
      {
        goto LABEL_38;
      }
      v49[0] = *(_DWORD *)(v19 + 12);
      v26 = 0;
      v49[1] = *(_DWORD *)(v19 + 32);
      v49[2] = v18[11];
      v27 = *(_DWORD *)v19;
      v50 = 0;
      if ( v27 == 2 || v27 == 3 )
      {
        v14 = *(_QWORD *)(v19 + 24);
        if ( v14 )
        {
          v28 = ValidateHwnd(v14);
          if ( v28 )
          {
            if ( (unsigned int)FeedbackGetWindowSetting(v28, 13LL, 1, &v50) )
            {
              v26 = v50;
            }
          }
        }
      }
      if ( (*(_DWORD *)(v19 + 12) & 0x10001) != 0 )
      {
        v29 = 0;
        if ( v18[2] == 3 && (unsigned int)GetPointerDeviceType(*(_QWORD *)(v19 + 16)) == 2 || v26 )
        {
          v31 = 4;
        }
        else
        {
          if ( v18[2] == 2
            && (v14 = *(_QWORD *)(v19 + 24)) != 0
            && (v30 = ValidateHwnd(v14)) != 0
            && (unsigned int)FeedbackGetWindowSetting(v30, 12LL, 1, &v50)
            && v50
            || !(unsigned int)IsCurrentDesktopComposed(v14, v13) )
          {
            v29 = 1;
          }
          v31 = v18[2];
        }
        LOBYTE(v13) = v29;
        anonymous_namespace_::SwitchMouseCursors(v31, v13);
        v10 = v46;
      }
      if ( v26 )
      {
        goto LABEL_38;
      }
      v25 = v49;
    }
    anonymous_namespace_::DeferPointerCursorOperation(v19, (__int64)v25);
LABEL_38:
    if ( a5 != 3 )
    {
      v44 = 0;
      if ( v18[2] != 2
        || (unsigned int)anonymous_namespace_::GetWindowVisualizationSetting(v19, v10 == 0, a5 == 2, v10 == 2, &v44)
        || v44 )
      {
        if ( v8 )
        {
          v32 = (unsigned int)v6;
          v33 = 1;
          ++v6;
          v34 = (__int64)v8 + 40 * v32;
          if ( v18[2] == 3 )
          {
            v33 = anonymous_namespace_::GetWindowBarrelVisualizationSetting(v19, v45 != 0) != 0;
          }
          v35 = v53 && a5 == 2;
          anonymous_namespace_::PointerEventIntToDigitizerContactInfo((__int64)v18, v35, v33, v44, v34);
          v36 = v18[5];
          if ( (v36 & 0x10000) != 0 )
          {
            EtwTraceContactVisualizationDown();
          }
          else if ( (v36 & 0x40000) != 0 )
          {
            EtwTraceContactVisualizationUp();
          }
        }
      }
    }
    goto LABEL_53;
  }
LABEL_55:
  if ( v8 )
  {
    for ( i = 0LL; (unsigned int)i < v15; i = v38 + (unsigned int)i )
    {
      v38 = v15 - i;
      if ( v15 - (unsigned int)i > 0xB )
      {
        v38 = 11;
      }
      v39 = *(_QWORD *)(W32GetUserSessionState(v14, v13) + 19848);
      v42 = (void *)ReferenceDwmApiPort(v41, v40);
      v6 = DwmAsyncSendTouchContacts(v42, (__int64)v8 + 40 * i, v39, v38);
      if ( v6 < 0 )
      {
        break;
      }
    }
    Win32FreePool(v8);
  }
  return v6 >= 0;
}
