/*
 * XREFs of ?_SetLayerImageListCallback@CIconCache@@AEAAJXZ
 * Callers:
 *     ?Initialize@CIconCache@@QEAAJXZ
 * Callees:
 *     ?CLayerCallback_CreateInstance@@YAJPEAVCIconCache@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CIconCache::_SetLayerImageListCallback(CIconCache *this, const struct _GUID *a2)
{
  __int64 v2; // rcx
  int v3; // ebx
  __int64 v4; // rax
  void *v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  v3 = CLayerCallback_CreateInstance(this, a2, &v6);
  if ( v3 >= 0 )
  {
    v4 = Global_WindowsStorage_Untyped_rgshil(v2);
    v3 = (*(__int64 (__fastcall **)(_QWORD, void *))(**(_QWORD **)(v4 + 32) + 280LL))(*(_QWORD *)(v4 + 32), v6);
  }
  if ( v6 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v3;
}
