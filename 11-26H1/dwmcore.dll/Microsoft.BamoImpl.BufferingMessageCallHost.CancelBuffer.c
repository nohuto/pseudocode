/*
 * XREFs of ?CancelBuffer@BufferingMessageCallHost@BamoImpl@Microsoft@@UEAAJPEA_KIPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Copy_memmove@PEAPEAUProcessAttributionRecord@CProcessAttributionManager@@PEAPEAU12@@std@@YAPEAPEAUProcessAttributionRecord@CProcessAttributionManager@@PEAPEAU12@00@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?TryFindBufferStream@BufferingMessageCallHost@BamoImpl@Microsoft@@AEAA_N_KPEAPEAUBufferStream@23@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::BamoImpl::BufferingMessageCallHost::CancelBuffer(
        Microsoft::BamoImpl::BufferingMessageCallHost *this,
        unsigned __int64 *a2,
        unsigned int a3,
        void *a4,
        unsigned int a5)
{
  unsigned __int64 v8; // rdx
  unsigned int v9; // ebx
  const char *v11; // r9
  struct Microsoft::BamoImpl::BufferStream *v12; // rdi
  __int64 v13; // rdx
  void ***i; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct Microsoft::BamoImpl::BufferStream *v17; // [rsp+50h] [rbp+8h] BYREF

  v8 = *a2;
  v9 = 0;
  v17 = 0LL;
  Microsoft::BamoImpl::BufferingMessageCallHost::TryFindBufferStream(
    (Microsoft::BamoImpl::BufferingMessageCallHost *)((char *)this - 16),
    v8,
    &v17);
  v12 = v17;
  if ( !v17 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      283LL,
      (__int64)"d:\\os\\tools\\BamoCodegen\\Inc\\BamoBufferingMessageCallHost.inl",
      v11);
  }
  v13 = *((_QWORD *)v17 + 1);
  for ( i = *(void ****)v17; ; ++i )
  {
    if ( i == (void ***)v13 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        302LL,
        (__int64)"d:\\os\\tools\\BamoCodegen\\Inc\\BamoBufferingMessageCallHost.inl",
        v11);
    }
    if ( **i == a4 )
    {
      break;
    }
    ++v9;
  }
  std::_Copy_memmove<CProcessAttributionManager::ProcessAttributionRecord * *,CProcessAttributionManager::ProcessAttributionRecord * *>(
    (void *)(*(_QWORD *)v17 + 8LL * v9 + 8),
    v13,
    (void *)(*(_QWORD *)v17 + 8LL * v9));
  *((_QWORD *)v12 + 1) -= 8LL;
  return (*(__int64 (__fastcall **)(_QWORD, unsigned __int64 *, _QWORD, void *, unsigned int))(**((_QWORD **)this + 1)
                                                                                             + 40LL))(
           *((_QWORD *)this + 1),
           a2,
           a3,
           a4,
           a5);
}
