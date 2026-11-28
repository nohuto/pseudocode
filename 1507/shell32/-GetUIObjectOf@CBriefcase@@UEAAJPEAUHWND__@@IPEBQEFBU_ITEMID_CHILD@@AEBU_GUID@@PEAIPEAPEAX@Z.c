/*
 * XREFs of ?GetUIObjectOf@CBriefcase@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1802C8BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_BindHandler@CFSFolder@@IEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FA500 (-_BindHandler@CFSFolder@@IEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPE.c)
 */

__int64 __fastcall CBriefcase::GetUIObjectOf(
        struct _ITEMIDLIST_ABSOLUTE **this,
        HWND a2,
        unsigned int a3,
        const struct _ITEMID_CHILD **a4,
        const struct _GUID *a5,
        unsigned int *a6,
        void **a7)
{
  __int64 v7; // rax

  if ( !a3 )
    return CFSFolder::_BindHandler((CFSFolder *)(this - 6), a2, a3, a4, 0LL, a5, a7);
  v7 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IDataObject.Data1;
  if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IDataObject.Data1 )
    v7 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IDataObject.Data4;
  if ( v7 )
    return CFSFolder::_BindHandler((CFSFolder *)(this - 6), a2, a3, a4, 0LL, a5, a7);
  else
    return CBrfData_CreateDataObj(this[48], a3, a4);
}
