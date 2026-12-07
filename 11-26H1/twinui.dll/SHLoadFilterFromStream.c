/*
 * XREFs of ?SHLoadFilterFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?Load@CFilterCondition@@UEAAJPEAUIStream@@@Z
 * Callees:
 *     ?IUnknown_LoadFromStream@@YAJPEAUIStream@@PEAUIUnknown@@@Z
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SHLoadFilterFromStream(struct IStream *a1, const struct _GUID *a2, void **a3)
{
  int Instance; // ebx
  struct IUnknown *v7; // [rsp+58h] [rbp+10h] BYREF

  *a3 = 0LL;
  v7 = 0LL;
  Instance = CFilterCondition::s_CreateInstance(
               0LL,
               0LL,
               (__int64)a3,
               0,
               0LL,
               &GUID_00000000_0000_0000_c000_000000000046,
               (void **)&v7);
  if ( Instance >= 0 )
  {
    Instance = IUnknown_LoadFromStream(a1, v7);
    if ( Instance >= 0 )
    {
      Instance = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, void **))v7->lpVtbl->QueryInterface)(
                   v7,
                   &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                   a3);
    }
    ((void (__fastcall *)(struct IUnknown *))v7->lpVtbl->Release)(v7);
  }
  return (unsigned int)Instance;
}
