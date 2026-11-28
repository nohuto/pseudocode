/*
 * XREFs of IUnknown_SetPropertyKeyAndValue @ 0x180541870
 * Callers:
 *     ?GetSubItemControl@CListViewHost@@UEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x1800B12A0 (-GetSubItemControl@CListViewHost@@UEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnBeginPropertyEdit@CListViewHost@@AEAAJHAEBU_tagpropertykey@@W4LV_EDIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18048FC6C (-_OnBeginPropertyEdit@CListViewHost@@AEAAJHAEBU_tagpropertykey@@W4LV_EDIT_FLAGS@@AEBU_GUID@@PEAP.c)
 * Callees:
 *     ?CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180091718 (-CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IUnknown_SetPropertyKeyAndValue(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        const struct _tagpropertykey *a2,
        const struct tagPROPVARIANT *a3)
{
  int v3; // ebx
  __int64 (__fastcall **v5)(_QWORD, GUID *, __int64 *); // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  void *v8; // [rsp+48h] [rbp+20h] BYREF

  v3 = 0;
  if ( a1 )
  {
    v8 = 0LL;
    v3 = CreatePropertyValue(a3, a2, &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, &v8);
    if ( v3 >= 0 )
    {
      v5 = *a1;
      v7 = 0LL;
      v3 = (*v5)(a1, &GUID_6e71a510_732a_4557_9596_a827e36daf8f, &v7);
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v7 + 88LL))(v7, v8);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)v3;
}
