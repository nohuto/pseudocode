/*
 * XREFs of ?Create@IdElement@@SAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@PEAPEAV1@@Z
 * Callers:
 *     ?_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@H@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??_GIdElement@@QEAAPEAXI@Z
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z
 */

__int64 __fastcall IdElement::Create(
        const ITEMIDLIST *a1,
        const struct _GUID *a2,
        struct DirectUI::Element *a3,
        struct IdElement **a4)
{
  struct IdElement *v8; // rax
  int v9; // eax
  __int64 v10; // rcx
  unsigned int v11; // edi

  v8 = (struct IdElement *)operator new(0x20uLL);
  if ( !v8 )
  {
    v11 = -2147024882;
LABEL_7:
    *a4 = 0LL;
    return v11;
  }
  *a4 = v8;
  *(_OWORD *)v8 = 0LL;
  *((_OWORD *)v8 + 1) = 0LL;
  v9 = SHILCloneFirst(a1, (struct _ITEMID_CHILD **)v8);
  v10 = (__int64)*a4;
  v11 = v9;
  if ( v9 < 0 )
  {
    if ( v10 )
    {
      IdElement::`scalar deleting destructor'((LPITEMIDLIST *)v10);
    }
    goto LABEL_7;
  }
  *(_QWORD *)(v10 + 24) = a3;
  *(struct _GUID *)(v10 + 8) = *a2;
  return v11;
}
