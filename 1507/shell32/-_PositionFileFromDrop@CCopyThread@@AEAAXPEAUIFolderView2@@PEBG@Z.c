/*
 * XREFs of ?_PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z @ 0x180480CCC
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x18047F5D0 (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     ILFindLastID @ 0x1800C9330 (ILFindLastID.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHSimpleIDListFromPath @ 0x18020F010 (SHSimpleIDListFromPath.c)
 */

void __fastcall CCopyThread::_PositionFileFromDrop(
        CCopyThread *this,
        struct IFolderView2 *a2,
        const unsigned __int16 *a3)
{
  const ITEMIDLIST *v5; // rax
  char *v6; // rdi
  ITEMIDLIST *v7; // rsi
  int v8; // ebp
  __int64 v9; // r8
  __int64 v10; // rcx
  LPITEMIDLIST ID; // [rsp+30h] [rbp-38h] BYREF

  v5 = SHSimpleIDListFromPath(a3);
  v6 = 0LL;
  v7 = (ITEMIDLIST *)v5;
  if ( v5 )
  {
    ID = ILFindLastID(v5);
    SHChangeNotify(0, 0x1000u, 0LL, 0LL);
    v8 = 1;
    if ( *((_DWORD *)this + 18) )
    {
      if ( !*((_QWORD *)this + 14) )
        *((_DWORD *)this + 20) += *((_DWORD *)this + 22);
    }
    else
    {
      v8 = 29;
      *(_QWORD *)((char *)this + 76) = *(_QWORD *)((char *)this + 60);
      *((_DWORD *)this + 18) = 1;
    }
    v9 = *((_QWORD *)this + 14);
    if ( v9 )
    {
      v10 = *((unsigned int *)this + 30);
      *((_DWORD *)this + 19) = *((_DWORD *)this + 15)
                             + *(_DWORD *)(v9 + 8 * v10) * *((_DWORD *)this + 23) / *((_DWORD *)this + 25);
      *((_DWORD *)this + 20) = *((_DWORD *)this + 16)
                             + *((_DWORD *)this + 24) * *(_DWORD *)(v9 + 8 * v10 + 4) / *((_DWORD *)this + 26);
    }
    if ( *((_BYTE *)this + 53) )
      v6 = (char *)this + 76;
    ((void (__fastcall *)(struct IFolderView2 *, __int64, LPITEMIDLIST *, char *, int))a2->lpVtbl->SelectAndPositionItems)(
      a2,
      1LL,
      &ID,
      v6,
      v8);
    CoTaskMemFree(v7);
  }
}
