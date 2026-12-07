/*
 * XREFs of SeTokenSetNoChildProcessRestricted
 * Callers:
 *     PspSetNoChildProcessRestrictedPolicy
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 */

void SeTokenSetNoChildProcessRestricted(PACCESS_TOKEN Token, BOOLEAN UnlessSecure, BOOLEAN AuditOnly)
{
  struct _KTHREAD *CurrentThread; // rax
  int v7; // edx
  unsigned int v8; // edx
  unsigned int v9; // edx
  signed __int32 v10[18]; // [rsp+0h] [rbp-48h] BYREF

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(*((PERESOURCE *)Token + 6), 1u);
  _InterlockedOr(v10, 0);
  v7 = *((_DWORD *)Token + 50);
  if ( AuditOnly )
  {
    if ( (v7 & 0x80000) != 0 )
    {
      goto LABEL_6;
    }
    v9 = v7 | 0x200000;
  }
  else
  {
    v8 = v7 | 0x180000;
    if ( !UnlessSecure )
    {
      v8 = *((_DWORD *)Token + 50) & 0xFFE7FFFF | 0x80000;
    }
    v9 = v8 & 0xFFDFFFFF;
  }
  *((_DWORD *)Token + 50) = v9;
LABEL_6:
  *((_QWORD *)Token + 7) = _InterlockedIncrement64(&ExpLuid);
  _InterlockedOr(v10, 0);
  ExReleaseResourceLite(*((PERESOURCE *)Token + 6));
  KeLeaveCriticalRegion();
}
