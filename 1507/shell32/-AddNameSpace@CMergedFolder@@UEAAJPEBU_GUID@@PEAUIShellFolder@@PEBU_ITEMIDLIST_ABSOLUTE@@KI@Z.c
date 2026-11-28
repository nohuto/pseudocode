/*
 * XREFs of ?AddNameSpace@CMergedFolder@@UEAAJPEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x1802C08D0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ILIsEqual @ 0x1800C9020 (ILIsEqual.c)
 *     ??_GCMergedFldrNamespace@@QEAAPEAXI@Z @ 0x1802C0834 (--_GCMergedFldrNamespace@@QEAAPEAXI@Z.c)
 *     ?SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x1802C3D60 (-SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_IT.c)
 *     ?_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z @ 0x1802C6D60 (-_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z.c)
 *     ?_SimpleAddNamespace@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@@Z @ 0x1802C7298 (-_SimpleAddNamespace@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@@Z.c)
 */

__int64 __fastcall CMergedFolder::AddNameSpace(
        struct IShellFolder2 *this,
        const struct _GUID *a2,
        struct IShellFolder *a3,
        const ITEMIDLIST *a4,
        unsigned int a5,
        unsigned int a6)
{
  int i; // ebx
  struct CMergedFldrNamespace *v11; // rax
  void **v12; // rbp
  _QWORD *v14; // rbx
  bool v15; // zf
  CMergedFolder *v16; // rbp
  int v17; // edi

  if ( a4 )
  {
    for ( i = 0; ; ++i )
    {
      v11 = CMergedFolder::_Namespace((CMergedFolder *)&this[-2], i);
      v12 = (void **)v11;
      if ( !v11 )
        break;
      if ( ILIsEqual(*((LPCITEMIDLIST *)v11 + 3), a4) )
        return CMergedFldrNamespace::SetNamespace(v12, this - 2, a2, a3, a4, a5, a6);
    }
  }
  v14 = DirectUI::HAllocAndZero((DirectUI *)0x450);
  if ( v14 )
  {
    v15 = LODWORD(this[18].lpVtbl) == 0;
    *v14 = 0LL;
    v14[3] = 0LL;
    *((_DWORD *)v14 + 272) = -1;
    *((_DWORD *)v14 + 10) = v15;
  }
  else
  {
    v14 = 0LL;
  }
  if ( v14 )
  {
    v16 = (CMergedFolder *)&this[-2];
    v17 = CMergedFldrNamespace::SetNamespace((void **)v14, this - 2, a2, a3, a4, a5, a6);
    if ( v17 >= 0 )
    {
      v17 = CMergedFolder::_SimpleAddNamespace(v16, (struct CMergedFldrNamespace *)v14);
      if ( v17 >= 0 )
        v14 = 0LL;
    }
    if ( v14 )
      CMergedFldrNamespace::`scalar deleting destructor'((CMergedFldrNamespace *)v14);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v17;
}
