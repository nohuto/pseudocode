/*
 * XREFs of ?CTopViewCommandEnumerator_Create@@YAJAEBUTOPVIEWKEY@@W4TVCMODE@@HAEBU_GUID@@PEAPEAX@Z @ 0x18029CC64
 * Callers:
 *     ?EnumSubCommands@CTopViewCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18029CFB0 (-EnumSubCommands@CTopViewCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHGetFolderTypeDescription @ 0x180064EE0 (SHGetFolderTypeDescription.c)
 *     ?Release@CTopViewCommandEnumerator@@UEAAKXZ @ 0x18029DBD0 (-Release@CTopViewCommandEnumerator@@UEAAKXZ.c)
 */

__int64 __fastcall CTopViewCommandEnumerator_Create(
        struct _GUID *a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        void **ppv)
{
  struct _GUID *v8; // rax
  struct _GUID *v9; // rbx
  struct _GUID v10; // xmm1
  int v11; // edi

  *ppv = 0LL;
  v8 = (struct _GUID *)DirectUI::HAllocAndZero((DirectUI *)0x50);
  v9 = v8;
  if ( v8 )
  {
    *(_DWORD *)v8->Data4 = 1;
    *(_QWORD *)&v8->Data1 = &CTopViewCommandEnumerator::`vftable';
    v8[1] = *a1;
    v10 = a1[1];
    v8[3].Data1 = a3;
    v8[4].Data1 = a2;
    v8[2] = v10;
    *(_QWORD *)v8[4].Data4 = 0LL;
    *(_QWORD *)v8[3].Data4 = 0LL;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v11 = SHGetFolderTypeDescription(v9 + 1, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, (void **)v9[3].Data4);
    if ( v11 >= 0 )
      v11 = QISearch(
              v9,
              &`CCopyMoveToEnumeration::QueryInterface'::`2'::qit,
              &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
              ppv);
    CTopViewCommandEnumerator::Release((CTopViewCommandEnumerator *)v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
