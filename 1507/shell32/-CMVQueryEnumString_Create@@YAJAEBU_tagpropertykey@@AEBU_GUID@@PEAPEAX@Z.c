/*
 * XREFs of ?CMVQueryEnumString_Create@@YAJAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18036FF80
 * Callers:
 *     ?CreateInstance@CMVQueryEnumFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180370120 (-CreateInstance@CMVQueryEnumFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@?$CEnumAny@UIEnumExplorerCommand@@PEAUIExplorerCommand@@@@UEAAKXZ @ 0x180113230 (-Release@-$CEnumAny@UIEnumExplorerCommand@@PEAUIExplorerCommand@@@@UEAAKXZ.c)
 */

__int64 __fastcall CMVQueryEnumString_Create(const struct _tagpropertykey *a1, const struct _GUID *a2, void **a3)
{
  unsigned int v6; // edi
  _DWORD *v7; // rax
  _QWORD *v8; // rbx
  DWORD pid; // eax

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = DirectUI::HAllocAndZero((DirectUI *)0x40);
  v8 = v7;
  if ( v7 )
  {
    v7[3] = 0;
    v7[2] = 1;
    *(_QWORD *)v7 = &CMVQueryEnumString::`vftable';
    *((_OWORD *)v7 + 1) = a1->fmtid;
    pid = a1->pid;
    v8[5] = 0LL;
    v8[6] = 0LL;
    *((_DWORD *)v8 + 8) = pid;
    *((_DWORD *)v8 + 14) = GetCurrentThreadId();
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v6 = QISearch(v8, &stru_18062F5E0, a2, a3);
    CEnumAny<IEnumExplorerCommand,IExplorerCommand *>::Release(v8);
  }
  return v6;
}
