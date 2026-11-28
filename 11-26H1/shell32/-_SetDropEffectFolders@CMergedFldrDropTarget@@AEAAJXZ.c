/*
 * XREFs of ?_SetDropEffectFolders@CMergedFldrDropTarget@@AEAAJXZ @ 0x1804182A4
 * Callers:
 *     ?DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180414C30 (-DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z @ 0x18003DA4C (-DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_NamespaceCount@CMergedFolder@@IEBAHXZ @ 0x180060348 (-_NamespaceCount@CMergedFolder@@IEBAHXZ.c)
 *     ?GetDropFolder@CMergedFldrNamespace@@QEAAPEBGXZ @ 0x1800604A0 (-GetDropFolder@CMergedFldrNamespace@@QEAAPEBGXZ.c)
 *     ?_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z @ 0x18007D4C4 (-_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z.c)
 *     ?_EnsureReadPropertyBag@CMergedFldrNamespace@@IEAAXXZ @ 0x18007E920 (-_EnsureReadPropertyBag@CMergedFldrNamespace@@IEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CMergedFldrDropTarget::_SetDropEffectFolders(CMergedFldrDropTarget *this)
{
  int v2; // esi
  CMergedFolder *v3; // rcx
  int v4; // edi
  struct CMergedFldrNamespace *v5; // rbx
  int v6; // edx
  int v7; // edx
  int v8; // edi
  unsigned int v9; // r12d
  _DWORD *v10; // r14
  int v11; // r15d
  int v12; // esi
  struct CMergedFldrNamespace *v13; // rbx
  int v14; // ecx
  __int64 v15; // rbx
  LPCITEMIDLIST *v16; // rax
  unsigned __int16 *DropFolder; // rax
  HLOCAL hMem; // [rsp+60h] [rbp+8h] BYREF

  v2 = 0;
  if ( (int)CMergedFolder::_NamespaceCount(*((CMergedFolder **)this + 3)) > 0 )
  {
    v4 = 0;
    do
    {
      v5 = CMergedFolder::_Namespace(v3, v4);
      CMergedFldrNamespace::_EnsureReadPropertyBag(v5);
      v6 = v2 + 1;
      if ( !*((_DWORD *)v5 + 273) )
        v6 = v2;
      ++v4;
      v2 = v6;
    }
    while ( v4 < (int)CMergedFolder::_NamespaceCount(*((CMergedFolder **)this + 3)) );
    if ( v7 > 0 )
      goto LABEL_20;
  }
  v8 = 0;
  if ( *((_DWORD *)v3 + 41) )
  {
LABEL_20:
    hMem = 0LL;
    v9 = 524 * v2 + 8;
    v8 = CTLocalAllocPolicy::Alloc(v3, 64, v9, &hMem);
    if ( v8 >= 0 )
    {
      v10 = hMem;
      v11 = 0;
      *((_DWORD *)hMem + 1) = v2;
      v12 = v2 - 1;
      *v10 = *(_DWORD *)(*((_QWORD *)this + 3) + 164LL);
      while ( v12 >= 0 )
      {
        v13 = CMergedFolder::_Namespace(*((CMergedFolder **)this + 3), v11);
        CMergedFldrNamespace::_EnsureReadPropertyBag(v13);
        v14 = *((_DWORD *)v13 + 273);
        if ( v14 )
        {
          v15 = 131LL * v12;
          v10[v15 + 2] = v14;
          v16 = (LPCITEMIDLIST *)CMergedFolder::_Namespace(*((CMergedFolder **)this + 3), v11);
          DropFolder = CMergedFldrNamespace::GetDropFolder(v16);
          v8 = StringCchCopyW((unsigned __int16 *)&v10[v15 + 3], 0x104uLL, DropFolder);
          --v12;
        }
        ++v11;
        if ( v8 < 0 )
          goto LABEL_16;
      }
      v8 = DataObj_SetBlobWithIndex(*((struct IDataObject **)this + 6), word_180723EF6, v10, v9);
LABEL_16:
      LocalFree(v10);
    }
  }
  return (unsigned int)v8;
}
