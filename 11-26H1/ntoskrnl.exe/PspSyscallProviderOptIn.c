/*
 * XREFs of PspSyscallProviderOptIn
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     PspAttachProcessToSyscallProvider
 *     PspDereferenceSyscallProvider
 *     PspLockProcessExclusive
 *     PspLookupSyscallProviderById
 *     PspUnlockProcessExclusive
 */

__int64 __fastcall PspSyscallProviderOptIn(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  int v4; // eax
  int v7; // ebx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  struct _KLOCK_ENTRIES *v11; // r9
  _EX_RUNDOWN_REF *v12; // rsi
  __int64 v13; // rax
  unsigned __int64 Count; // rax
  struct _KTHREAD *CurrentThread; // rbx
  struct _KLOCK_ENTRIES *v16; // r9
  volatile signed __int32 *i; // rax
  __int64 v19; // [rsp+20h] [rbp-28h] BYREF
  int v20; // [rsp+28h] [rbp-20h]
  int v21; // [rsp+2Ch] [rbp-1Ch]
  _EX_RUNDOWN_REF *v22; // [rsp+50h] [rbp+8h] BYREF

  v4 = *(_DWORD *)(a1 + 1532);
  v22 = 0LL;
  if ( (v4 & 1) != 0 )
  {
    return (unsigned int)-1073741637;
  }
  else
  {
    v8 = PspLookupSyscallProviderById((_QWORD *)a2, (volatile signed __int64 **)&v22, a3, a4);
    v12 = v22;
    v7 = v8;
    if ( v8 >= 0 )
    {
      v13 = *(unsigned __int8 *)(a2 + 16);
      if ( (_BYTE)v13 || HIDWORD(v22[v13 + 11].Ptr) == -1 )
      {
        v7 = -1073741811;
      }
      else if ( _interlockedbittestandset((volatile signed __int32 *)(a1 + 1532), 0x19u) )
      {
        v7 = -1073741823;
      }
      else
      {
        if ( *(_QWORD *)(a1 + 1976) )
        {
          v7 = -1073741790;
        }
        else if ( ExAcquireRundownProtection_0(v12 + 7) )
        {
          Count = v12[5].Count;
          v21 = 0;
          if ( !Count
            || (v19 = *(_QWORD *)(a1 + 720),
                v20 = *(unsigned __int8 *)(a2 + 16),
                v7 = guard_dispatch_icall_no_overrides(a1, &v19),
                v7 >= 0) )
          {
            CurrentThread = KeGetCurrentThread();
            PspLockProcessExclusive(a1, (__int64)CurrentThread);
            PspAttachProcessToSyscallProvider((_QWORD *)a1, (__int64)v12, *(unsigned __int8 *)(a2 + 16), v16);
            for ( i = *(volatile signed __int32 **)(a1 + 880);
                  i != (volatile signed __int32 *)(a1 + 880);
                  i = *(volatile signed __int32 **)i )
            {
              _interlockedbittestandset(i - 350, 0x1Du);
            }
            PspUnlockProcessExclusive(a1, (__int64)CurrentThread);
            v7 = 0;
          }
          ExReleaseRundownProtection_0(v12 + 7);
        }
        else
        {
          v7 = -1073741738;
        }
        _interlockedbittestandreset((volatile signed __int32 *)(a1 + 1532), 0x19u);
      }
    }
    if ( v12 )
    {
      PspDereferenceSyscallProvider((__int64)v12, v9, v10, v11);
    }
  }
  return (unsigned int)v7;
}
