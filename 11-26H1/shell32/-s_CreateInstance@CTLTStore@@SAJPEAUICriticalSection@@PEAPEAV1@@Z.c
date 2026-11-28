/*
 * XREFs of ?s_CreateInstance@CTLTStore@@SAJPEAUICriticalSection@@PEAPEAV1@@Z @ 0x1800AE444
 * Callers:
 *     ?InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@@Z @ 0x1800AE500 (-InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@.c)
 * Callees:
 *     DSA_Create @ 0x180057BD4 (DSA_Create.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CTLTStore@@UEAAKXZ @ 0x1805B9140 (-Release@CTLTStore@@UEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTLTStore::s_CreateInstance(struct ICriticalSection *a1, struct CTLTStore **a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // rbx
  HDSA v6; // rax
  unsigned int v7; // edi

  *a2 = 0LL;
  v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    *(_QWORD *)v4 = &CTLTStore::`vftable';
    v4[2] = 1;
    *((_QWORD *)v4 + 2) = 0LL;
    *((_QWORD *)v4 + 3) = a1;
    (*(void (__fastcall **)(struct ICriticalSection *))(*(_QWORD *)a1 + 8LL))(a1);
    v6 = DSA_Create(120, 8);
    *((_QWORD *)v5 + 2) = v6;
    if ( v6 )
    {
      v7 = 0;
      *a2 = (struct CTLTStore *)v5;
      _InterlockedIncrement(v5 + 2);
    }
    else
    {
      v7 = -2147024882;
    }
    CTLTStore::Release((CTLTStore *)v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
