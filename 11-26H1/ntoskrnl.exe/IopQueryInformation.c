/*
 * XREFs of IopQueryInformation
 * Callers:
 *     IopParseDevice
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     FsRtlGetSupportedFeatures
 *     FsRtlQueryOpen
 *     MmIsDriverVerifying
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     VfFastIoCheckState
 *     VfFastIoSnapState
 */

NTSTATUS __fastcall IopQueryInformation(
        __int64 a1,
        struct _DEVICE_OBJECT *a2,
        __int64 a3,
        __int64 a4,
        char a5,
        _BYTE *a6)
{
  unsigned int *v9; // r12
  int v10; // esi
  PFAST_IO_DISPATCH FastIoDispatch; // rcx
  ULONG_PTR FastIoQueryOpen; // r13
  NTSTATUS result; // eax
  __int128 *v14; // rcx
  volatile void *v15; // rcx
  int Open; // eax
  struct _DRIVER_OBJECT *DriverObject; // r12
  ULONG SupportedFeatures; // [rsp+30h] [rbp-78h] BYREF
  __int128 Source; // [rsp+38h] [rbp-70h] BYREF
  __int128 v20; // [rsp+48h] [rbp-60h]
  __int64 v21; // [rsp+58h] [rbp-50h]

  v9 = 0LL;
  SupportedFeatures = 0;
  if ( !*(_BYTE *)(a1 + 208) )
  {
    *a6 = 0;
    v10 = 0;
    FastIoDispatch = a2->DriverObject->FastIoDispatch;
    if ( FastIoDispatch )
    {
      if ( FastIoDispatch->SizeOfFastIoDispatch > 0xC0 )
      {
        FastIoQueryOpen = (ULONG_PTR)FastIoDispatch->FastIoQueryOpen;
        if ( FastIoQueryOpen )
        {
          --*(_BYTE *)(a3 + 67);
          *(_QWORD *)(a3 + 184) -= 72LL;
          *(_QWORD *)(a4 + 40) = a2;
          if ( (MmVerifierData & 0x10) != 0 )
          {
            DriverObject = a2->DriverObject;
            if ( MmIsDriverVerifying(DriverObject) )
            {
              v9 = VfFastIoSnapState((__int64)DriverObject);
            }
            else
            {
              v9 = 0LL;
            }
          }
          *a6 = guard_dispatch_icall_no_overrides(a3, *(_QWORD *)(a1 + 104), a2);
          if ( v9 )
          {
            VfFastIoCheckState(v9, FastIoQueryOpen);
          }
          *(_QWORD *)(a1 + 168) = *(_QWORD *)(a3 + 112);
          if ( *a6 )
          {
            *(_DWORD *)(a1 + 32) = -1096154543;
            if ( !*(_BYTE *)(a1 + 139) )
            {
              Source = 0LL;
              v20 = 0LL;
              v21 = 0LL;
              v14 = *(__int128 **)(a1 + 104);
              Source = *v14;
              v20 = v14[1];
              LODWORD(v21) = *((_DWORD *)v14 + 12);
              v15 = *(volatile void **)(a1 + 96);
              if ( a5 )
              {
                RtlCopyToUser(v15, &Source, 0x28uLL);
              }
              else
              {
                RtlCopyVolatileMemory(v15, &Source, 0x28uLL);
              }
            }
          }
          else
          {
            *(_QWORD *)(a3 + 184) += 72LL;
            ++*(_BYTE *)(a3 + 67);
          }
        }
      }
    }
    return v10;
  }
  result = FsRtlGetSupportedFeatures(a2, &SupportedFeatures);
  if ( result >= 0 )
  {
    if ( (SupportedFeatures & 4) == 0 )
    {
      *a6 = 0;
      return 0;
    }
    --*(_BYTE *)(a3 + 67);
    *(_QWORD *)(a3 + 184) -= 72LL;
    Open = FsRtlQueryOpen(a2, a3, *(_QWORD *)(a1 + 112), a1 + 204, *(_DWORD *)(a1 + 200));
    v10 = Open;
    ++*(_BYTE *)(a3 + 67);
    *(_QWORD *)(a3 + 184) += 72LL;
    *(_QWORD *)(a1 + 168) = *(_QWORD *)(a3 + 112);
    if ( Open < 0 )
    {
      if ( Open == -1071906812 || Open == -1073741822 )
      {
        *a6 = 0;
        return 0;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 32) = -1096154543;
      *a6 = 1;
    }
    return v10;
  }
  return result;
}
