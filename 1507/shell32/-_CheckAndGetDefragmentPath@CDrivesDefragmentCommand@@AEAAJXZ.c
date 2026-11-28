/*
 * XREFs of ?_CheckAndGetDefragmentPath@CDrivesDefragmentCommand@@AEAAJXZ @ 0x180296574
 * Callers:
 *     ?GetState@CDrivesDefragmentCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180295DC0 (-GetState@CDrivesDefragmentCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CDrivesDefragmentCommand::_CheckAndGetDefragmentPath(CDrivesDefragmentCommand *this)
{
  WCHAR *v1; // rbx
  __int64 result; // rax
  int v4[4]; // [rsp+30h] [rbp-488h] BYREF
  WCHAR Src; // [rsp+40h] [rbp-478h] BYREF
  _BYTE v6[558]; // [rsp+42h] [rbp-476h] BYREF
  WCHAR Dst; // [rsp+270h] [rbp-248h] BYREF
  _BYTE v8[558]; // [rsp+272h] [rbp-246h] BYREF

  v1 = (WCHAR *)((char *)this + 80);
  *((_WORD *)this + 40) = 0;
  Src = 0;
  memset_0(v6, 0, sizeof(v6));
  Dst = 0;
  memset_0(v8, 0, sizeof(v8));
  v4[0] = 560;
  if ( (int)((__int64 (__fastcall *)(__int64, const wchar_t *, _QWORD, _QWORD, WCHAR *, int *))SKGetValueW)(
              2LL,
              L"MyComputer\\defragpath",
              0LL,
              0LL,
              &Src,
              v4) < 0
    || !ExpandEnvironmentStringsW(&Src, &Dst, 0x118u)
    || (result = StringCchPrintfW(v1, 260LL, &Dst, (unsigned int)(*((_DWORD *)this + 150) + 65)), (int)result < 0) )
  {
    if ( GetSystemDirectoryW(v1, 0x104u) && PathCombineW(v1, v1, L"dfrgui.exe") )
    {
      return 0LL;
    }
    else
    {
      result = 2147500037LL;
      *v1 = 0;
    }
  }
  return result;
}
