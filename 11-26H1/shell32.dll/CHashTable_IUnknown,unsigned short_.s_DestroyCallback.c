/*
 * XREFs of ?s_DestroyCallback@?$CHashTable@UIUnknown@@G@@CAXPEAEIPEAX@Z
 * Callers:
 *     ??1CBitBucket@@AEAA@XZ
 *     ?RemoveBackReferences@CBitBucket@@UEAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CHashTable<IUnknown,unsigned short>::s_DestroyCallback(
        _QWORD *a1,
        __int64 a2,
        __int64 (__fastcall **a3)(_QWORD))
{
  return (*a3)(*a1);
}
