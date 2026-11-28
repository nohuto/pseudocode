/*
 * XREFs of ?SHCreateFilter@@YAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x180533540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SHCreateFilter(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, IID *riid, void **ppv)
{
  return CFilterCondition::s_CreateInstance(a1, a2, a3, a4, a5, riid, ppv);
}
