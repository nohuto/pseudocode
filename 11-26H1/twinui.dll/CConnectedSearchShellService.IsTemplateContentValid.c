/*
 * XREFs of ?IsTemplateContentValid@CConnectedSearchShellService@@UEAAJPEBGPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?BinarySearch@?$CSimpleStringArrayBase@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJPEBGPEA_K@Z
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 */

__int64 __fastcall CConnectedSearchShellService::IsTemplateContentValid(
        CConnectedSearchShellService *this,
        const unsigned __int16 *a2,
        int *a3)
{
  __int64 result; // rax
  RTL_SRWLOCK *v7; // rdi
  BOOL v8; // eax
  unsigned __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v10; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0;
  result = CConnectedSearchShellService::_EnsureDownloaderInitialized((CConnectedSearchShellService *)((char *)this - 144));
  if ( (int)result >= 0 )
  {
    v7 = (RTL_SRWLOCK *)*((_QWORD *)this + 70);
    Microsoft::WRL::Wrappers::SRWLock::LockShared(&v10, v7 + 21);
    v9 = 0LL;
    v8 = (int)CSimpleStringArrayBase<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearch(
                &v7[26].Ptr,
                a2,
                &v9) >= 0
      || (int)CSimpleStringArrayBase<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearch(
                &v7[30].Ptr,
                a2,
                &v9) >= 0;
    *a3 = v8;
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v10);
    return 0LL;
  }
  return result;
}
