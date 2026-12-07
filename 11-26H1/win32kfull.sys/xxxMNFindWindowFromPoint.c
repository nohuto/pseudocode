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

__int64 __fastcall xxxMNFindWindowFromPoint(__int64 **a1, _DWORD *a2, int a3, __int64 a4)
{
  LONG v4; // edi
  unsigned __int16 v5; // bx
  __int64 *v6; // rax
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rbp
  __int64 *v12; // rax
  int v13; // eax
  __int64 v15; // rdx
  int v16; // eax
  int v17; // ecx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 *v21; // rax
  LONG v22; // r15d
  int v23; // r12d
  __int64 v24; // rcx
  int v25; // edx
  unsigned int WindowDpiLastNotify; // r14d
  int DpiDependentMetric; // edi
  int v28; // ebx
  __int64 v29; // r8
  __int64 v30; // r9
  int WindowBordersForDpi; // eax
  __int64 v32; // r8
  int v33; // r11d
  LONG v34; // r9d
  int v35; // ecx
  int v36; // edi
  int v37; // edx
  __int64 v38; // rax
  int v39; // [rsp+30h] [rbp-58h] BYREF
  POINT pt; // [rsp+38h] [rbp-50h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+40h] [rbp-48h] BYREF

  v4 = SHIWORD(a3);
  *a2 = 0;
  v5 = a3;
  v6 = *a1;
  v39 = 0;
  pt = 0LL;
  v9 = *v6;
  if ( *(_QWORD *)(*v6 + 24) )
  {
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, *(_QWORD *)(**a1 + 24));
    v11 = xxxSendMessage(*(_QWORD *)(**a1 + 24), 491LL, &v39, v5 | ((unsigned __int16)v4 << 16));
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v15);
    LOBYTE(v16) = IsMFMWFPWindow(v11);
    if ( v16 )
    {
      v18 = HMValidateHandleNoSecure(v17, 1);
      v11 = v18;
      if ( v18 )
      {
        v19 = safe_cast_fnid_to_PMENUWND(v18);
        if ( v19 )
        {
          v20 = *(_QWORD *)(v19 + 8);
          if ( v20 )
          {
            if ( *(_QWORD *)(v20 + 40) )
            {
              goto LABEL_5;
            }
          }
        }
        return 0LL;
      }
    }
    else if ( v11 )
    {
      goto LABEL_5;
    }
  }
  v10 = **a1;
  if ( (*(_DWORD *)v10 & 1) == 0 )
  {
    v11 = *(_QWORD *)(v10 + 16);
    pt.x = (__int16)v5;
    pt.y = v4;
    if ( PtInRect((const RECT *)(*(_QWORD *)(v11 + 40) + 88LL), pt) )
    {
      goto LABEL_4;
    }
    return 0LL;
  }
  v11 = *(_QWORD *)(v10 + 8);
  if ( !v11 )
  {
    return 0LL;
  }
  v21 = *a1;
  v22 = v4;
  v23 = (__int16)v5;
  pt.x = (__int16)v5;
  pt.y = v4;
  if ( (*(_DWORD *)*v21 & 4) == 0 )
  {
    if ( !*(_QWORD *)(**a1 + 8) || (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(**a1 + 8) + 40LL) + 31LL) & 0x20) == 0 )
    {
LABEL_4:
      pt.x = (__int16)v5;
      v12 = *a1;
      pt.y = v4;
      v39 = MNItemHitTest(*(struct tagMENU **)(*v12 + 40), (struct tagWND *)v11, pt);
      if ( (*(_DWORD *)**a1 & 1) == 0 )
      {
LABEL_5:
        v13 = v39;
LABEL_6:
        *a2 = v13;
        return v11;
      }
      v13 = v39;
      if ( v39 != -1 )
      {
        v11 = 0xFFFFFFFFLL;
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
  if ( !(unsigned int)HasCaptionIcon(v11, (__int64)a2, v9, a4) )
  {
    return 0LL;
  }
  v24 = *(_QWORD *)(v11 + 40);
  if ( (*(_BYTE *)(v24 + 31) & 0x20) != 0 )
  {
    if ( !PtInRect((const RECT *)(v24 + 88), pt) )
    {
      return 0LL;
    }
  }
  else
  {
    v25 = *(_DWORD *)(v24 + 288) & 0xF;
    if ( v25 == 3 )
    {
      WindowDpiLastNotify = (*(_DWORD *)(v24 + 288) >> 8) & 0x1FF;
    }
    else if ( (*(_DWORD *)(v24 + 232) & 0x400) != 0 )
    {
      WindowDpiLastNotify = GetWindowDpiLastNotify(v11);
    }
    else if ( !v25
           && (v38 = *(_QWORD *)(*(_QWORD *)(v11 + 16) + 488LL)) != 0
           && (*(_DWORD *)(**(_QWORD **)(v38 + 8) + 64LL) & 1) != 0 )
    {
      WindowDpiLastNotify = 96;
    }
    else
    {
      WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v11 + 16) + 456LL) + 272LL);
    }
    DpiDependentMetric = GetDpiDependentMetric(12, WindowDpiLastNotify);
    v28 = GetDpiDependentMetric(13, WindowDpiLastNotify);
    WindowBordersForDpi = GetWindowBordersForDpi(
                            *(_DWORD *)(*(_QWORD *)(v11 + 40) + 28LL),
                            *(unsigned int *)(*(_QWORD *)(v11 + 40) + 24LL),
                            v29,
                            v30,
                            WindowDpiLastNotify);
    v32 = *(_QWORD *)(v11 + 40);
    v33 = *(_DWORD *)(v32 + 88);
    v34 = WindowBordersForDpi + *(_DWORD *)(v32 + 92);
    v35 = v33 + WindowBordersForDpi;
    v36 = v33 + WindowBordersForDpi + DpiDependentMetric;
    v37 = v36;
    if ( (*(_BYTE *)(v32 + 26) & 0x40) != 0 )
    {
      v37 = *(_DWORD *)(v32 + 96) - WindowBordersForDpi;
      v35 = v33 + *(_DWORD *)(v32 + 96) - v36;
    }
    if ( v22 >= v28 + v34 || v23 >= v37 || v22 < v34 || v23 < v35 )
    {
      if ( *(_QWORD *)(**a1 + 48) )
      {
LABEL_34:
        v13 = MNItemHitTest(*(struct tagMENU **)(**a1 + 48), (struct tagWND *)v11, pt);
        if ( v13 != -1 )
        {
          v11 = 4294967291LL;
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
