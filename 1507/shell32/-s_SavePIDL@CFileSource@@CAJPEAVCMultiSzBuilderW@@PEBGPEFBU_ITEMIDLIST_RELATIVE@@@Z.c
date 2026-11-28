/*
 * XREFs of ?s_SavePIDL@CFileSource@@CAJPEAVCMultiSzBuilderW@@PEBGPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1805889FC
 * Callers:
 *     ?Save@CFileSource@@QEAAJPEAUICachedPrivateProfile@@@Z @ 0x180587364 (-Save@CFileSource@@QEAAJPEAUICachedPrivateProfile@@@Z.c)
 *     ?s_SaveChildPIDL@CFileSource@@CAJPEAVCMultiSzBuilderW@@PEFBU_ITEMIDLIST_RELATIVE@@K@Z @ 0x180588984 (-s_SaveChildPIDL@CFileSource@@CAJPEAVCMultiSzBuilderW@@PEFBU_ITEMIDLIST_RELATIVE@@K@Z.c)
 * Callees:
 *     ILSaveToStream @ 0x18001B850 (ILSaveToStream.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801572B8 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Append@CMultiSzBuilderW@@QEAAJPEBG@Z @ 0x180349184 (-Append@CMultiSzBuilderW@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CFileSource::s_SavePIDL(
        struct CMultiSzBuilderW *this,
        const unsigned __int16 *a2,
        const ITEMIDLIST *a3)
{
  int v6; // esi
  __int64 v7; // rdi
  __int64 v8; // rax
  unsigned __int16 *v9; // rax
  unsigned __int16 *v10; // rbx
  LPSTREAM ppstm; // [rsp+30h] [rbp-38h] BYREF
  PROPVARIANT propvar; // [rsp+38h] [rbp-30h] BYREF
  BSTR pbstrOut; // [rsp+88h] [rbp+20h] BYREF

  v6 = CreateStreamOnHGlobal(0LL, 1, &ppstm);
  if ( v6 >= 0 )
  {
    v6 = ILSaveToStream(ppstm, a3);
    if ( v6 >= 0 )
    {
      propvar.vt = 66;
      propvar.hVal.QuadPart = (LONGLONG)ppstm;
      v6 = PropVariantToBSTR(&propvar, &pbstrOut);
      if ( v6 >= 0 )
      {
        v7 = SysStringLen(pbstrOut) + 19LL;
        v8 = 2 * v7;
        if ( !is_mul_ok(v7, 2uLL) )
          v8 = -1LL;
        v9 = (unsigned __int16 *)operator new[]((DirectUI *)v8, (const struct std::nothrow_t *)&std::nothrow);
        v10 = v9;
        if ( v9 )
        {
          v6 = StringCchPrintfW(v9, v7, L"%s=%s\n", a2, pbstrOut);
          if ( v6 >= 0 )
            v6 = CMultiSzBuilderW::Append(this, v10);
          CZeroInitNew::operator delete(v10);
        }
        SysFreeString(pbstrOut);
      }
    }
    ((void (__fastcall *)(LPSTREAM))ppstm->lpVtbl->Release)(ppstm);
  }
  return (unsigned int)v6;
}
