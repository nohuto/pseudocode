/*
 * XREFs of MmSecureVirtualMemoryAgainstWrites
 * Callers:
 *     AlpcpExposeViewAttributeInSenderContext
 *     AlpcpPrepareViewForDelivery
 * Callees:
 *     __security_check_cookie
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiAddSecureEntry
 *     MiCheckSecuredVad
 *     MiIsRangeFullyCommitted
 *     MiObtainReferencedVadEx
 *     MiReadVadFlags
 *     MiReadVadFlags2
 *     MiSetReadOnlyOnSectionView
 *     MiUnlockAndDereferenceVad
 *     MiUnsecureVirtualMemoryAgainstWrites
 *     MiVadMapsLargeImage
 *     MiVadSupportsPrivateCommit
 */

__int64 __fastcall MmSecureVirtualMemoryAgainstWrites(_KPROCESS *a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rbp
  __int64 v6; // rsi
  _KPROCESS *Process; // r15
  __int64 v8; // rax
  ULONG_PTR v9; // rdi
  unsigned __int64 v10; // r14
  ULONG_PTR v11; // rcx
  int VadFlags; // ebx
  __int64 v13; // rcx
  int OnlyOnSectionView; // [rsp+30h] [rbp-88h] BYREF
  _KPROCESS *v16; // [rsp+38h] [rbp-80h]
  _KAPC_STATE ApcState; // [rsp+40h] [rbp-78h] BYREF

  v16 = a1;
  OnlyOnSectionView = 0;
  v3 = a2 & 0xFFFFFFFFFFFFF000uLL;
  memset(&ApcState, 0, sizeof(ApcState));
  if ( (a2 & 0xFFFFFFFFFFFFF000uLL) != a2 || (a3 & 0xFFF) != 0 )
  {
    return 0LL;
  }
  v6 = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  if ( Process == a1 )
  {
    Process = 0LL;
  }
  else
  {
    KeStackAttachProcess(a1, &ApcState);
  }
  v8 = MiObtainReferencedVadEx(v3, 0LL, &OnlyOnSectionView);
  v9 = v8;
  if ( v8 )
  {
    v10 = (a2 + a3 - 1) | 0xFFF;
    if ( v10 >> 12 <= (*(unsigned int *)(v8 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v8 + 33) << 32)) )
    {
      if ( (unsigned int)MiVadSupportsPrivateCommit(v8) )
      {
        VadFlags = MiReadVadFlags(v9);
        if ( (VadFlags & 2) == 0
          || (OnlyOnSectionView = MiCheckSecuredVad(v11, a2, a3, 1u, 0, 0LL), OnlyOnSectionView >= 0) )
        {
          if ( (VadFlags & 0x80000) == 0
            && (MiReadVadFlags2(v9) & 4) == 0
            && (MmCompatibleProtectionMask[(unsigned __int8)VadFlags >> 5] | 0x702) == (MmCompatibleProtectionMask[(unsigned __int8)VadFlags >> 5] | 0x700)
            && ((*(_DWORD *)(**(_QWORD **)(v9 + 80) + 56LL) & 0xA0) == 0x80
             || !MiVadMapsLargeImage(v9) && (unsigned int)MiIsRangeFullyCommitted(v13, v3, v10)) )
          {
            OnlyOnSectionView = MiSetReadOnlyOnSectionView((__int64)v16, v9, v3, v10);
            if ( OnlyOnSectionView >= 0 )
            {
              v6 = MiAddSecureEntry(v9, v3, v10, -1073741823, 0);
              if ( !v6 )
              {
                MiUnsecureVirtualMemoryAgainstWrites(v9, v3, v10);
              }
            }
          }
        }
      }
    }
    MiUnlockAndDereferenceVad(v9);
  }
  if ( Process )
  {
    KiUnstackDetachProcess((__int64)&ApcState, 0);
  }
  if ( v6 )
  {
    return qword_140E2DA00 ^ v6;
  }
  return v6;
}
