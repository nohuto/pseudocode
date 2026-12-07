/*
 * XREFs of ?_SimpleAddNamespace@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@@Z
 * Callers:
 *     ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     DPA_Create
 *     DPA_InsertPtr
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
      {
        *((_DWORD *)this + 38) = 1;
      }
      return 0;
    }
  }
  return v5;
}
