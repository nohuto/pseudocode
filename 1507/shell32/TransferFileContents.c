/*
 * XREFs of TransferFileContents @ 0x180480EBC
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180423AD0 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     DataObj_CanGoAsync @ 0x1804087BC (DataObj_CanGoAsync.c)
 *     ??0CCopyThread@@QEAA@PEAUIUnknown@@PEBGPEAUIDataObject@@K@Z @ 0x18047F2AC (--0CCopyThread@@QEAA@PEAUIUnknown@@PEBGPEAUIDataObject@@K@Z.c)
 *     ?DoAsyncCopy@CCopyThread@@QEAAJXZ @ 0x18047F524 (-DoAsyncCopy@CCopyThread@@QEAAJXZ.c)
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x18047F5D0 (-DoCopy@CCopyThread@@QEAAJXZ.c)
 *     ?Release@CCopyThread@@UEAAKXZ @ 0x1804805D0 (-Release@CCopyThread@@UEAAKXZ.c)
 */

__int64 __fastcall TransferFileContents(
        struct IUnknown *a1,
        unsigned __int16 *a2,
        struct IDataObject *a3,
        unsigned int a4)
{
  CCopyThread *v8; // rax
  CCopyThread *v9; // rbx
  unsigned int v10; // edi
  unsigned int v11; // eax

  v8 = (CCopyThread *)operator new((DirectUI *)0x80, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
    v9 = CCopyThread::CCopyThread(v8, a1, a2, a3, a4);
  else
    v9 = 0LL;
  if ( v9 )
  {
    if ( (unsigned int)DataObj_CanGoAsync(a3) )
      v11 = CCopyThread::DoAsyncCopy(v9);
    else
      v11 = CCopyThread::DoCopy(v9);
    v10 = v11;
    CCopyThread::Release(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v10;
}
