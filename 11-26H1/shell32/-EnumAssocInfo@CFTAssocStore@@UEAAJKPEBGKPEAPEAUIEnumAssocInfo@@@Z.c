/*
 * XREFs of ?EnumAssocInfo@CFTAssocStore@@UEAAJKPEBGKPEAPEAUIEnumAssocInfo@@@Z @ 0x1805BAC50
 * Callers:
 *     ?_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z @ 0x1805BD940 (-_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFTAssocStore::EnumAssocInfo(
        CFTAssocStore *this,
        unsigned int a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        struct IEnumAssocInfo **a5)
{
  _QWORD *v8; // rbx
  struct IEnumAssocInfo **v9; // rdi

  v8 = operator new(0x228uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v8[1] = 1LL;
    *v8 = &CFTEnumAssocInfo::`vftable';
    memset_0(v8 + 2, 0, 0x208uLL);
    v9 = a5;
    v8[67] = 0LL;
    *((_DWORD *)v8 + 136) = 0;
    *a5 = (struct IEnumAssocInfo *)v8;
    (*(void (__fastcall **)(_QWORD *, _QWORD, const unsigned __int16 *, _QWORD))(*v8 + 24LL))(v8, a2, a3, a4);
  }
  else
  {
    v9 = a5;
    *a5 = 0LL;
  }
  return *v9 == 0LL ? 0x8007000E : 0;
}
