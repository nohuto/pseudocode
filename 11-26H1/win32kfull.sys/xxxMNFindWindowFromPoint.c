/*
 * XREFs of xxxMNFindWindowFromPoint
 * Callers:
 *     xxxHandleMenuMessages
 *     xxxMenuWindowProc
 *     xxxMNDismissIfOffMenu
 *     xxxMNMouseMove
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?MNItemHitTest@@YAIPEAUtagMENU@@PEAUtagWND@@UtagPOINT@@@Z
 *     __security_check_cookie
 *     _HasCaptionIcon
 *     GetDpiDependentMetric
 *     GetWindowBordersForDpi
 *     GetWindowDpiLastNotify
 *     HMValidateHandleNoSecure
 *     IsMFMWFPWindow
 *     PtInRect
 *     safe_cast_fnid_to_PMENUWND
 *     xxxSendMessage
 */

__int64 __fastcall xxxMNFindWindowFromPoint(__int64 **a1, _DWORD *a2, int a3)
{
  LONG v3; // edi
  unsigned __int16 v4; // bx
  __int64 *v5; // rax
  __int64 v8; // rcx
  __int64 v9; // rbp
  __int64 *v10; // rax
  int v11; // eax
  __int64 v13; // rdx
  int v14; // eax
  int v15; // ecx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 *v19; // rax
  LONG v20; // r15d
  int v21; // r12d
  __int64 v22; // rcx
  int v23; // edx
  unsigned int WindowDpiLastNotify; // r14d
  int DpiDependentMetric; // edi
  int v26; // ebx
  __int64 v27; // r8
  __int64 v28; // r9
  int WindowBordersForDpi; // eax
  __int64 v30; // r8
  int v31; // r11d
  LONG v32; // r9d
  int v33; // ecx
  int v34; // edi
  int v35; // edx
  __int64 v36; // rax
  int v37; // [rsp+30h] [rbp-58h] BYREF
  POINT pt; // [rsp+38h] [rbp-50h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+40h] [rbp-48h] BYREF

  v3 = SHIWORD(a3);
  *a2 = 0;
  v4 = a3;
  v5 = *a1;
  v37 = 0;
  pt = 0LL;
  if ( *(_QWORD *)(*v5 + 24) )
  {
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, *(_QWORD *)(**a1 + 24));
    v9 = xxxSendMessage(*(_QWORD *)(**a1 + 24), 491LL, &v37, v4 | ((unsigned __int16)v3 << 16));
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v13);
    LOBYTE(v14) = IsMFMWFPWindow(v9);
    if ( v14 )
    {
      v16 = HMValidateHandleNoSecure(v15, 1);
      v9 = v16;
      if ( v16 )
      {
        v17 = safe_cast_fnid_to_PMENUWND(v16);
        if ( v17 )
        {
          v18 = *(_QWORD *)(v17 + 8);
          if ( v18 )
          {
            if ( *(_QWORD *)(v18 + 40) )
            {
              goto LABEL_5;
            }
          }
        }
        return 0LL;
      }
    }
    else if ( v9 )
    {
      goto LABEL_5;
    }
  }
  v8 = **a1;
  if ( (*(_DWORD *)v8 & 1) == 0 )
  {
    v9 = *(_QWORD *)(v8 + 16);
    pt.x = (__int16)v4;
    pt.y = v3;
    if ( PtInRect((const RECT *)(*(_QWORD *)(v9 + 40) + 88LL), pt) )
    {
      goto LABEL_4;
    }
    return 0LL;
  }
  v9 = *(_QWORD *)(v8 + 8);
  if ( !v9 )
  {
    return 0LL;
  }
  v19 = *a1;
  v20 = v3;
  v21 = (__int16)v4;
  pt.x = (__int16)v4;
  pt.y = v3;
  if ( (*(_DWORD *)*v19 & 4) == 0 )
  {
    if ( !*(_QWORD *)(**a1 + 8) || (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(**a1 + 8) + 40LL) + 31LL) & 0x20) == 0 )
    {
LABEL_4:
      pt.x = (__int16)v4;
      v10 = *a1;
      pt.y = v3;
      v37 = MNItemHitTest(*(struct tagMENU **)(*v10 + 40), (struct tagWND *)v9, pt);
      if ( (*(_DWORD *)**a1 & 1) == 0 )
      {
LABEL_5:
        v11 = v37;
LABEL_6:
        *a2 = v11;
        return v9;
      }
      v11 = v37;
      if ( v37 != -1 )
      {
        v9 = 0xFFFFFFFFLL;
        goto LABEL_6;
      }
      if ( !*(_QWORD *)(**a1 + 48) )
      {
        return 0LL;
      }
      goto LABEL_34;
    }
    return 0LL;
  }
  if ( !(unsigned int)HasCaptionIcon(v9) )
  {
    return 0LL;
  }
  v22 = *(_QWORD *)(v9 + 40);
  if ( (*(_BYTE *)(v22 + 31) & 0x20) != 0 )
  {
    if ( !PtInRect((const RECT *)(v22 + 88), pt) )
    {
      return 0LL;
    }
  }
  else
  {
    v23 = *(_DWORD *)(v22 + 288) & 0xF;
    if ( v23 == 3 )
    {
      WindowDpiLastNotify = (*(_DWORD *)(v22 + 288) >> 8) & 0x1FF;
    }
    else if ( (*(_DWORD *)(v22 + 232) & 0x400) != 0 )
    {
      WindowDpiLastNotify = GetWindowDpiLastNotify(v9);
    }
    else if ( !v23
           && (v36 = *(_QWORD *)(*(_QWORD *)(v9 + 16) + 488LL)) != 0
           && (*(_DWORD *)(**(_QWORD **)(v36 + 8) + 64LL) & 1) != 0 )
    {
      WindowDpiLastNotify = 96;
    }
    else
    {
      WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v9 + 16) + 456LL) + 272LL);
    }
    DpiDependentMetric = GetDpiDependentMetric(12, WindowDpiLastNotify);
    v26 = GetDpiDependentMetric(13, WindowDpiLastNotify);
    WindowBordersForDpi = GetWindowBordersForDpi(
                            *(_DWORD *)(*(_QWORD *)(v9 + 40) + 28LL),
                            *(unsigned int *)(*(_QWORD *)(v9 + 40) + 24LL),
                            v27,
                            v28,
                            WindowDpiLastNotify);
    v30 = *(_QWORD *)(v9 + 40);
    v31 = *(_DWORD *)(v30 + 88);
    v32 = WindowBordersForDpi + *(_DWORD *)(v30 + 92);
    v33 = v31 + WindowBordersForDpi;
    v34 = v31 + WindowBordersForDpi + DpiDependentMetric;
    v35 = v34;
    if ( (*(_BYTE *)(v30 + 26) & 0x40) != 0 )
    {
      v35 = *(_DWORD *)(v30 + 96) - WindowBordersForDpi;
      v33 = v31 + *(_DWORD *)(v30 + 96) - v34;
    }
    if ( v20 >= v26 + v32 || v21 >= v35 || v20 < v32 || v21 < v33 )
    {
      if ( *(_QWORD *)(**a1 + 48) )
      {
LABEL_34:
        v11 = MNItemHitTest(*(struct tagMENU **)(**a1 + 48), (struct tagWND *)v9, pt);
        if ( v11 != -1 )
        {
          v9 = 4294967291LL;
          goto LABEL_6;
        }
        return 0LL;
      }
      return 0LL;
    }
    *a2 = 0;
  }
  return 0xFFFFFFFFLL;
}
