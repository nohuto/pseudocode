/*
 * XREFs of ?_CollectWrittenNamedProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@AEAV?$CDPA@$$CBGV?$CTContainer_PolicyUnOwned@$$CBG@@@@@Z @ 0x1804AF5AC
 * Callers:
 *     ?_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x1804B15AC (-_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180178364 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall PropsToXmlEngine::_CollectWrittenNamedProps(__int64 a1, __int64 a2, HDPA *a3)
{
  int appended; // edi
  __int64 v7; // rax
  int *v8; // rax
  int v9; // ebp
  int i; // ebx
  _QWORD *Ptr; // rsi
  void *v12; // rdx

  appended = 0;
  v7 = *(_QWORD *)(*(_QWORD *)a1 + 16LL);
  if ( v7 )
  {
    v8 = *(int **)(v7 + 24);
    if ( v8 )
    {
      v9 = *v8;
      for ( i = 0; i < v9; ++i )
      {
        if ( appended < 0 )
          break;
        Ptr = DPA_GetPtr(*(HDPA *)(*(_QWORD *)(*(_QWORD *)a1 + 16LL) + 24LL), i);
        if ( (*(unsigned int (__fastcall **)(_QWORD *))(*Ptr + 8LL))(Ptr) == 5 && a2 == Ptr[4] )
        {
          v12 = (void *)Ptr[5];
          if ( v12 )
            appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                         a3,
                         v12);
        }
      }
    }
  }
  return (unsigned int)appended;
}
