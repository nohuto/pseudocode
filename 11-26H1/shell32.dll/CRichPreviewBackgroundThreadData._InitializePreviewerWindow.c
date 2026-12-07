/*
 * XREFs of ?_InitializePreviewerWindow@CRichPreviewBackgroundThreadData@@AEAAJXZ
 * Callers:
 *     ?CreateInstance@CRichPreviewBackgroundThreadData@@SAJPEAVCRichPreviewThreadParams@@PEAPEAV1@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ResultFromKnownLastError
 *     SetThreadIL
 */

__int64 __fastcall CRichPreviewBackgroundThreadData::_InitializePreviewerWindow(CRichPreviewBackgroundThreadData *this)
{
  HANDLE CurrentThread; // rax
  void *v3; // rdx
  int Instance; // ebx
  __int64 v5; // rcx
  HWND v6; // rcx
  HWND hWndChild; // [rsp+30h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-20h] BYREF

  if ( ImpersonateSelf(SecurityImpersonation) )
  {
    CurrentThread = GetCurrentThread();
    Instance = SetThreadIL(CurrentThread, v3);
    if ( Instance >= 0 )
    {
      Instance = CoCreateInstance(
                   &CLSID_PreviewWindowCreator,
                   0LL,
                   0x100004u,
                   &GUID_00000114_0000_0000_c000_000000000046,
                   (LPVOID *)this + 5);
      if ( Instance >= 0 )
      {
        v5 = *((_QWORD *)this + 5);
        hWndChild = 0LL;
        Instance = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v5 + 24LL))(v5, &hWndChild);
        if ( Instance >= 0 )
        {
          v6 = (HWND)*((_QWORD *)this + 4);
          Rect = 0LL;
          if ( GetClientRect(v6, &Rect) && SetParent(hWndChild, *((HWND *)this + 4)) )
          {
            MoveWindow(hWndChild, 0, 0, Rect.right - Rect.left, Rect.bottom - Rect.top, 1);
            ShowWindow(hWndChild, 5);
            Instance = 0;
            *((_QWORD *)this + 6) = hWndChild;
          }
          else
          {
            Instance = ResultFromKnownLastError();
          }
        }
      }
    }
    RevertToSelf();
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return (unsigned int)Instance;
}
