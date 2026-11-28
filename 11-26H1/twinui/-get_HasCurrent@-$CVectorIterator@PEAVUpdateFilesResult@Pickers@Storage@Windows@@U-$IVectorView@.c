/*
 * XREFs of ?get_HasCurrent@?$CVectorIterator@PEAVUpdateFilesResult@Pickers@Storage@Windows@@U?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@4@@@UEAAJPEAE@Z @ 0x1802BA840
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CVectorIterator<Windows::Storage::Pickers::UpdateFilesResult *,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *>>::get_HasCurrent(
        __int64 a1,
        bool *a2)
{
  __int64 v3; // rcx
  __int64 result; // rax
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0;
  v3 = *(_QWORD *)(a1 + 40);
  v6 = 0;
  result = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 56LL))(v3, &v6);
  if ( (int)result >= 0 )
    *a2 = *(_DWORD *)(a1 + 32) < v6;
  return result;
}
