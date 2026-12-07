/*
 * XREFs of ?RefreshUsageData@CExtensionList@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ
 *     ?GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?GetCount@CExtensionList@@UEAAJPEAI@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CExtensionList::RefreshUsageData(RTL_SRWLOCK *this)
{
  unsigned int v2; // edi
  int Count; // ebx
  unsigned int v5; // [rsp+40h] [rbp+8h] BYREF
  void *v6; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0;
  v2 = 0;
  Count = CExtensionList::GetCount(this + 2, &v5);
  if ( Count >= 0 )
  {
    while ( v2 < v5 )
    {
      v6 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
      Count = CExtensionList::GetAt(this + 2, v2, &GUID_9d6d06d7_227e_44d9_a7a8_04e0119577a5, &v6);
      if ( Count >= 0 )
      {
        Count = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v6 + 24LL))(v6);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
      ++v2;
      if ( Count < 0 )
      {
        return (unsigned int)Count;
      }
    }
    return (unsigned int)CExtensionList::_RecordUsageDataLastWriteTime((CExtensionList *)this);
  }
  return (unsigned int)Count;
}
