/*
 * XREFs of ?Seek@CFilePlaceholderRemoteStream@@UEAAJT_LARGE_INTEGER@@KPEAT_ULARGE_INTEGER@@@Z @ 0x180476E80
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x1800A3CF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B1594 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 */

__int64 __fastcall CFilePlaceholderRemoteStream::Seek(
        CFilePlaceholderRemoteStream *this,
        union _LARGE_INTEGER a2,
        int a3,
        union _ULARGE_INTEGER *a4)
{
  int v7; // ebx
  int v8; // edi
  unsigned int v9; // eax
  unsigned int LowPart; // eax
  _RTL_CRITICAL_SECTION *v12; // [rsp+40h] [rbp+8h] BYREF
  union _LARGE_INTEGER v13; // [rsp+48h] [rbp+10h]

  v13 = a2;
  if ( a4 )
    a4->QuadPart = 0LL;
  v7 = -2144927471;
  if ( *((_DWORD *)this + 44) != -2144927471 )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)this + 64), &v12);
    v7 = 0;
    if ( !a3 )
    {
      LowPart = v13.LowPart;
      goto LABEL_12;
    }
    v8 = a3 - 1;
    if ( v8 )
    {
      if ( v8 != 1 )
        goto LABEL_16;
      v9 = *((_DWORD *)this + 32);
      if ( v9 >= v13.LowPart )
      {
        LowPart = v9 - v13.LowPart;
LABEL_12:
        if ( v7 < 0 )
        {
LABEL_17:
          Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v12);
          return (unsigned int)v7;
        }
        if ( (unsigned __int64)LowPart <= *((_QWORD *)this + 16) )
        {
          v7 = 0;
          *((_QWORD *)this + 15) = LowPart;
          if ( a4 )
            a4->QuadPart = LowPart;
          goto LABEL_17;
        }
LABEL_16:
        v7 = -2147287039;
        goto LABEL_17;
      }
    }
    else
    {
      LowPart = *((_DWORD *)this + 30) + v13.LowPart;
      if ( LowPart >= *((_DWORD *)this + 30) )
        goto LABEL_12;
    }
    LowPart = -1;
    v7 = -2147024362;
    goto LABEL_12;
  }
  return (unsigned int)v7;
}
