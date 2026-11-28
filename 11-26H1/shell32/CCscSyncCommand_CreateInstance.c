/*
 * XREFs of CCscSyncCommand_CreateInstance @ 0x18030C3E0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CUICommandObject@@QEAA@XZ @ 0x1802FDB10 (--0CUICommandObject@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCscSyncCommand_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  CUICommandObject *v6; // rax
  CUICommandObject *v7; // rbx
  __int64 v8; // rcx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CUICommandObject *)operator new(0x40uLL);
  v7 = v6;
  if ( v6 )
  {
    CUICommandObject::CUICommandObject(v6);
    *(_DWORD *)(v8 + 56) = -1;
    *(_QWORD *)v8 = &CCscUiCmdObject_Sync::`vftable'{for `CObjectWithSite'};
    *(_QWORD *)(v8 + 16) = &CUICommandObject::`vftable'{for `IUICommand2'};
    *(_QWORD *)(v8 + 24) = &CSearchEverywhereTask::`vftable'{for `IExplorerCommand'};
    v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD *))CCscUiCmdObject_Sync::`vftable'{for `CObjectWithSite'})(
           v8,
           a2,
           a3);
    (*(void (__fastcall **)(CUICommandObject *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
