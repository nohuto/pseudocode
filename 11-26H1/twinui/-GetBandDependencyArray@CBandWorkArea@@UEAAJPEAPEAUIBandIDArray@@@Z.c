/*
 * XREFs of ?GetBandDependencyArray@CBandWorkArea@@UEAAJPEAPEAUIBandIDArray@@@Z @ 0x180082530
 * Callers:
 *     <none>
 * Callees:
 *     DSA_Clone @ 0x180011E80 (DSA_Clone.c)
 *     ??0CBandIDArray@@QEAA@XZ @ 0x1800825E0 (--0CBandIDArray@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBandWorkArea::GetBandDependencyArray(CBandWorkArea *this, struct IBandIDArray **a2)
{
  struct _DSA *v2; // rbp
  unsigned int v3; // edi
  CBandIDArray *v5; // rax
  CBandIDArray *v6; // rbx
  HDSA v8; // rax

  v2 = (struct _DSA *)*((_QWORD *)this + 3);
  v3 = 0;
  *a2 = 0LL;
  v5 = (CBandIDArray *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 && (v6 = CBandIDArray::CBandIDArray(v5)) != 0LL )
  {
    v8 = DSA_Clone(v2);
    *((_QWORD *)v6 + 2) = v8;
    if ( v8 )
      (**(void (__fastcall ***)(CBandIDArray *, GUID *, struct IBandIDArray **))v6)(
        v6,
        &GUID_fe1989fd_9fca_4844_a65c_dcce0c9f4d2e,
        a2);
    else
      v3 = -2147024882;
    (*(void (__fastcall **)(CBandIDArray *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
