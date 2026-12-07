/*
 * XREFs of SleepstudyHelperCreateBlockerData
 * Callers:
 *     PopSleepstudyInitialize
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 *     RtlULongLongToULong
 *     SshpCopyDataEntry
 *     SshpFreeDataEntry
 *     SSHSupportAllocateNonPaged
 *     SSHSupportReleasePushLockExclusive
 */

__int64 __fastcall SleepstudyHelperCreateBlockerData(__int64 a1, __int128 *a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v9; // r15
  unsigned int i; // ecx
  __int64 v11; // rax
  NTSTATUS v12; // ebx
  SIZE_T v13; // rcx
  char *NonPaged; // rax
  struct _KLOCK_ENTRIES *v15; // r9
  char *v16; // rdi
  __int128 v17; // xmm0
  __int64 j; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  AutoBoost *v21; // rax
  void *v22; // rdx
  AutoBoost *v23; // rbp
  _QWORD *v24; // rax
  ULONG pulResult; // [rsp+70h] [rbp+8h] BYREF

  pulResult = 0;
  if ( a1 && a3 && a4 && (v9 = a5) != 0LL )
  {
    for ( i = 0; i < a3; ++i )
    {
      v11 = 32LL * i;
      if ( !*(_QWORD *)(v11 + a4 + 8) || !*(_WORD *)(v11 + a4) || !*(_QWORD *)(v11 + a4 + 24) )
      {
        return (unsigned int)-1073741811;
      }
    }
    v12 = RtlULongLongToULong(32LL * a3, &pulResult);
    if ( v12 >= 0 )
    {
      v13 = pulResult + 48;
      if ( (unsigned int)v13 < pulResult )
      {
        return (unsigned int)-1073741675;
      }
      else
      {
        NonPaged = (char *)SSHSupportAllocateNonPaged(v13, *(_DWORD *)(a1 + 24));
        v16 = NonPaged;
        if ( NonPaged )
        {
          v17 = *a2;
          *((_QWORD *)NonPaged + 2) = a1;
          *(_OWORD *)(NonPaged + 24) = v17;
          *((_QWORD *)NonPaged + 1) = NonPaged;
          *(_QWORD *)NonPaged = NonPaged;
          *((_DWORD *)NonPaged + 10) = 0;
          for ( j = 0LL; (unsigned int)j < a3; j = *((unsigned int *)v16 + 10) )
          {
            v12 = SshpCopyDataEntry(
                    *(_DWORD *)(a1 + 24),
                    (PCUNICODE_STRING)(32 * j + a4),
                    (PUNICODE_STRING)&v16[32 * j + 48]);
            if ( v12 < 0 )
            {
              SshpFreeDataEntry(v16, v19, v20, v15);
              return (unsigned int)v12;
            }
            ++*((_DWORD *)v16 + 10);
          }
          v21 = (AutoBoost *)KeAbPreAcquire(a1 + 16, 0LL, 0LL, v15);
          v23 = v21;
          if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 16), 0LL) )
          {
            ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 16), v21, (struct _KTHREAD *)(a1 + 16));
          }
          if ( v23 )
          {
            if ( (KiAbpGlobalState & 1) != 0 )
            {
              AutoBoost::KiAbpPostAcquire(v23, v22);
            }
            else
            {
              *((_BYTE *)v23 + 10) = 1;
            }
          }
          v24 = *(_QWORD **)(a1 + 176);
          if ( *v24 != a1 + 168 )
          {
            __fastfail(3u);
          }
          *(_QWORD *)v16 = a1 + 168;
          *((_QWORD *)v16 + 1) = v24;
          *v24 = v16;
          *(_QWORD *)(a1 + 176) = v16;
          SSHSupportReleasePushLockExclusive((volatile signed __int64 *)(a1 + 16));
          *v9 = v16;
          return 0;
        }
        else
        {
          return (unsigned int)-1073741670;
        }
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v12;
}
