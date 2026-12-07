/*
 * XREFs of ?GetRealLocations@CMergedFolder@@UEAAJPEAPEAUIShellItemArray@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ
 *     ?_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z
 *     ?_NamespaceCount@CMergedFolder@@IEBAHXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_Create
 *     DPA_DestroyCallback
 *     DPA_InsertPtr
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMergedFolder::GetRealLocations(CMergedFolder *this, struct IShellItemArray **a2)
{
  unsigned int ShellItemArrayFromAliasNamespaces; // edi
  CMergedFolder *v3; // rsi
  int v4; // eax
  __int64 *v5; // rbx
  int i; // edi
  void **v7; // rax
  struct CMergedFldrNamespace *v8; // rax
  struct _DPA *v10; // [rsp+50h] [rbp+8h] BYREF

  *a2 = 0LL;
  ShellItemArrayFromAliasNamespaces = -2147467259;
  if ( *((_QWORD *)this + 2) && !*((_QWORD *)this + 9) )
  {
    v3 = (CMergedFolder *)((char *)this - 72);
    v4 = (unsigned int)CMergedFolder::_NamespaceCount((CMergedFolder *)((char *)this - 72));
    v5 = (__int64 *)DPA_Create(v4);
    v10 = (struct _DPA *)v5;
    if ( v5 )
    {
      for ( i = 0; i < (int)CMergedFolder::_NamespaceCount(v3); ++i )
      {
        v7 = (void **)CMergedFolder::_Namespace(v3, i);
        if ( DPA_InsertPtr((HDPA)v5, 0x7FFFFFFF, *v7) != -1 )
        {
          v8 = CMergedFolder::_Namespace(v3, i);
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v8 + 8LL))(*(_QWORD *)v8);
        }
      }
      ShellItemArrayFromAliasNamespaces = CreateShellItemArrayFromAliasNamespaces(*(unsigned int *)v5, v5[1]);
      DPA_DestroyCallback((HDPA)v5, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
      v10 = 0LL;
    }
    else
    {
      ShellItemArrayFromAliasNamespaces = -2147024882;
    }
    CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>(&v10);
  }
  return ShellItemArrayFromAliasNamespaces;
}
