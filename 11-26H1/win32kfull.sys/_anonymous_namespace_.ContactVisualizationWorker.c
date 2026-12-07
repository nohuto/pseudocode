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
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  unsigned int v18; // r15d
  __int64 UserSessionState; // rax
  __int64 ContactVisualizationPointerEventInt; // rax
  _DWORD *v21; // rdi
  __int64 v22; // rbx
  int v23; // eax
  __int64 v24; // rcx
  int v25; // edx
  __int64 v26; // r8
  int v27; // edx
  __int64 v28; // rcx
  __int64 v29; // r8
  _DWORD *v30; // rdx
  __int64 v31; // r9
  unsigned int v32; // r15d
  int v33; // eax
  __int64 v34; // rax
  unsigned __int8 v35; // si
  __int64 v36; // rax
  int v37; // ecx
  __int64 v38; // rax
  BOOL v39; // esi
  __int64 v40; // r15
  BOOL v41; // edx
  int v42; // eax
  __int64 i; // rdi
  unsigned int v44; // esi
  __int64 v45; // rbx
  __int64 v46; // rdx
  __int64 v47; // rcx
  void *v48; // rax
  int v50; // [rsp+30h] [rbp-38h] BYREF
  int v51; // [rsp+34h] [rbp-34h] BYREF
  int v52; // [rsp+38h] [rbp-30h]
  int v53; // [rsp+3Ch] [rbp-2Ch]
  _DWORD v54[4]; // [rsp+40h] [rbp-28h] BYREF
  _DWORD v55[6]; // [rsp+50h] [rbp-18h] BYREF
  unsigned int v56; // [rsp+B0h] [rbp+48h] BYREF
  __int64 v57; // [rsp+B8h] [rbp+50h]
  __int64 v58; // [rsp+C0h] [rbp+58h]
  int v59; // [rsp+C8h] [rbp+60h]

  v59 = a4;
  v58 = a3;
  v57 = a2;
  v5 = a1;
  v6 = 0;
  v53 = 0;
  v7 = a2;
  v8 = 0LL;
  v9 = a1;
  v10 = *(_DWORD *)UPDWORDPointer(8216LL);
  v52 = v10;
  if ( (unsigned int)IsCurrentDesktopComposed(v12, v11, v13, v14) )
  {
    v8 = (void *)Win32AllocPoolZInit(40 * v5, 1987081045LL);
  }
  v18 = 0;
  if ( (_DWORD)v5 )
  {
    while ( 1 )
    {
      v51 = 0;
      UserSessionState = W32GetUserSessionState(v16, v15, v17);
      ContactVisualizationPointerEventInt = CTouchProcessor::GetContactVisualizationPointerEventInt(
                                              *(_QWORD *)(UserSessionState + 3248),
                                              v7,
                                              (__int64)&v51);
      v21 = (_DWORD *)ContactVisualizationPointerEventInt;
      if ( ContactVisualizationPointerEventInt )
      {
        v22 = ContactVisualizationPointerEventInt + 8;
        v23 = *(_DWORD *)(ContactVisualizationPointerEventInt + 8);
        if ( v23 == 2 )
        {
          goto LABEL_13;
        }
        if ( v23 == 3 )
        {
          break;
        }
      }
LABEL_53:
      v7 = v58 + v57;
      v10 = v52;
      v57 += v58;
      if ( !--v9 )
      {
        v56 = v6;
        v6 = v53;
        v18 = v56;
        goto LABEL_55;
      }
    }
    if ( (unsigned int)GetPointerDeviceType(*(_QWORD *)(v22 + 16)) == 1 )
    {
      v24 = *(_QWORD *)(W32GetUserSessionState(v16, v15, v17) + 37488);
      *(_DWORD *)(v24 + 84) = (*(_DWORD *)(v22 + 12) >> 1) & 1;
      v28 = *(_QWORD *)(W32GetUserSessionState(v24, v25, v26) + 37488);
      if ( !*(_DWORD *)(v28 + 88)
        || *(_DWORD *)(W32GetUserSessionState(v28, v27, v29) + 37516) == 2
        || (*(_DWORD *)(v22 + 12) & 0x10001) != 0 )
      {
        anonymous_namespace_::SwitchMouseCursors(3, 0, v29);
      }
      v30 = v54;
      v54[0] = *(_DWORD *)(v22 + 12);
      v54[1] = *(_DWORD *)(v22 + 32);
      v54[2] = v21[11];
    }
    else
    {
LABEL_13:
      v16 = *(_QWORD *)(W32GetUserSessionState(v16, v15, v17) + 37488);
      if ( *(_DWORD *)(v16 + 84) || (*(_DWORD *)(v22 + 12) & 0x2000) == 0 )
      {
        goto LABEL_38;
      }
      v55[0] = *(_DWORD *)(v22 + 12);
      v32 = 0;
      v55[1] = *(_DWORD *)(v22 + 32);
      v55[2] = v21[11];
      v33 = *(_DWORD *)v22;
      v56 = 0;
      if ( v33 == 2 || v33 == 3 )
      {
        v16 = *(_QWORD *)(v22 + 24);
        if ( v16 )
        {
          v34 = ValidateHwnd(v16);
          if ( v34 )
          {
            if ( (unsigned int)FeedbackGetWindowSetting(v34, 13, 1LL, &v56) )
            {
              v32 = v56;
            }
          }
        }
      }
      if ( (*(_DWORD *)(v22 + 12) & 0x10001) != 0 )
      {
        v35 = 0;
        if ( v21[2] == 3 && (unsigned int)GetPointerDeviceType(*(_QWORD *)(v22 + 16)) == 2 || v32 )
        {
          v37 = 4;
        }
        else
        {
          if ( v21[2] == 2
            && (v16 = *(_QWORD *)(v22 + 24)) != 0
            && (v36 = ValidateHwnd(v16)) != 0
            && (unsigned int)FeedbackGetWindowSetting(v36, 12, 1LL, &v56)
            && v56
            || !(unsigned int)IsCurrentDesktopComposed(v16, v15, v17, v31) )
          {
            v35 = 1;
          }
          v37 = v21[2];
        }
        anonymous_namespace_::SwitchMouseCursors(v37, v35, v17);
        v10 = v52;
      }
      if ( v32 )
      {
        goto LABEL_38;
      }
      v30 = v55;
    }
    anonymous_namespace_::DeferPointerCursorOperation(v22, (__int64)v30);
LABEL_38:
    if ( a5 != 3 )
    {
      v50 = 0;
      if ( v21[2] != 2
        || (unsigned int)anonymous_namespace_::GetWindowVisualizationSetting(v22, v10 == 0, a5 == 2, v10 == 2, &v50)
        || v50 )
      {
        if ( v8 )
        {
          v38 = (unsigned int)v6;
          v39 = 1;
          ++v6;
          v40 = (__int64)v8 + 40 * v38;
          if ( v21[2] == 3 )
          {
            v39 = anonymous_namespace_::GetWindowBarrelVisualizationSetting(v22, v51 != 0, v17) != 0;
          }
          v41 = v59 && a5 == 2;
          anonymous_namespace_::PointerEventIntToDigitizerContactInfo((__int64)v21, v41, v39, v50, v40);
          v42 = v21[5];
          if ( (v42 & 0x10000) != 0 )
          {
            EtwTraceContactVisualizationDown();
          }
          else if ( (v42 & 0x40000) != 0 )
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
    for ( i = 0LL; (unsigned int)i < v18; i = v44 + (unsigned int)i )
    {
      v44 = v18 - i;
      if ( v18 - (unsigned int)i > 0xB )
      {
        v44 = 11;
      }
      v45 = *(_QWORD *)(W32GetUserSessionState(v16, v15, v17) + 19848);
      v48 = (void *)ReferenceDwmApiPort(v47, v46);
      v6 = DwmAsyncSendTouchContacts(v48, (__int64)v8 + 40 * i, v45, v44);
      if ( v6 < 0 )
      {
        break;
      }
    }
    Win32FreePool(v8);
  }
  return v6 >= 0;
}
