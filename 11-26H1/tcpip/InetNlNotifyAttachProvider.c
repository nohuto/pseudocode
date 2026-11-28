/*
 * XREFs of InetNlNotifyAttachProvider @ 0x1401C40A0
 * Callers:
 *     <none>
 * Callees:
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     InetCreateAf @ 0x1401C3244 (InetCreateAf.c)
 */

__int64 __fastcall InetNlNotifyAttachProvider(void *a1, KSPIN_LOCK a2, __int64 a3)
{
  __int64 v3; // rdi
  __int16 v7; // ax
  KSPIN_LOCK *Pool2; // rbx
  int Af; // edi

  v3 = *(_QWORD *)(a3 + 32);
  if ( !v3 )
    return 3221226169LL;
  v7 = *(_WORD *)(v3 + 4);
  if ( v7 != 2 && v7 != 23 )
    return 3221226169LL;
  Pool2 = (KSPIN_LOCK *)ExAllocatePool2(64LL, *(unsigned int *)(a2 + 208), 1817079369LL);
  if ( !Pool2 )
    return 3221225626LL;
  Af = InetCreateAf(a2, *(_WORD *)(v3 + 4), a3, a1, *(void **)(a2 + 200), Pool2);
  if ( Af < 0 )
    ExFreePoolWithTag(Pool2, 0);
  else
    InetDereferenceAf(Pool2);
  return (unsigned int)Af;
}
