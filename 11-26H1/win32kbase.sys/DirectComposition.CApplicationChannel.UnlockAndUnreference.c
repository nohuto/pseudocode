/*
 * XREFs of ?UnlockAndUnreference@CApplicationChannel@DirectComposition@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsConnected@CConnection@DirectComposition@@QEAA_NXZ
 *     ?ReleaseCrossChannelVisuals@CApplicationChannel@DirectComposition@@KAXPEAVCConnection@2@PEAUCrossChannelVisualData@2@@Z
 *     ?Unlock@CChannel@DirectComposition@@QEAAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall DirectComposition::CApplicationChannel::UnlockAndUnreference(
        DirectComposition::CApplicationChannel *this)
{
  struct DirectComposition::CrossChannelVisualData *v1; // rdi
  char v3; // al
  _ERESOURCE *v4; // rdi
  _ERESOURCE *v5; // rdi
  _ERESOURCE *v6; // rdi
  _ERESOURCE *v7; // rdi
  _ERESOURCE *v8; // rdi

  v1 = (struct DirectComposition::CrossChannelVisualData *)*((_QWORD *)this + 55);
  if ( v1 )
  {
    v3 = *((_BYTE *)this + 264);
    if ( (v3 & 4) == 0 )
    {
      *((_BYTE *)this + 264) = v3 | 4;
      do
      {
        *((_QWORD *)this + 55) = 0LL;
        DirectComposition::CChannel::Unlock(this);
        DirectComposition::CApplicationChannel::ReleaseCrossChannelVisuals(
          *((struct DirectComposition::CConnection **)this + 5),
          v1);
        v4 = (_ERESOURCE *)*((_QWORD *)this + 4);
        KeEnterCriticalRegion();
        ExAcquireResourceExclusiveLite(v4, 1u);
        v1 = (struct DirectComposition::CrossChannelVisualData *)*((_QWORD *)this + 55);
      }
      while ( v1 );
      *((_BYTE *)this + 264) &= ~4u;
    }
  }
  ExReleaseResourceLite(*((PERESOURCE *)this + 4));
  KeLeaveCriticalRegion();
  do
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 6, 2, 1) == 1 )
    {
      v5 = (_ERESOURCE *)*((_QWORD *)this + 4);
      KeEnterCriticalRegion();
      ExAcquireResourceExclusiveLite(v5, 1u);
      (*(void (__fastcall **)(DirectComposition::CApplicationChannel *, _QWORD))(*(_QWORD *)this + 48LL))(this, 0LL);
      v6 = *(_ERESOURCE **)(*((_QWORD *)this + 5) + 16LL);
      KeEnterCriticalRegion();
      ExAcquireResourceSharedLite(v6, 1u);
      if ( DirectComposition::CConnection::IsConnected(*((DirectComposition::CConnection **)this + 5)) )
      {
        *((_DWORD *)this + 6) = 4;
      }
      ExReleaseResourceLite(*((PERESOURCE *)this + 4));
      KeLeaveCriticalRegion();
      ExReleaseResourceLite(*(PERESOURCE *)(*((_QWORD *)this + 5) + 16LL));
      KeLeaveCriticalRegion();
    }
    if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 6, 5, 4) == 4 )
    {
      v7 = (_ERESOURCE *)*((_QWORD *)this + 4);
      KeEnterCriticalRegion();
      ExAcquireResourceExclusiveLite(v7, 1u);
      (*(void (__fastcall **)(DirectComposition::CApplicationChannel *))(*(_QWORD *)this + 56LL))(this);
      v8 = *(_ERESOURCE **)(*((_QWORD *)this + 5) + 16LL);
      KeEnterCriticalRegion();
      ExAcquireResourceSharedLite(v8, 1u);
      if ( !DirectComposition::CConnection::IsConnected(*((DirectComposition::CConnection **)this + 5)) )
      {
        *((_DWORD *)this + 6) = 1;
      }
      ExReleaseResourceLite(*((PERESOURCE *)this + 4));
      KeLeaveCriticalRegion();
      ExReleaseResourceLite(*(PERESOURCE *)(*((_QWORD *)this + 5) + 16LL));
      KeLeaveCriticalRegion();
    }
  }
  while ( *((_DWORD *)this + 6) == 1 );
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 2, 0xFFFFFFFF) == 1 )
  {
    (*(void (__fastcall **)(DirectComposition::CApplicationChannel *))(*(_QWORD *)this + 24LL))(this);
  }
}
