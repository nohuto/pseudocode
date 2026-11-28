/*
 * XREFs of GetSafeSaveStream @ 0x18053ADFC
 * Callers:
 *     SafeSaveToStream @ 0x18053B1F0 (SafeSaveToStream.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetSafeSaveStream(__int64 (__fastcall ***a1)(_QWORD, GUID *, IStream **), IStream **a2)
{
  int (__fastcall **v2)(_QWORD, GUID *, __int64 *); // rax
  HRESULT v5; // ebx
  IStream *v6; // rcx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+38h] [rbp+10h]

  *a2 = 0LL;
  v2 = (int (__fastcall **)(_QWORD, GUID *, __int64 *))*a1;
  v8 = 0LL;
  if ( (*v2)(a1, &GUID_8a87781b_39a7_4a1f_aab3_a39b9c34a7d9, &v8) < 0
    || (v5 = (*(__int64 (__fastcall **)(__int64, IStream **))(*(_QWORD *)v8 + 24LL))(v8, a2),
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8),
        v5 < 0) )
  {
    v5 = (**a1)(a1, &GUID_0000000c_0000_0000_c000_000000000046, a2);
    if ( v5 >= 0 )
    {
      v5 = IStream_Reset(*a2);
      if ( v5 < 0
        || (v6 = *a2, v9 = 0LL, v5 = ((__int64 (__fastcall *)(IStream *, _QWORD))v6->lpVtbl->SetSize)(v6, 0LL), v5 < 0) )
      {
        SafeRelease<IUpdatableItemSet>((__int64 *)a2);
      }
    }
  }
  return (unsigned int)v5;
}
