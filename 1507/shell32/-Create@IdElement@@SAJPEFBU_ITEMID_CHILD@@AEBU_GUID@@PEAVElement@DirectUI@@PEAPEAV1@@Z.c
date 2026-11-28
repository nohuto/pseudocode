/*
 * XREFs of ?Create@IdElement@@SAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@PEAPEAV1@@Z @ 0x180113668
 * Callers:
 *     ?_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@H@Z @ 0x180111EF4 (-_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectU.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHILCloneFirst @ 0x1800AD25C (SHILCloneFirst.c)
 *     ??_GCPinUnpinTask@@QEAAPEAXI@Z @ 0x1801135FC (--_GCPinUnpinTask@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall IdElement::Create(
        const ITEMIDLIST *a1,
        const struct _GUID *a2,
        struct DirectUI::Element *a3,
        struct IdElement **a4)
{
  unsigned int v8; // edi
  struct IdElement *v9; // rax
  int v10; // eax
  __int64 v11; // rcx

  v8 = -2147024882;
  v9 = (struct IdElement *)DirectUI::HAllocAndZero((DirectUI *)0x20);
  *a4 = v9;
  if ( v9 )
  {
    v10 = SHILCloneFirst(a1, (LPITEMIDLIST *)v9);
    v11 = (__int64)*a4;
    v8 = v10;
    if ( v10 < 0 )
    {
      if ( v11 )
        CPinUnpinTask::`scalar deleting destructor'((LPVOID *)v11);
      *a4 = 0LL;
    }
    else
    {
      *(_QWORD *)(v11 + 24) = a3;
      *(struct _GUID *)(v11 + 8) = *a2;
    }
  }
  return v8;
}
