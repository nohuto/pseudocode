/*
 * XREFs of ?GetAssocInfoFromClassKey@CFTAssocStore@@UEAAJPEAUHKEY__@@PEBGKPEAPEAUIAssocInfo@@@Z @ 0x1805BADC0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFTAssocInfo@@QEAA@XZ @ 0x1805BB858 (--0CFTAssocInfo@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFTAssocStore::GetAssocInfoFromClassKey(
        CFTAssocStore *this,
        HKEY a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        struct IAssocInfo **a5)
{
  CFTAssocInfo *v8; // rax
  struct IAssocInfo *v9; // rax
  int v10; // ebx

  v8 = (CFTAssocInfo *)operator new(0x660uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v8 )
  {
    *a5 = 0LL;
    return (unsigned int)-2147024882;
  }
  v9 = CFTAssocInfo::CFTAssocInfo(v8);
  *a5 = v9;
  if ( !v9 )
    return (unsigned int)-2147024882;
  v10 = (*(__int64 (__fastcall **)(struct IAssocInfo *, HKEY, _QWORD, const unsigned __int16 *))(*(_QWORD *)v9 + 40LL))(
          v9,
          a2,
          a4,
          a3);
  if ( v10 < 0 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 16LL))(*a5);
    *a5 = 0LL;
  }
  return (unsigned int)v10;
}
