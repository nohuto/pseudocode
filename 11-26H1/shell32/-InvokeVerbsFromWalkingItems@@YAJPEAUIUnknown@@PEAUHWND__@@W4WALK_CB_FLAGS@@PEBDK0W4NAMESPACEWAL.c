/*
 * XREFs of ?InvokeVerbsFromWalkingItems@@YAJPEAUIUnknown@@PEAUHWND__@@W4WALK_CB_FLAGS@@PEBDK0W4NAMESPACEWALKFLAG@@@Z @ 0x18030304C
 * Callers:
 *     ?_OnPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@W4WALK_CB_FLAGS@@PEBDKW4EXPLORER_COMMAND_SQM_ID@@W4NAMESPACEWALKFLAG@@@Z @ 0x1803099F4 (-_OnPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@W4WALK_CB_FLAGS@@PEBDKW4EXPLORER_C.c)
 * Callees:
 *     FreeIDListArrayChild @ 0x180071B94 (FreeIDListArrayChild.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??0CVerbWalkCallback@@QEAA@W4WALK_CB_FLAGS@@@Z @ 0x1802FDB60 (--0CVerbWalkCallback@@QEAA@W4WALK_CB_FLAGS@@@Z.c)
 *     ?InvokeVerbsOnItems@@YAJPEAUHWND__@@PEBDPEBQEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIUnknown@@@Z @ 0x1803031B4 (-InvokeVerbsOnItems@@YAJPEAUHWND__@@PEBDPEBQEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall InvokeVerbsFromWalkingItems(
        __int64 a1,
        HWND a2,
        int a3,
        const char *a4,
        __int64 a5,
        struct IUnknown *a6,
        int a7)
{
  HRESULT v11; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-40h] BYREF
  struct _ITEMIDLIST_ABSOLUTE **v14; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v15; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v16[24]; // [rsp+48h] [rbp-28h] BYREF

  ppv = 0LL;
  v11 = CoCreateInstance(&CLSID_NamespaceWalker, 0LL, 3u, &GUID_57ced8a7_3f4a_432c_9350_30f24483f74f, &ppv);
  if ( v11 >= 0 )
  {
    CVerbWalkCallback::CVerbWalkCallback((__int64)v16, a3);
    v11 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, __int64, _BYTE *))(*(_QWORD *)ppv + 24LL))(
            ppv,
            a1,
            a7 | 0xC0u,
            10LL,
            v16);
    if ( v11 >= 0 )
    {
      v15 = 0;
      v14 = 0LL;
      v11 = (*(__int64 (__fastcall **)(LPVOID, unsigned int *, struct _ITEMIDLIST_ABSOLUTE ***))(*(_QWORD *)ppv + 32LL))(
              ppv,
              &v15,
              &v14);
      if ( v11 >= 0 )
      {
        if ( v15 )
        {
          v11 = InvokeVerbsOnItems(a2, a4, v14, v15, a6);
        }
        else
        {
          ShellMessageBoxW(g_hinst, a2, (LPCWSTR)0x2306, 0LL, 0x10u);
          v11 = 1;
        }
        FreeIDListArrayChild((LPVOID *)v14, v15);
      }
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v11;
}
