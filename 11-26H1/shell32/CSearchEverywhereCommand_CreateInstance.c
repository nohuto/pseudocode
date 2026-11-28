/*
 * XREFs of CSearchEverywhereCommand_CreateInstance @ 0x18030CB30
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CUICommandObject@@QEAA@XZ @ 0x1802FDB10 (--0CUICommandObject@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSearchEverywhereCommand_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  CUICommandObject *v6; // rax
  CUICommandObject *v7; // rbx
  _QWORD *v8; // rcx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CUICommandObject *)operator new(0x38uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 1) = 0LL;
    *((_QWORD *)v6 + 4) = 0LL;
    *((_QWORD *)v6 + 5) = 0LL;
    *((_QWORD *)v6 + 6) = 0LL;
    CUICommandObject::CUICommandObject(v6);
    *v8 = &CSearchEverywhereTask::`vftable'{for `CObjectWithSite'};
    v8[2] = &CUICommandObject::`vftable'{for `IUICommand2'};
    v8[3] = &CSearchEverywhereTask::`vftable'{for `IExplorerCommand'};
    v5 = ((__int64 (__fastcall *)(_QWORD *, __int64, _QWORD *))CSearchEverywhereTask::`vftable'{for `CObjectWithSite'})(
           v8,
           a2,
           a3);
    (*(void (__fastcall **)(CUICommandObject *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
