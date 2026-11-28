/*
 * XREFs of ?HandleEvent@CHWShellExecute@@UEAAJPEBG00@Z @ 0x18041FD80
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _alloca_probe @ 0x1805CB9F0 (_alloca_probe.c)
 */

__int64 __fastcall CHWShellExecute::HandleEvent(
        CHWShellExecute *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  unsigned __int16 *v5; // r8
  __int64 result; // rax
  unsigned __int16 v7; // cx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int16 v9[520]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v10[4176]; // [rsp+4A0h] [rbp+3A0h] BYREF

  v5 = (unsigned __int16 *)*((_QWORD *)this + 2);
  if ( !v5 )
    return 2147549183LL;
  result = StringCchCopyW(v9, 0x208uLL, v5);
  if ( (int)result >= 0 )
  {
    result = PathSeperateArgs(v9, v10, 2084LL, 0LL);
    if ( (int)result >= 0 )
    {
      v7 = v9[0];
      if ( !v9[0] && a3 )
      {
        result = StringCchCopyW(v9, 0x208uLL, a3);
        if ( (int)result < 0 )
          return result;
        v7 = v9[0];
      }
      if ( v7 )
      {
        memset_0(&pExecInfo, 0, sizeof(pExecInfo));
        pExecInfo.cbSize = 112;
        pExecInfo.lpFile = v9;
        pExecInfo.nShow = 5;
        pExecInfo.lpParameters = (LPCWSTR)v10;
        pExecInfo.fMask = 768;
        return !ShellExecuteExW(&pExecInfo) ? 0x80004005 : 0;
      }
      else
      {
        return 2147500037LL;
      }
    }
  }
  return result;
}
