/*
 * XREFs of MiLockVadShared
 * Callers:
 *     MiCleanCfg
 *     MiFinishPlaceholderVadReplacement
 *     MiHotPatchProcess
 *     MiObtainReferencedVadEx
 *     MiReturnLockedVadOrNextVa
 *     MiUserFault
 *     MmEnumerateAddressSpaceAndReferenceImages
 *     MmIsFileMapped
 *     NtAreMappedFilesTheSame
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

int __fastcall MiLockVadShared(__int64 a1, __int64 a2)
{
  volatile signed __int64 *v3; // rsi
  __int64 v4; // rdi
  int result; // eax

  --*(_WORD *)(a1 + 486);
  v3 = (volatile signed __int64 *)(a2 + 40);
  v4 = KeAbPreAcquire((struct _KTHREAD *)(a2 + 40), 0LL);
  if ( _InterlockedCompareExchange64(v3, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v3, 0LL, v4, v3);
  }
  if ( v4 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *(_BYTE *)(v4 + 33) |= 2u;
    }
    else
    {
      *(_BYTE *)(v4 + 10) = 1;
    }
  }
  result = *(_DWORD *)(a1 + 1448) | 0x4000;
  *(_DWORD *)(a1 + 1448) = result;
  return result;
}
