/*
 * XREFs of ?RegisterWindow@CDesktopBrowser@@UEAAJHH@Z
 * Callers:
 *     ?_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     InitVariantFromIDList
 *     SHCreateLocalServer
 */

__int64 __fastcall CDesktopBrowser::RegisterWindow(CDesktopBrowser *this, int a2, unsigned int a3)
{
  bool v3; // zf
  HRESULT inited; // ebx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rcx
  LPVOID v9; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-28h] BYREF
  VARIANTARG pvarg; // [rsp+40h] [rbp-20h] BYREF

  v3 = *((_DWORD *)this + 37) == 0;
  ppv = 0LL;
  if ( v3 )
  {
    inited = 0;
  }
  else
  {
    inited = CoCreateInstance(&CLSID_ShellWindows, 0LL, 5u, &GUID_85cb6900_4d95_11cf_960c_0080c7f4ee85, &ppv);
    if ( inited >= 0 )
    {
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 96LL))(ppv, *((unsigned int *)this + 36));
    }
    *((_DWORD *)this + 37) = 0;
  }
  if ( !a2 )
  {
    if ( !ppv )
    {
      inited = SHCreateLocalServer(&CLSID_ShellWindows, 1, &GUID_85cb6900_4d95_11cf_960c_0080c7f4ee85, &ppv);
    }
    if ( inited >= 0 )
    {
      v8 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 13);
      v12 = 0LL;
      inited = (**v8)(v8, &GUID_00020400_0000_0000_c000_000000000046, &v12);
      if ( inited >= 0 )
      {
        inited = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, _QWORD, char *))(*(_QWORD *)ppv + 80LL))(
                   ppv,
                   v12,
                   *((unsigned int *)this + 20),
                   a3,
                   (char *)this + 144);
        if ( inited >= 0 )
        {
          memset(&pvarg, 0, sizeof(pvarg));
          inited = InitVariantFromIDList(&c_idlDesktop, &pvarg);
          if ( inited >= 0 )
          {
            inited = (*(__int64 (__fastcall **)(LPVOID, _QWORD, VARIANTARG *))(*(_QWORD *)ppv + 104LL))(
                       ppv,
                       *((unsigned int *)this + 36),
                       &pvarg);
            VariantClear(&pvarg);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
    *((_DWORD *)this + 37) = 1;
    *((_DWORD *)this + 38) = a3;
  }
  v9 = ppv;
  ppv = 0LL;
  if ( v9 )
  {
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)inited;
}
