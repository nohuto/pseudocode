/*
 * XREFs of ?WorkAreaChanged@CImmersiveLauncher@@UEAAJKPEBUtagRECT@@@Z @ 0x180289B90
 * Callers:
 *     ?_TransferToMonitor@CImmersiveLauncher@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18028B164 (-_TransferToMonitor@CImmersiveLauncher@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x180096674 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetHwnd@CImmersiveLauncher@@AEBAJPEAPEAUHWND__@@@Z @ 0x18028A098 (-_GetHwnd@CImmersiveLauncher@@AEBAJPEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CImmersiveLauncher::WorkAreaChanged(CImmersiveLauncher *this, __int64 a2, const struct tagRECT *a3)
{
  LONG left; // r10d
  int v5; // r14d
  LONG right; // r9d
  int v7; // r9d
  int v8; // r10d
  char v9; // dl
  char v10; // al
  __int64 *v11; // rdi
  __int64 v12; // rax
  HWND hWnd[2]; // [rsp+20h] [rbp-30h] BYREF
  __int128 v15; // [rsp+30h] [rbp-20h] BYREF

  ++*((_DWORD *)this + 20);
  if ( *((_DWORD *)this + 60) == 4 )
  {
    left = a3->left;
    v5 = 0;
    right = a3->right;
    DWORD1(v15) = a3->top;
    HIDWORD(v15) = a3->bottom;
    LODWORD(v15) = left;
    DWORD2(v15) = right;
    if ( Geometry::CRect::IsEmpty((Geometry::CRect *)&v15) )
    {
      (*(void (__fastcall **)(_QWORD, __int64, __int128 *))(**((_QWORD **)this + 12) + 56LL))(
        *((_QWORD *)this + 12),
        6LL,
        &v15);
      v7 = DWORD2(v15);
      v8 = v15;
    }
    v9 = *((_BYTE *)this + 208);
    v10 = HIDWORD(v15) - DWORD1(v15) > v7 - v8;
    *((_BYTE *)this + 208) = v10;
    if ( v10 != v9 )
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 16) + 56LL))(
        *((_QWORD *)this + 16),
        2LL,
        2LL);
    v11 = (__int64 *)*((_QWORD *)this + 23);
    if ( v11 )
    {
      v12 = *v11;
      *(_OWORD *)hWnd = v15;
      v5 = (*(__int64 (__fastcall **)(__int64 *, HWND *))(v12 + 56))(v11, hWnd);
      if ( v5 >= 0 )
      {
        if ( *((_BYTE *)this + 200) )
        {
          v5 = CImmersiveLauncher::_GetHwnd((CImmersiveLauncher *)((char *)this - 32), hWnd);
          if ( v5 >= 0 )
          {
            UpdateWindow(hWnd[0]);
            LayoutCompleted(hWnd[0]);
          }
        }
      }
    }
  }
  else
  {
    v5 = -2147023728;
  }
  --*((_DWORD *)this + 20);
  return (unsigned int)v5;
}
