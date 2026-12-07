/*
 * XREFs of RaidReleaseNvmeIceKeyResources
 * Callers:
 *     RaidUnitCompleteRequest
 *     RaidUnitCompleteResetRequest
 *     RaidUnitProcessBusyRequest
 *     RaUnitAsyncError
 *     RaUnitStartIo
 *     RaUnitStartResetIo
 * Callees:
 *     Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall RaidReleaseNvmeIceKeyResources(__int64 a1, ULONG_PTR a2)
{
  __int64 v4; // rax

  if ( *(_DWORD *)(a2 + 800) != -1 )
  {
    if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
    {
      v4 = *(_QWORD *)(a1 + 3608);
    }
    else
    {
      v4 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 6256LL);
    }
    if ( _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v4 + 80) + 72LL * *(unsigned int *)(a2 + 800) + 36)) < 0 )
    {
      KeBugCheckEx(0x176u, 2uLL, 1uLL, a2, v4 + 64);
    }
  }
  return 0LL;
}
