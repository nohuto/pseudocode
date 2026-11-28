/*
 * XREFs of ?Create@IdElement@@SAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@PEAPEAV1@@Z @ 0x1801B24B0
 * Callers:
 *     ?_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@H@Z @ 0x1801B23F8 (-_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectU.c)
 * Callees:
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180060360 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??_GIdElement@@QEAAPEAXI@Z @ 0x1803A0960 (--_GIdElement@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall IdElement::Create(
        const ITEMIDLIST *a1,
        const struct _GUID *a2,
        struct DirectUI::Element *a3,
        struct IdElement **a4)
{
  struct IdElement *v8; // rax
  int v9; // eax
  unsigned int v10; // edx
  __int64 v11; // rcx
  unsigned int v12; // edi

  v8 = (struct IdElement *)operator new(0x20uLL);
  if ( !v8 )
  {
    v12 = -2147024882;
LABEL_7:
    *a4 = 0LL;
    return v12;
  }
  *a4 = v8;
  *(_OWORD *)v8 = 0LL;
  *((_OWORD *)v8 + 1) = 0LL;
  v9 = SHILCloneFirst(a1, (struct _ITEMID_CHILD **)v8);
  v11 = (__int64)*a4;
  v12 = v9;
  if ( v9 < 0 )
  {
    if ( v11 )
      IdElement::`scalar deleting destructor'((IdElement *)v11, v10);
    goto LABEL_7;
  }
  *(_QWORD *)(v11 + 24) = a3;
  *(struct _GUID *)(v11 + 8) = *a2;
  return v12;
}
