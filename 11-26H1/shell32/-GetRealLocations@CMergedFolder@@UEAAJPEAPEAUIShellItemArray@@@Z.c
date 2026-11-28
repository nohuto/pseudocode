/*
 * XREFs of ?GetRealLocations@CMergedFolder@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x180415520
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ @ 0x18001D104 (--1-$CDPA_Base@UNEWOBJECTINFO@@V-$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ.c)
 *     ?_NamespaceCount@CMergedFolder@@IEBAHXZ @ 0x180060348 (-_NamespaceCount@CMergedFolder@@IEBAHXZ.c)
 *     DPA_Create @ 0x18007658C (DPA_Create.c)
 *     DPA_DestroyCallback @ 0x180077D20 (DPA_DestroyCallback.c)
 *     DPA_InsertPtr @ 0x18007C0A4 (DPA_InsertPtr.c)
 *     ?_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z @ 0x18007D4C4 (-_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMergedFolder::GetRealLocations(CMergedFolder *this, struct IShellItemArray **a2)
{
  unsigned int ShellItemArrayFromAliasNamespaces; // edi
  CMergedFolder *v4; // rsi
  int v5; // eax
  struct IShellFolder ***v6; // rbx
  int i; // edi
  void **v8; // rax
  struct CMergedFldrNamespace *v9; // rax
  struct IShellFolder ***v11; // [rsp+50h] [rbp+8h] BYREF

  *a2 = 0LL;
  ShellItemArrayFromAliasNamespaces = -2147467259;
  if ( *((_QWORD *)this + 2) && !*((_QWORD *)this + 9) )
  {
    v4 = (CMergedFolder *)((char *)this - 72);
    v5 = (unsigned int)CMergedFolder::_NamespaceCount((CMergedFolder *)((char *)this - 72));
    v6 = (struct IShellFolder ***)DPA_Create(v5);
    v11 = v6;
    if ( v6 )
    {
      for ( i = 0; i < (int)CMergedFolder::_NamespaceCount(v4); ++i )
      {
        v8 = (void **)CMergedFolder::_Namespace(v4, i);
        if ( DPA_InsertPtr((HDPA)v6, 0x7FFFFFFF, *v8) != -1 )
        {
          v9 = CMergedFolder::_Namespace(v4, i);
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v9 + 8LL))(*(_QWORD *)v9);
        }
      }
      ShellItemArrayFromAliasNamespaces = CreateShellItemArrayFromAliasNamespaces(*(_DWORD *)v6, v6[1], a2);
      DPA_DestroyCallback((HDPA)v6, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
      v11 = 0LL;
    }
    else
    {
      ShellItemArrayFromAliasNamespaces = -2147024882;
    }
    CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>((struct _DPA **)&v11);
  }
  return ShellItemArrayFromAliasNamespaces;
}
