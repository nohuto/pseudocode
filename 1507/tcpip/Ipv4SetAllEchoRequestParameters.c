/*
 * XREFs of Ipv4SetAllEchoRequestParameters @ 0x1C00B1D30
 * Callers:
 *     <none>
 * Callees:
 *     IppFindEchoRequest @ 0x1C00A506C (IppFindEchoRequest.c)
 *     IppRemoveEchoRequest @ 0x1C00A59BC (IppRemoveEchoRequest.c)
 *     IppDereferenceEchoRequest @ 0x1C00A59EC (IppDereferenceEchoRequest.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00B1E18 (Ipv4SetEchoRequestCreate.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv4SetAllEchoRequestParameters(__int64 a1)
{
  KSPIN_LOCK *v2; // rbp
  _OWORD *v3; // rax
  __int128 v4; // xmm1
  unsigned int CurrentProcessId; // eax
  int v6; // ecx
  int v7; // ecx
  KIRQL v8; // r15
  __int64 v9; // rdx
  _QWORD *EchoRequest; // rax
  unsigned int v11; // esi
  __int64 v12; // rdi
  struct _MDL *v14; // rcx
  _BYTE v15[8]; // [rsp+20h] [rbp-48h] BYREF
  _OWORD v16[2]; // [rsp+28h] [rbp-40h] BYREF

  if ( *(_DWORD *)(a1 + 48) != 4 )
  {
    v2 = *(KSPIN_LOCK **)(*(_QWORD *)a1 + 32LL);
    v3 = *(_OWORD **)(a1 + 16);
    v4 = v3[1];
    v16[0] = *v3;
    v16[1] = v4;
    CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
    v6 = *(_DWORD *)(a1 + 48);
    DWORD2(v16[0]) = CurrentProcessId;
    v7 = v6 - 6;
    if ( !v7 )
      return (unsigned int)Ipv4SetEchoRequestCreate(a1, v2);
    if ( v7 == 1 )
    {
      v8 = KeAcquireSpinLockRaiseToDpc(v2 + 2218);
      EchoRequest = IppFindEchoRequest((__int64)(v2 + 2204), v9, v16);
      v11 = 0;
      v12 = (__int64)EchoRequest;
      if ( EchoRequest )
      {
        IppRemoveEchoRequest((__int64)EchoRequest);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v12);
        v14 = *(struct _MDL **)(v12 + 72);
        *(_DWORD *)(v12 + 68) |= 4u;
        if ( v14 )
        {
          MmUnlockPages(v14);
          IoFreeMdl(*(PMDL *)(v12 + 72));
        }
        KeAcquireSpinLockAtDpcLevel(v2 + 2220);
        RtlCleanupTimerWheelEntry(v2[2219], v12 + 32, v15);
        KeReleaseSpinLockFromDpcLevel(v2 + 2220);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
        KeReleaseSpinLock(v2 + 2218, v8);
        IppDereferenceEchoRequest(v12);
      }
      else
      {
        KeReleaseSpinLock(v2 + 2218, v8);
        return (unsigned int)-1073741275;
      }
      return v11;
    }
  }
  return 3221225485LL;
}
