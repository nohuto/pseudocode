/*
 * XREFs of ?s_SavePIDL@CFileSource@@CAJPEAVCMultiSzBuilderW@@PEBGPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180589EB4
 * Callers:
 *     ?Save@CFileSource@@QEAAJPEAUICachedPrivateProfile@@@Z @ 0x180589868 (-Save@CFileSource@@QEAAJPEAUICachedPrivateProfile@@@Z.c)
 *     ?s_SaveChildPIDL@CFileSource@@CAJPEAVCMultiSzBuilderW@@PEFBU_ITEMIDLIST_RELATIVE@@K@Z @ 0x180589E3C (-s_SaveChildPIDL@CFileSource@@CAJPEAVCMultiSzBuilderW@@PEFBU_ITEMIDLIST_RELATIVE@@K@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Append@CMultiSzBuilderW@@QEAAJPEBG@Z @ 0x1801AE0FC (-Append@CMultiSzBuilderW@@QEAAJPEBG@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AB210 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFileSource::s_SavePIDL(
        struct CMultiSzBuilderW *this,
        const unsigned __int16 *a2,
        const ITEMIDLIST *a3)
{
  int v6; // ebx
  unsigned __int64 v7; // r14
  SIZE_T v8; // rax
  unsigned __int16 *v9; // rax
  unsigned __int16 *v10; // rdi
  LPSTREAM ppstm; // [rsp+30h] [rbp-28h] BYREF
  PROPVARIANT propvar; // [rsp+38h] [rbp-20h] BYREF
  BSTR pbstrOut; // [rsp+A8h] [rbp+50h] BYREF

  ppstm = 0LL;
  v6 = CreateStreamOnHGlobal(0LL, 1, &ppstm);
  if ( v6 >= 0 )
  {
    v6 = ILSaveToStream(ppstm, a3);
    if ( v6 >= 0 )
    {
      pbstrOut = 0LL;
      *(_QWORD *)&propvar.vt = 66LL;
      *(_OWORD *)&propvar.decVal.Lo32 = (unsigned __int64)ppstm;
      v6 = PropVariantToBSTR(&propvar, &pbstrOut);
      if ( v6 >= 0 )
      {
        v7 = SysStringLen(pbstrOut) + 19LL;
        v8 = 2 * v7;
        if ( !is_mul_ok(v7, 2uLL) )
          v8 = -1LL;
        v9 = (unsigned __int16 *)operator new[](v8, (const struct std::nothrow_t *)&std::nothrow);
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
