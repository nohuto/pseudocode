/*
 * XREFs of ?_SimpleAddNamespace@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@@Z @ 0x180076288
 * Callers:
 *     ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18005E840 (-BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     DPA_Create @ 0x18007658C (DPA_Create.c)
 *     DPA_InsertPtr @ 0x18007C0A4 (DPA_InsertPtr.c)
 */

__int64 __fastcall CMergedFolder::_SimpleAddNamespace(CMergedFolder *this, struct CMergedFldrNamespace *a2)
{
  struct _DPA *v2; // rax
  unsigned int v5; // ebx

  v2 = (struct _DPA *)*((_QWORD *)this + 12);
  v5 = -2147024882;
  if ( v2 || (v2 = DPA_Create(2), (*((_QWORD *)this + 12) = v2) != 0LL) )
  {
    if ( DPA_InsertPtr(v2, 0x7FFFFFFF, a2) != -1 )
    {
      if ( (*((_BYTE *)a2 + 32) & 2) != 0 )
        *((_DWORD *)this + 38) = 1;
      return 0;
    }
  }
  return v5;
}
