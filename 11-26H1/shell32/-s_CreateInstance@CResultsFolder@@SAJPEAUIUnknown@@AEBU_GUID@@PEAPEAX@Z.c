/*
 * XREFs of ?s_CreateInstance@CResultsFolder@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18044A4D4
 * Callers:
 *     CResultsFolder_CreateInstance @ 0x18044A590 (CResultsFolder_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     __ @ 0x1800B8840 (__.c)
 *     ??0CResultsFolder@@AEAA@PEAUIUnknown@@@Z @ 0x1804469D8 (--0CResultsFolder@@AEAA@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CResultsFolder::s_CreateInstance(struct IUnknown *a1, struct _GUID *a2, void **a3)
{
  unsigned int v6; // edi
  CResultsFolder *v7; // rax
  CResultsFolder *v8; // rax
  char *v9; // rbx

  *a3 = 0LL;
  if ( !a1 || _(a2, &IID_IUnknown) )
  {
    v6 = -2147024882;
    v7 = (CResultsFolder *)operator new(0x128uLL);
    if ( v7 )
    {
      v8 = CResultsFolder::CResultsFolder(v7, a1);
      if ( v8 )
      {
        v9 = (char *)v8 + 8;
        v6 = (**((__int64 (__fastcall ***)(__int64, struct _GUID *, void **))v8 + 1))((__int64)v8 + 8, a2, a3);
        (*(void (__fastcall **)(char *))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v6;
}
