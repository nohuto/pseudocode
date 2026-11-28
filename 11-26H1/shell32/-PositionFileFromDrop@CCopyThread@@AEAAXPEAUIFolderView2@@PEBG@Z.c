/*
 * XREFs of ?PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z @ 0x1804CEFCC
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1804CD69C (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x18011B810 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCopyThread::PositionFileFromDrop(
        CCopyThread *this,
        struct IFolderView2 *a2,
        const unsigned __int16 *a3)
{
  LPITEMIDLIST v5; // rax
  int v6; // r11d
  __int64 v7; // r8
  __int64 v8; // rcx
  LPITEMIDLIST ID; // [rsp+30h] [rbp-28h] BYREF
  LPITEMIDLIST v10; // [rsp+38h] [rbp-20h] BYREF

  v5 = SHSimpleIDListFromPath(a3);
  v10 = v5;
  if ( v5 )
  {
    ID = ILFindLastID(v5);
    SHChangeNotify(0, 0x1000u, 0LL, 0LL);
    if ( *((_DWORD *)this + 18) )
    {
      v6 = 1;
      if ( !*((_QWORD *)this + 14) )
        *((_DWORD *)this + 20) += *((_DWORD *)this + 22);
    }
    else
    {
      *(_QWORD *)((char *)this + 76) = *(_QWORD *)((char *)this + 60);
      v6 = 29;
      *((_DWORD *)this + 18) = 1;
    }
    v7 = *((_QWORD *)this + 14);
    if ( v7 )
    {
      v8 = *((unsigned int *)this + 30);
      *((_DWORD *)this + 19) = *((_DWORD *)this + 15)
                             + *((_DWORD *)this + 23) * *(_DWORD *)(v7 + 8 * v8) / *((_DWORD *)this + 25);
      *((_DWORD *)this + 20) = *((_DWORD *)this + 16)
                             + *((_DWORD *)this + 24) * *(_DWORD *)(v7 + 8 * v8 + 4) / *((_DWORD *)this + 26);
    }
    ((void (__fastcall *)(struct IFolderView2 *, __int64, LPITEMIDLIST *, unsigned __int64, int))a2->lpVtbl->SelectAndPositionItems)(
      a2,
      1LL,
      &ID,
      ((unsigned __int64)this + 76) & -(__int64)(*((_BYTE *)this + 53) != 0),
      v6);
  }
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)&v10,
    0LL);
}
