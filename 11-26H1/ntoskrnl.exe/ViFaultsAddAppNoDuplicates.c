/*
 * XREFs of ViFaultsAddAppNoDuplicates
 * Callers:
 *     VfFaultsAddAllApps
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     memmove
 *     RtlInitUnicodeString
 *     RtlUpcaseUnicodeString
 *     ViFaultsIsAppTarget
 */

__int64 __fastcall ViFaultsAddAppNoDuplicates(void *Src, __int64 a2)
{
  size_t v2; // rdi
  UNICODE_STRING *Pool2; // rax
  UNICODE_STRING *v5; // rsi
  unsigned int v6; // ebx
  KIRQL v7; // bp
  UNICODE_STRING **v8; // rax

  v2 = 2 * a2;
  Pool2 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 2 * a2 + 34, 'AFfV');
  v5 = Pool2;
  if ( Pool2 )
  {
    memmove(&Pool2[2], Src, v2);
    *(unsigned __int16 *)((char *)&v5[2].Length + v2) = 0;
    RtlInitUnicodeString(v5 + 1, &v5[2].Length);
    RtlUpcaseUnicodeString(v5 + 1, v5 + 1, 0);
    v7 = KeAcquireSpinLockRaiseToDpc(&ViFaultInjectionLock);
    if ( (unsigned int)ViFaultsIsAppTarget((__int64)&v5[1]) )
    {
      ExFreePoolWithTag(v5, 0);
    }
    else
    {
      v8 = (UNICODE_STRING **)qword_140F09268;
      if ( *(PVOID **)qword_140F09268 != &ViFaultApplicationsList )
      {
        __fastfail(3u);
      }
      *(_QWORD *)&v5->Length = &ViFaultApplicationsList;
      v5->Buffer = (wchar_t *)v8;
      *v8 = v5;
      qword_140F09268 = (__int64)v5;
    }
    v6 = 0;
    KeReleaseSpinLock(&ViFaultInjectionLock, v7);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v6;
}
