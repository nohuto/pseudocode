/*
 * XREFs of NtfsBypassIoInit
 * Callers:
 *     NtfsManageBypassIo
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     FsLibProcessStorageSupportedFeatures
 *     memset
 *     NtfsBypassIoCleanup
 *     NtfsDeviceIoControl
 */

void __fastcall NtfsBypassIoInit(__int64 a1)
{
  __int64 v1; // rdi
  _DEVICE_OBJECT *v3; // rsi
  void (__fastcall *v4)(_DEVICE_OBJECT *); // r14
  _EX_RUNDOWN_REF *PoolWithTag; // rax
  signed __int64 v6; // rbx
  __int64 v7; // rcx
  void (*v8)(void); // rax
  PDEVICE_OBJECT DeviceAttachmentBaseRef; // rax
  ULONG_PTR v10; // [rsp+50h] [rbp-B0h] BYREF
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
    PoolWithTag = (_EX_RUNDOWN_REF *)ExAllocatePoolWithTag((POOL_TYPE)1536, 0x80uLL, 'IBtN');
    v6 = (signed __int64)PoolWithTag;
    if ( PoolWithTag )
    {
      LODWORD(PoolWithTag->Count) = 8390427;
      PoolWithTag[2].Count = 0LL;
      PoolWithTag[3].Count = 0LL;
      ExInitializeRundownProtection(PoolWithTag + 4);
      v13 = 6LL;
      if ( (int)NtfsDeviceIoControl(a1, *(_DEVICE_OBJECT **)(v1 + 224), 0x2D13F8u, 0, &v13, 0xCu, v12, 0x28u, &v10) >= 0
        && v10 >= 0x28 )
      {
        *(_QWORD *)(v6 + 48) = v12[1];
        *(_QWORD *)(v6 + 56) = v12[2];
        if ( (int)NtfsDeviceIoControl(a1, *(_DEVICE_OBJECT **)(v1 + 224), 0x70048u, 0, 0LL, 0, v12, 0x90u, &v10) >= 0
          && v10 >= 0x90 )
        {
          *(_QWORD *)(v6 + 40) = v12[1];
        }
      }
      v7 = *(_QWORD *)(v6 + 48);
      if ( v7 && *(_QWORD *)(v6 + 40) )
      {
        v13 = 7LL;
        if ( (int)NtfsDeviceIoControl(a1, *(_DEVICE_OBJECT **)(v1 + 224), 0x2D13F8u, 0, &v13, 0xCu, v12, 0x18u, &v10) >= 0
          && v10 >= 0x18 )
        {
          v3 = (_DEVICE_OBJECT *)v12[1];
          v4 = (void (__fastcall *)(_DEVICE_OBJECT *))v12[2];
        }
      }
      else
      {
        v8 = *(void (**)(void))(v6 + 56);
        if ( v8 && v7 )
        {
          v8();
        }
        DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(*(PDEVICE_OBJECT *)(v1 + 224));
        *(_DWORD *)(v6 + 4) |= 2u;
        *(_QWORD *)(v6 + 48) = DeviceAttachmentBaseRef;
        *(_QWORD *)(v6 + 56) = ObfDereferenceObject;
        *(_QWORD *)(v6 + 40) = 0LL;
      }
      FsLibProcessStorageSupportedFeatures(
        (_DWORD *)(v1 + 1356),
        v6 + 80,
        *(_DEVICE_OBJECT **)(v1 + 224),
        v3,
        (UNICODE_STRING *)(v6 + 64),
        (UNICODE_STRING *)(v6 + 80),
        (_WORD *)(v6 + 96),
        &v11);
      if ( v4 && v3 )
      {
        v4(v3);
      }
      if ( (v11 & 1) != 0 )
      {
        *(_DWORD *)(v6 + 4) |= 1u;
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v1 + 11784), v6, 0LL) )
      {
        NtfsBypassIoCleanup((UNICODE_STRING *)v6);
      }
    }
  }
}
