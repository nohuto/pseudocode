/*
 * XREFs of ?_CreateFileOrFolder@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x1804EEC34
 * Callers:
 *     ?_CreateItem@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x1804EF178 (-_CreateItem@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     ?SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z @ 0x18014E1F8 (-SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetPropertiesFromClient@CNewMenu@@AEAAJPEAUIPropertyChangeArray@@@Z @ 0x1804EF76C (-_GetPropertiesFromClient@CNewMenu@@AEAAJPEAUIPropertyChangeArray@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CNewMenu::_CreateFileOrFolder(
        CNewMenu *this,
        struct _GUID *a2,
        const unsigned __int16 *a3,
        struct NEWFILEINFO *a4,
        struct NEWOBJECTINFO *a5)
{
  int v8; // eax
  HRESULT v9; // ebx
  const ITEMIDLIST *v10; // rcx
  __int64 v11; // r8
  __int64 result; // rax
  IUnknown *punk; // [rsp+40h] [rbp-30h] BYREF
  struct IPropertyChangeArray *v14; // [rsp+48h] [rbp-28h] BYREF
  void *ppv; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v16; // [rsp+58h] [rbp-18h] BYREF

  *((_QWORD *)this + 16) = a2;
  *((_QWORD *)this + 18) = a5;
  *((_QWORD *)this + 17) = a4;
  v8 = *((_DWORD *)a5 + 4);
  punk = 0LL;
  v9 = SHCreateFileOperation((HWND)a2, (v8 & 0x40) != 0 ? 268436052 : 596, a2, (void **)&punk);
  if ( v9 >= 0 )
  {
    IUnknown_SetSite(punk, *((IUnknown **)this + 2));
    v16 = 0;
    v9 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, unsigned int *))punk->lpVtbl[1].QueryInterface)(
           punk,
           ((unsigned __int64)this + 40) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
           &v16);
    if ( v9 >= 0 )
    {
      v10 = (const ITEMIDLIST *)*((_QWORD *)this + 9);
      ppv = 0LL;
      v9 = SHCreateItemFromIDList(v10, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( v9 >= 0 )
      {
        v11 = 16LL;
        if ( *(_DWORD *)a4 != 5 )
          v11 = 128LL;
        v9 = ((__int64 (__fastcall *)(IUnknown *, void *, __int64, const unsigned __int16 *, _QWORD, _QWORD))punk->lpVtbl[6].Release)(
               punk,
               ppv,
               v11,
               a3,
               *((_QWORD *)a4 + 1),
               0LL);
        if ( v9 >= 0 )
        {
          if ( *(_DWORD *)a4 == 5 )
            goto LABEL_12;
          v14 = 0LL;
          v9 = PSCreatePropertyChangeArray(0LL, 0LL, 0LL, 0, &GUID_380f5cad_1b5e_42f2_805d_637fd392d31e, (void **)&v14);
          if ( v9 >= 0 )
          {
            if ( !CNewMenu::_GetPropertiesFromClient(this, v14) )
              v9 = ((__int64 (__fastcall *)(IUnknown *, struct IPropertyChangeArray *))punk->lpVtbl[2].Release)(
                     punk,
                     v14);
            ((void (__fastcall *)(struct IPropertyChangeArray *))v14->lpVtbl->Release)(v14);
            if ( v9 >= 0 )
LABEL_12:
              v9 = ((__int64 (__fastcall *)(IUnknown *))punk->lpVtbl[7].QueryInterface)(punk);
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      ((void (__fastcall *)(IUnknown *, _QWORD))punk->lpVtbl[1].AddRef)(punk, v16);
    }
    IUnknown_SetSite(punk, 0LL);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  *((_QWORD *)this + 16) = 0LL;
  result = (unsigned int)v9;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  return result;
}
