/*
 * XREFs of BindCtx_AddObjectParam @ 0x1801F439C
 * Callers:
 *     BindCtx_CreateWithObjectParam @ 0x1801F4478 (BindCtx_CreateWithObjectParam.c)
 *     BindCtx_RegisterObjectParam @ 0x1801F45D8 (BindCtx_RegisterObjectParam.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x1801EFD10 (-Release@CDummyUnknown@@UEAAKXZ.c)
 */

__int64 __fastcall BindCtx_AddObjectParam(__int64 a1, __int64 a2, CDummyUnknown *a3)
{
  CDummyUnknown *v3; // rdi
  CDummyUnknown *v4; // rsi
  char *v7; // rax
  unsigned int v8; // ebx

  v3 = 0LL;
  v4 = a3;
  if ( !a3 )
  {
    v7 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v3 = (CDummyUnknown *)v7;
    if ( v7 )
    {
      *((_QWORD *)v7 + 4) = 0LL;
      *(_QWORD *)v7 = &CDummyUnknown::`vftable'{for `IOleWindow'};
      *((_QWORD *)v7 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
      *((_QWORD *)v7 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
      *((_DWORD *)v7 + 6) = 1;
      *((_DWORD *)v7 + 14) = 0;
      *(GUID *)(v7 + 40) = GUID_NULL;
    }
    else
    {
      v3 = 0LL;
    }
    if ( !v3 )
      return (unsigned int)-2147024882;
    v4 = v3;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, __int64, CDummyUnknown *))(*(_QWORD *)a1 + 72LL))(a1, a2, v4);
  if ( v3 )
    CDummyUnknown::Release(v3);
  return v8;
}
