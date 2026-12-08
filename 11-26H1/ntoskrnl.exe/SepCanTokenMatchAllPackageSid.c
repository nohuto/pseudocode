/*
 * XREFs of SepCanTokenMatchAllPackageSid
 * Callers:
 *     SepMatchPackage
 *     SeQueryInformationToken
 * Callees:
 *     __security_check_cookie
 *     AuthzBasepQuerySecurityAttributeAndValues
 *     ExpAcquireResourceSharedLite
 *     ExpFastResourceLegacyAcquireShared
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 */

_BOOL8 __fastcall SepCanTokenMatchAllPackageSid(__int64 a1)
{
  char v2; // bl
  struct _KTHREAD *CurrentThread; // rax
  _ERESOURCE *v4; // rcx
  UCHAR ReservedLowFlags; // dl
  bool v6; // di
  unsigned __int8 CurrentIrql; // dl
  struct _KTHREAD *v9; // r8
  _QWORD v10[4]; // [rsp+30h] [rbp-68h] BYREF
  __int128 v11; // [rsp+50h] [rbp-48h]
  __int128 v12; // [rsp+60h] [rbp-38h]
  __int64 v13; // [rsp+70h] [rbp-28h]

  v10[0] = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v10[3] = L"WIN://NOALLAPPPKG";
  v2 = 0;
  v10[1] = *(_QWORD *)(a1 + 776);
  v13 = 0LL;
  v10[2] = 2359330LL;
  if ( KeGetCurrentIrql() < 2u )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v4 = *(_ERESOURCE **)(a1 + 48);
    ReservedLowFlags = v4->ReservedLowFlags;
    if ( (ReservedLowFlags & 0x41) == 1 )
    {
      KeBugCheckEx(0x1C6u, 0xFuLL, (ULONG_PTR)v4, 0LL, 0LL);
    }
    if ( (ReservedLowFlags & 1) != 0 )
    {
      CurrentIrql = KeGetCurrentIrql();
      v9 = KeGetCurrentThread();
      if ( CurrentIrql > 1u )
      {
        KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, 1uLL, 0LL);
      }
      if ( (v9->ApcState.InProgressFlags & 2) != 0 )
      {
        KeBugCheckEx(0x1C6u, 6uLL, 0LL, 0LL, 0LL);
      }
      if ( !CurrentIrql && (v9->MiscFlags & 0x400) == 0 && !v9->WaitBlock[3].SpareLong )
      {
        KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
      }
    }
    if ( (v4->ReservedLowFlags & 1) != 0 )
    {
      ExpFastResourceLegacyAcquireShared((__int64 *)v4, 1);
    }
    else
    {
      ExpAcquireResourceSharedLite(v4, 1);
    }
    v2 = 1;
  }
  v6 = 1;
  if ( (int)AuthzBasepQuerySecurityAttributeAndValues((__int64)v10) >= 0 )
  {
    v6 = *(_QWORD *)v12 == 0LL;
  }
  if ( v2 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 48));
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
  return v6;
}
