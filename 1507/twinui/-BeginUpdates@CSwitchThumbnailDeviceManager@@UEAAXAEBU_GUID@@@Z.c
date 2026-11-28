/*
 * XREFs of ?BeginUpdates@CSwitchThumbnailDeviceManager@@UEAAXAEBU_GUID@@@Z @ 0x180092DD0
 * Callers:
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18008A774 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?BeginUpdates@CSwitchThumbnailFactory@@UEAAXAEBU_GUID@@@Z @ 0x180093520 (-BeginUpdates@CSwitchThumbnailFactory@@UEAAXAEBU_GUID@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CSwitchThumbnailDeviceManager::BeginUpdates(struct _GUID *this, const struct _GUID *a2)
{
  __int64 v3; // rax
  __int64 v4; // rsi
  __int64 v5; // rdx
  int v6; // [rsp+20h] [rbp-48h] BYREF
  __int64 v7; // [rsp+24h] [rbp-44h]
  __int64 v8; // [rsp+2Ch] [rbp-3Ch]
  __int64 v9; // [rsp+34h] [rbp-34h]
  __int64 v10; // [rsp+3Ch] [rbp-2Ch]
  int v11; // [rsp+44h] [rbp-24h]

  v3 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v3 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( v3 )
    this[8] = *a2;
  if ( ++*(_DWORD *)&this[7].Data2 == 1 )
  {
    v4 = *(_QWORD *)&this[1].Data1;
    if ( v4 )
    {
      if ( *(_QWORD *)this[1].Data4 )
      {
        v7 = 0LL;
        v8 = 0LL;
        v9 = 0LL;
        v10 = 0LL;
        v11 = 0;
        v6 = 0;
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 40LL))(v4, &v6);
        *(double *)this[7].Data4 = (double)SHIDWORD(v10) / (double)SHIDWORD(v9);
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)this[1].Data4 + 72LL))(
          *(_QWORD *)this[1].Data4,
          v5,
          0LL);
      }
    }
  }
}
