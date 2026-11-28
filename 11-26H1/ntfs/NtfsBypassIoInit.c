/*
 * XREFs of NtfsBypassIoInit @ 0x1400C3FC0
 * Callers:
 *     NtfsManageBypassIo @ 0x14024B788 (NtfsManageBypassIo.c)
 * Callees:
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x14005A2D0 (_guard_dispatch_icall.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsBypassIoCleanup @ 0x1400C3E28 (NtfsBypassIoCleanup.c)
 *     FsLibProcessStorageSupportedFeatures @ 0x14011C9DC (FsLibProcessStorageSupportedFeatures.c)
 *     NtfsDeviceIoControl @ 0x1401D7D50 (NtfsDeviceIoControl.c)
 */

void __fastcall NtfsBypassIoInit(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rsi
  void (__fastcall *v4)(__int64); // r14
  struct _EX_RUNDOWN_REF *PoolWithTag; // rax
  signed __int64 v6; // rbx
  __int64 v7; // rcx
  void (*v8)(void); // rax
  PDEVICE_OBJECT DeviceAttachmentBaseRef; // rax
  unsigned __int64 v10; // [rsp+50h] [rbp-B0h] BYREF
  int v11; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v12[18]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v13; // [rsp+F0h] [rbp-10h] BYREF
  int v14; // [rsp+F8h] [rbp-8h]

  v1 = *(_QWORD *)(a1 + 104);
  v10 = 0LL;
  v14 = 0;
  v11 = 0;
  v3 = 0LL;
  v4 = 0LL;
  memset(v12, 0, sizeof(v12));
  if ( !*(_QWORD *)(v1 + 11784) )
  {
    PoolWithTag = (struct _EX_RUNDOWN_REF *)ExAllocatePoolWithTag((POOL_TYPE)1536, 0x80uLL, 0x4942744Eu);
    v6 = (signed __int64)PoolWithTag;
    if ( PoolWithTag )
    {
      LODWORD(PoolWithTag->Count) = 8390427;
      PoolWithTag[2].Count = 0LL;
      PoolWithTag[3].Count = 0LL;
      ExInitializeRundownProtection(PoolWithTag + 4);
      v13 = 6LL;
      if ( (int)NtfsDeviceIoControl(a1, *(_QWORD *)(v1 + 224), 2954232LL, 0LL, &v13, 12, v12, 40, &v10) >= 0
        && v10 >= 0x28 )
      {
        *(_QWORD *)(v6 + 48) = v12[1];
        *(_QWORD *)(v6 + 56) = v12[2];
        if ( (int)NtfsDeviceIoControl(a1, *(_QWORD *)(v1 + 224), 458824LL, 0LL, 0LL, 0, v12, 144, &v10) >= 0
          && v10 >= 0x90 )
        {
          *(_QWORD *)(v6 + 40) = v12[1];
        }
      }
      v7 = *(_QWORD *)(v6 + 48);
      if ( v7 && *(_QWORD *)(v6 + 40) )
      {
        v13 = 7LL;
        if ( (int)NtfsDeviceIoControl(a1, *(_QWORD *)(v1 + 224), 2954232LL, 0LL, &v13, 12, v12, 24, &v10) >= 0
          && v10 >= 0x18 )
        {
          v3 = v12[1];
          v4 = (void (__fastcall *)(__int64))v12[2];
        }
      }
      else
      {
        v8 = *(void (**)(void))(v6 + 56);
        if ( v8 && v7 )
          v8();
        DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(*(PDEVICE_OBJECT *)(v1 + 224));
        *(_DWORD *)(v6 + 4) |= 2u;
        *(_QWORD *)(v6 + 48) = DeviceAttachmentBaseRef;
        *(_QWORD *)(v6 + 56) = ObfDereferenceObject;
        *(_QWORD *)(v6 + 40) = 0LL;
      }
      FsLibProcessStorageSupportedFeatures(
        v1 + 1356,
        v6 + 80,
        *(_QWORD *)(v1 + 224),
        v3,
        v6 + 64,
        v6 + 80,
        v6 + 96,
        (__int64)&v11);
      if ( v4 && v3 )
        v4(v3);
      if ( (v11 & 1) != 0 )
        *(_DWORD *)(v6 + 4) |= 1u;
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v1 + 11784), v6, 0LL) )
        NtfsBypassIoCleanup((_UNICODE_STRING *)v6);
    }
  }
}
