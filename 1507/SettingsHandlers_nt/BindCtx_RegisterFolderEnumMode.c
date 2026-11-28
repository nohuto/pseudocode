/*
 * XREFs of BindCtx_RegisterFolderEnumMode @ 0x1801F4528
 * Callers:
 *     SimpleToRealIDListWithContext @ 0x1801ECB00 (SimpleToRealIDListWithContext.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x1801EFD10 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     BindCtx_RegisterObjectParam @ 0x1801F45D8 (BindCtx_RegisterObjectParam.c)
 */

__int64 __fastcall BindCtx_RegisterFolderEnumMode(__int64 a1, __int64 a2, _QWORD *a3)
{
  char *v5; // rax
  __int64 v6; // rdx
  CDummyUnknown *v7; // rbx
  unsigned int v8; // edi

  *a3 = 0LL;
  v5 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = (CDummyUnknown *)v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 4) = 0LL;
    *(_QWORD *)v5 = &CDummyUnknown::`vftable'{for `IOleWindow'};
    *((_QWORD *)v5 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
    *((_QWORD *)v5 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
    *((_DWORD *)v5 + 6) = 1;
    *((_DWORD *)v5 + 14) = 1;
    *(GUID *)(v5 + 40) = GUID_NULL;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = BindCtx_RegisterObjectParam(a1, v6, v7, a3);
    CDummyUnknown::Release(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
