/*
 * XREFs of ?NavigateToURL@CBandProxy@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x18046D4D0
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?_GetBrowser@CBandProxy@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DC344 (-_GetBrowser@CBandProxy@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_MakeBrowserVisible@CBandProxy@@AEAAJPEAUIUnknown@@@Z @ 0x18046D690 (-_MakeBrowserVisible@CBandProxy@@AEAAJPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBandProxy::NavigateToURL(CBandProxy *this, const unsigned __int16 *a2, struct tagVARIANT *a3)
{
  CBandProxy *v4; // rcx
  unsigned int v5; // ebx
  HMENU hmenu; // [rsp+30h] [rbp-59h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-49h] BYREF
  __int128 v9; // [rsp+B0h] [rbp+27h]
  __int64 v10; // [rsp+C0h] [rbp+37h]

  hmenu = 0LL;
  if ( (int)CBandProxy::_GetBrowser(this, &GUID_d30c1661_cdaf_11d0_8a3e_00c04fc9e26e, (void **)&hmenu) < 0 )
  {
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.lpFile = a2;
    pExecInfo.nShow = 1;
    if ( ShellExecuteExW(&pExecInfo) )
      return 0;
    else
      return (unsigned int)ResultFromKnownLastError();
  }
  else
  {
    v9 = 0LL;
    v10 = 0LL;
    CBandProxy::_MakeBrowserVisible(v4, (struct IUnknown *)hmenu);
    v5 = IWebBrowser_Navigate2(hmenu, (UINT)a2);
    (*(void (__fastcall **)(HMENU))(*(_QWORD *)hmenu + 16LL))(hmenu);
  }
  return v5;
}
