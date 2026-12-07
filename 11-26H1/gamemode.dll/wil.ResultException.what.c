/*
 * XREFs of ?what@ResultException@wil@@UEBAPEBDXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?create@shared_buffer@details@wil@@QEAA_N_K@Z
 *     ?GetFailureLogString@wil@@YAJPEA_W_KAEBUFailureInfo@1@@Z
 *     __security_check_cookie
 *     _alloca_probe
 */

const char *__fastcall wil::ResultException::what(
        wil::ResultException *this,
        __int64 a2,
        __int64 a3,
        const struct wil::FailureInfo *a4)
{
  volatile signed __int32 **v4; // rbx
  int cbMultiByte; // edi
  WCHAR WideCharStr[2048]; // [rsp+40h] [rbp-1018h] BYREF

  v4 = (volatile signed __int32 **)((char *)this + 192);
  if ( !*((_QWORD *)this + 24) )
  {
    wil::GetFailureLogString((wil *)WideCharStr, (wchar_t *)0x800, (__int64)this + 24, a4);
    cbMultiByte = WideCharToMultiByte(0, 0, WideCharStr, -1, 0LL, 0, 0LL, 0LL);
    if ( !(unsigned __int8)wil::details::shared_buffer::create(v4, (volatile signed __int32 *)cbMultiByte) )
    {
      return "WIL Exception";
    }
    WideCharToMultiByte(
      0,
      0,
      WideCharStr,
      -1,
      (LPSTR)((unsigned __int64)(*v4 + 1) & ((unsigned __int128)-(__int128)(unsigned __int64)*v4 >> 64)),
      cbMultiByte,
      0LL,
      0LL);
  }
  return (const char *)((unsigned __int64)(*v4 + 1) & -(__int64)(*v4 != 0LL));
}
