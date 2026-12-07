/*
 * XREFs of SepBlockAccessForLogonSession
 * Callers:
 *     SepRmInteractiveLogoffLogonSessionCompletedWrkr
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     PsGetCurrentServerSilo
 */

__int64 __fastcall SepBlockAccessForLogonSession(_DWORD *a1)
{
  unsigned __int64 v2; // rdx
  __int64 v3; // rbx
  struct _KTHREAD *CurrentThread; // rax
  _ERESOURCE *v5; // rsi
  unsigned int v6; // ebx

  v2 = (unsigned __int64)(unsigned int)(1529154084 * *a1) >> 28;
  v3 = SepLogonSessions + 8 * v2;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v5 = (_ERESOURCE *)((char *)&SepRmDbLock + 104 * (v2 & 3));
  ExAcquireResourceExclusiveLite(v5, 1u);
  while ( 1 )
  {
    v3 = *(_QWORD *)v3;
    if ( !v3 )
    {
      break;
    }
    if ( *(PESILO *)(v3 + 192) == PsGetCurrentServerSilo()
      && *a1 == *(_DWORD *)(v3 + 8)
      && a1[1] == *(_DWORD *)(v3 + 12) )
    {
      *(_DWORD *)(v3 + 40) |= 0x20u;
      v6 = 0;
      goto LABEL_8;
    }
  }
  v6 = -1073741729;
LABEL_8:
  ExReleaseResourceLite(v5);
  KeLeaveCriticalRegion();
  return v6;
}
