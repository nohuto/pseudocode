/*
 * XREFs of CInitializeAutoPlayForegroundControl_CreateInstance @ 0x180357BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CDefFolderMenuCallback@@UEAAKXZ @ 0x1801EA230 (-Release@CDefFolderMenuCallback@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CInitializeAutoPlayForegroundControl@@QEAA@XZ @ 0x180350228 (--0CInitializeAutoPlayForegroundControl@@QEAA@XZ.c)
 */

__int64 __fastcall CInitializeAutoPlayForegroundControl_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CInitializeAutoPlayForegroundControl *v6; // rax
  CInitializeAutoPlayForegroundControl *v7; // rax
  CDefFolderMenuCallback *v8; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CInitializeAutoPlayForegroundControl *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = CInitializeAutoPlayForegroundControl::CInitializeAutoPlayForegroundControl(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_1806211D0, a2, a3);
      CDefFolderMenuCallback::Release(v8);
    }
  }
  return v5;
}
