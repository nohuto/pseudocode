/*
 * XREFs of ViCreateProcessCallbackInternal
 * Callers:
 *     VfCreateProcessCallback
 * Callees:
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     ObfDereferenceObjectWithTag
 *     PsGetAllocatedFullProcessImageName
 *     PsLookupProcessByProcessId
 *     RtlUpcaseUnicodeString
 *     ViFaultsIsAppTarget
 */

void __fastcall ViCreateProcessCallbackInternal(void *a1, char a2)
{
  volatile signed __int32 *p_Lock; // rbx
  PVOID v3; // rdi
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // r8
  unsigned __int64 i; // rcx
  KIRQL v7; // si
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-10h] BYREF
  PEPROCESS Process; // [rsp+60h] [rbp+30h] BYREF
  PVOID P; // [rsp+68h] [rbp+38h] BYREF

  if ( a2 )
  {
    Process = 0LL;
    P = 0LL;
    DestinationString = 0LL;
    if ( PsLookupProcessByProcessId(a1, &Process) >= 0 )
    {
      p_Lock = &Process->Header.Lock;
      if ( (int)PsGetAllocatedFullProcessImageName((__int64)Process, &P) >= 0 )
      {
        v3 = P;
        v4 = *(unsigned __int16 *)P;
        if ( (_WORD)v4 )
        {
          v5 = *((_QWORD *)P + 1);
          for ( i = v5 + 2 * ((v4 >> 1) - 1); i >= v5 && *(_WORD *)i != 92; i -= 2LL )
          {
            ;
          }
          Process = (PEPROCESS)(i + 2);
          *(_DWORD *)((char *)&DestinationString.Buffer + 2) = (i + 2) >> 16;
          HIWORD(DestinationString.Buffer) = (i + 2) >> 48;
          DestinationString.Length = v5 + v4 - (i + 2);
          DestinationString.MaximumLength = DestinationString.Length;
          LOWORD(DestinationString.Buffer) = i + 2;
        }
        else
        {
          DestinationString = *(UNICODE_STRING *)P;
        }
        RtlUpcaseUnicodeString(&DestinationString, &DestinationString, 0);
        v7 = KeAcquireSpinLockRaiseToDpc(&ViFaultInjectionLock);
        if ( (unsigned int)ViFaultsIsAppTarget((__int64)&DestinationString) )
        {
          _InterlockedOr(p_Lock + 124, 0x10000u);
        }
        KeReleaseSpinLock(&ViFaultInjectionLock, v7);
        ExFreePoolWithTag(v3, 0);
      }
      ObfDereferenceObjectWithTag((PVOID)p_Lock, 'tlfD');
    }
  }
}
