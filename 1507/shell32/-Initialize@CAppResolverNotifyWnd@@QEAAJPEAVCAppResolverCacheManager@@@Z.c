/*
 * XREFs of ?Initialize@CAppResolverNotifyWnd@@QEAAJPEAVCAppResolverCacheManager@@@Z @ 0x18013A2B8
 * Callers:
 *     ?Initialize@CAppResolverCacheManager@@QEAAJXZ @ 0x1800C7664 (-Initialize@CAppResolverCacheManager@@QEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Destroy@CAppResolverNotifyWnd@@QEAAXXZ @ 0x1800AFB5C (-Destroy@CAppResolverNotifyWnd@@QEAAXXZ.c)
 */

__int64 __fastcall CAppResolverNotifyWnd::Initialize(HWND *this, struct CAppResolverCacheManager *a2)
{
  __int64 v4; // rax
  signed int Error; // ebx

  CAppResolverNotifyWnd::Destroy(this);
  if ( !this[1] )
    this[1] = (HWND)a2;
  v4 = SHCreateWorkerWindowW(CAppResolverNotifyWnd::s_WndProc, -3LL, 0LL, 0LL, 0LL, this);
  *this = (HWND)v4;
  if ( v4 )
  {
    Error = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
    {
LABEL_10:
      CAppResolverNotifyWnd::Destroy(this);
      return (unsigned int)Error;
    }
  }
  if ( !SetWindowTextW(*this, L"AppResolver_NotifyWnd") )
    Error = ResultFromKnownLastError();
  if ( Error < 0 )
    goto LABEL_10;
  return (unsigned int)Error;
}
