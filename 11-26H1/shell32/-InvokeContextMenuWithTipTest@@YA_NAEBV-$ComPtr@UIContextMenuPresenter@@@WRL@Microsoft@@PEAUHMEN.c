/*
 * XREFs of ?InvokeContextMenuWithTipTest@@YA_NAEBV?$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@PEAUHMENU__@@W4CONTEXT_MENU_PRESENTER_FLAGS@@U_GUID@@33@Z @ 0x18033E454
 * Callers:
 *     ?DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z @ 0x180336DD8 (-DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x18021F910 (-InternalRelease@-$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall InvokeContextMenuWithTipTest(
        int (__fastcall ****a1)(_QWORD, GUID *, __int64 *),
        __int64 a2,
        unsigned int a3,
        __int128 *a4,
        __int128 *a5,
        __int64 a6)
{
  int (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall *v11)(_QWORD, GUID *, __int64 *); // rbx
  char v12; // bl
  int (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // rcx
  __int128 v15; // [rsp+40h] [rbp-39h] BYREF
  __int128 v16; // [rsp+50h] [rbp-29h] BYREF
  __int128 v17; // [rsp+60h] [rbp-19h] BYREF
  __int64 v18; // [rsp+70h] [rbp-9h] BYREF

  *(_QWORD *)&v15 = a6;
  v18 = 0LL;
  v10 = *a1;
  v11 = ***a1;
  Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(&v18);
  if ( v11(v10, &GUID_5a8e3042_b975_46b6_b839_50baafe40541, &v18) < 0 )
  {
    v13 = *a1;
    v16 = *a4;
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64, _QWORD, __int128 *))(*v13)[5])(
      v13,
      a2,
      a3,
      &v16);
    v12 = 0;
  }
  else
  {
    v15 = *(_OWORD *)v15;
    v17 = *a5;
    v16 = *a4;
    (*(void (__fastcall **)(__int64, __int64, _QWORD, __int128 *, __int128 *, __int128 *))(*(_QWORD *)v18 + 24LL))(
      v18,
      a2,
      a3,
      &v16,
      &v17,
      &v15);
    v12 = 1;
  }
  Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(&v18);
  return v12;
}
