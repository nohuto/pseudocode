/*
 * XREFs of CExtractToCommand_CreateInstance @ 0x1804E5050
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCopyMoveToMenuCommand@@QEAA@_N@Z @ 0x1804E2268 (--0CCopyMoveToMenuCommand@@QEAA@_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExtractToCommand_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  CCopyMoveToMenuCommand *v5; // rax
  CCopyMoveToMenuCommand *v6; // rbx
  _QWORD *v7; // rcx
  unsigned int v8; // edi

  *a3 = 0LL;
  v5 = (CCopyMoveToMenuCommand *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    CCopyMoveToMenuCommand::CCopyMoveToMenuCommand(v5);
    *v7 = &CCopyMoveToMenuCommand::`vftable'{for `CObjectWithSite'};
    v7[2] = &CExtractToCommand::`vftable'{for `IExplorerCommand'};
    v8 = ((__int64 (__fastcall *)(_QWORD *, __int64, _QWORD *))CCopyMoveToMenuCommand::`vftable'{for `CObjectWithSite'})(
           v7,
           a2,
           a3);
    (*(void (__fastcall **)(CCopyMoveToMenuCommand *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
