/*
 * XREFs of ?EndUpdates@CSwitchThumbnailDeviceManager@@UEAAX_N@Z @ 0x180092A70
 * Callers:
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x18008A6B8 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ?EndUpdates@CSwitchThumbnailFactory@@UEAAX_N@Z @ 0x180093570 (-EndUpdates@CSwitchThumbnailFactory@@UEAAX_N@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CSwitchThumbnailDeviceManager::EndUpdates(GUID *this, bool a2)
{
  __int64 v2; // rax
  void (__fastcall *v5)(CSwitchThumbnailDeviceManager *__hidden, bool); // rdi
  __int64 v6; // r14
  __int64 v7; // rbp
  HTHUMBNAIL *v8; // rsi
  __int64 v9; // rax
  unsigned __int64 v10; // rdi
  void *v11; // rcx

  v2 = *(_QWORD *)&this->Data1;
  --*(_DWORD *)&this[7].Data2;
  v5 = *(void (__fastcall **)(CSwitchThumbnailDeviceManager *__hidden, bool))(v2 + 40);
  if ( v5 == CSwitchThumbnailDeviceManager::CommitIfNotBatched )
  {
    if ( !*(_DWORD *)&this[7].Data2 )
    {
      v6 = *(_QWORD *)&this[1].Data1;
      if ( v6 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6);
        if ( a2 )
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&this[1].Data1 + 32LL))(*(_QWORD *)&this[1].Data1);
        v7 = 0LL;
        this[8] = GUID_NULL;
        v8 = *(HTHUMBNAIL **)&this[5].Data1;
        v9 = *(_QWORD *)this[5].Data4;
        v10 = (unsigned __int64)(8 * v9 + 7) >> 3;
        if ( v8 > &v8[v9] )
          v10 = 0LL;
        if ( v10 )
        {
          do
          {
            DwmUnregisterThumbnail(*v8);
            ++v7;
            ++v8;
          }
          while ( v7 != v10 );
        }
        v11 = *(void **)&this[5].Data1;
        if ( v11 )
        {
          CoTaskMemFree(v11);
          *(_QWORD *)&this[5].Data1 = 0LL;
        }
        *(_QWORD *)this[5].Data4 = 0LL;
        *(_QWORD *)this[6].Data4 = 0LL;
      }
    }
  }
  else
  {
    v5((CSwitchThumbnailDeviceManager *)this, a2);
  }
}
