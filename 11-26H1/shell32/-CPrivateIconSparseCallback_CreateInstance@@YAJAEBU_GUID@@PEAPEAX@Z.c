/*
 * XREFs of ?CPrivateIconSparseCallback_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1805B8848
 * Callers:
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x1800AFC9C (-CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Release@CDefFolderMenuCallback@@UEAAKXZ @ 0x1801EA230 (-Release@CDefFolderMenuCallback@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CPrivateIconSparseCallback@@QEAA@XZ @ 0x1805B8668 (--0CPrivateIconSparseCallback@@QEAA@XZ.c)
 */

__int64 __fastcall CPrivateIconSparseCallback_CreateInstance(const struct _GUID *a1, void **a2)
{
  CPrivateIconSparseCallback *v3; // rax
  CPrivateIconSparseCallback *v4; // rax
  CDefFolderMenuCallback *v5; // rdi
  unsigned int v6; // ebx

  *a2 = 0LL;
  v3 = (CPrivateIconSparseCallback *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 && (v4 = CPrivateIconSparseCallback::CPrivateIconSparseCallback(v3), (v5 = v4) != 0LL) )
  {
    v6 = QISearch(v4, &stru_1805F8900, &GUID_08cb26cc_58eb_4712_b3dc_a96f8d17e04f, a2);
    CDefFolderMenuCallback::Release(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
