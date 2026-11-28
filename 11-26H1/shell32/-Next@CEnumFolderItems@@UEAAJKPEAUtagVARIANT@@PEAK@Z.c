/*
 * XREFs of ?Next@CEnumFolderItems@@UEAAJKPEAUtagVARIANT@@PEAK@Z @ 0x180061710
 * Callers:
 *     <none>
 * Callees:
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z @ 0x180060778 (-CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z.c)
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x180061800 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CEnumFolderItems::Next(CEnumFolderItems *this, int a2, struct tagVARIANT *a3, unsigned int *a4)
{
  int v6; // esi
  unsigned int v8; // edi
  int v9; // ebx
  CFolderItems *v10; // rcx
  unsigned int v11; // edx
  struct CFolder *v12; // rcx
  int v13; // eax
  struct _ITEMID_CHILD *v15; // [rsp+20h] [rbp-58h] BYREF
  struct FolderItem *v16; // [rsp+28h] [rbp-50h] BYREF

  v6 = a2;
  if ( !a4 && a2 != 1 )
    return 2147500035LL;
  v8 = 0;
  v9 = 0;
  if ( a2 )
  {
    while ( 1 )
    {
      v10 = (CFolderItems *)*((_QWORD *)this + 2);
      v11 = v6 + *((_DWORD *)this + 6) - 1;
      v15 = 0LL;
      if ( (unsigned int)CFolderItems::_EnsureItem(v10, v11, &v15) )
        break;
      v12 = *(struct CFolder **)(*((_QWORD *)this + 2) + 80LL);
      if ( v12 )
      {
        v16 = 0LL;
        v13 = CFolderItem_Create(v12, v15, &v16);
        ++*((_DWORD *)this + 6);
        v9 = v13;
        if ( v13 < 0 )
          return (unsigned int)v9;
        ++v8;
        a3->llVal = (LONGLONG)v16;
        a3->vt = 9;
        ++a3;
        if ( --v6 )
          continue;
      }
      if ( v9 < 0 )
        return (unsigned int)v9;
      break;
    }
  }
  if ( a4 )
    *a4 = v8;
  return v8 == 0;
}
