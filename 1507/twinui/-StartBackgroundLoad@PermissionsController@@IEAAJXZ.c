/*
 * XREFs of ?StartBackgroundLoad@PermissionsController@@IEAAJXZ @ 0x18059FCB4
 * Callers:
 *     ?Initialize@PermissionsController@@IEAAJPEAVPermissionsUI@@PEAVAppInfo@@@Z @ 0x18059FC44 (-Initialize@PermissionsController@@IEAAJPEAVPermissionsUI@@PEAVAppInfo@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18010B9A4 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

__int64 __fastcall PermissionsController::StartBackgroundLoad(PermissionsController *this)
{
  signed int Error; // ebx

  _InterlockedIncrement((volatile signed __int32 *)this + 8);
  if ( SHCreateThread(PermissionsController::s_BackgroundLoader, this, 0x1000u, 0LL) )
  {
    return 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      CSafeElementProxy::Release(this);
  }
  return (unsigned int)Error;
}
