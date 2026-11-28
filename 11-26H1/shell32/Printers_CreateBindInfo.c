/*
 * XREFs of Printers_CreateBindInfo @ 0x1802D2AA0
 * Callers:
 *     ?CreatePrinterItemFromName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802D1A64 (-CreatePrinterItemFromName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     SHELL32_Printers_CreateBindInfo @ 0x18035A130 (SHELL32_Printers_CreateBindInfo.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CPrintersBindInfo@@QEAA@KHPEAX@Z @ 0x1802D1A3C (--0CPrintersBindInfo@@QEAA@KHPEAX@Z.c)
 *     ?Release@CPrintersBindInfo@@UEAAKXZ @ 0x1802D20A0 (-Release@CPrintersBindInfo@@UEAAKXZ.c)
 */

__int64 __fastcall Printers_CreateBindInfo(__int64 a1, int a2, int a3, void *a4, void **ppv)
{
  CPrintersBindInfo *v8; // rax
  CPrintersBindInfo *v9; // rax
  CPrintersBindInfo *v10; // rdi
  unsigned int v11; // ebx

  *ppv = 0LL;
  v8 = (CPrintersBindInfo *)operator new(0x20uLL);
  if ( v8 && (v9 = CPrintersBindInfo::CPrintersBindInfo(v8, a2, a3, a4), (v10 = v9) != 0LL) )
  {
    v11 = QISearch(v9, &stru_18061EA78, &GUID_4ef59929_6c53_4934_b4f4_af65ec42aab4, ppv);
    CPrintersBindInfo::Release(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v11;
}
