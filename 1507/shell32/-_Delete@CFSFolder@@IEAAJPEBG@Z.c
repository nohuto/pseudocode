/*
 * XREFs of ?_Delete@CFSFolder@@IEAAJPEBG@Z @ 0x1803FD454
 * Callers:
 *     ?DestroyElement@CFSFolder@@UEAAJPEBG@Z @ 0x1803F3B70 (-DestroyElement@CFSFolder@@UEAAJPEBG@Z.c)
 *     ?_ClearChildFolder@CFSFolder@@IEAAJPEBG@Z @ 0x1803FB850 (-_ClearChildFolder@CFSFolder@@IEAAJPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180157088 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CFSFolder::_Delete(CFSFolder *this, char *a2)
{
  __int64 v3; // rax
  unsigned __int64 v4; // rax
  struct _SHFILEOPSTRUCTW v6; // [rsp+20h] [rbp-268h] BYREF
  unsigned __int16 v7[264]; // [rsp+60h] [rbp-228h] BYREF

  v6.hwnd = 0LL;
  memset_0(&v6.wFunc, 0, 0x30uLL);
  v7[0] = 0;
  StringCchCopyW((char *)v7, 260LL, a2);
  v3 = -1LL;
  do
    ++v3;
  while ( v7[v3] );
  v4 = 2 * v3 + 2;
  if ( v4 >= 0x20A )
    _report_rangecheckfailure();
  *(unsigned __int16 *)((char *)v7 + v4) = 0;
  v6.wFunc = 3;
  v6.pFrom = v7;
  v6.fFlags = 8212;
  return STORAGE_SHFileOperation(&v6) != 0 ? 0x80004005 : 0;
}
