/*
 * XREFs of PciDoeInterface_SendDoeRequest @ 0x14007B320
 * Callers:
 *     <none>
 * Callees:
 *     PciDoeGetPreviousResponse @ 0x14007A61C (PciDoeGetPreviousResponse.c)
 *     PciDoeLockInstances @ 0x14007A6E8 (PciDoeLockInstances.c)
 *     PciDoeSendDoeRequest @ 0x14007AE68 (PciDoeSendDoeRequest.c)
 *     PciDoeUnlockInstances @ 0x14007AF18 (PciDoeUnlockInstances.c)
 */

__int64 __fastcall PciDoeInterface_SendDoeRequest(
        __int64 a1,
        unsigned __int16 a2,
        char a3,
        int a4,
        int a5,
        int a6,
        __int64 a7,
        void *a8)
{
  struct _KEVENT *Pool2; // rdi
  int PreviousResponse; // ebx
  __int64 v14; // r9
  __int64 v16; // [rsp+40h] [rbp-28h] BYREF
  __int64 v17; // [rsp+70h] [rbp+8h] BYREF

  LODWORD(v17) = 0;
  v16 = 0LL;
  Pool2 = (struct _KEVENT *)ExAllocatePool2(64LL, 24LL, 1114202960LL);
  if ( Pool2 )
  {
    PreviousResponse = PciDoeSendDoeRequest(*(PVOID *)(a1 + 16), *(_QWORD *)a1, a2, a3, a4, a5, Pool2, &v16);
    if ( PreviousResponse >= 0 )
    {
      PreviousResponse = KeWaitForSingleObject(Pool2, Executive, 0, 0, 0LL);
      if ( !PreviousResponse )
      {
        PciDoeLockInstances(*(_QWORD *)(a1 + 16));
        LOBYTE(v14) = 1;
        PreviousResponse = PciDoeGetPreviousResponse(
                             *(_QWORD *)(a1 + 16),
                             *(_QWORD *)a1,
                             v16,
                             v14,
                             a6,
                             &v17,
                             (_DWORD *)a7,
                             a8);
        PciDoeUnlockInstances(*(_QWORD *)(a1 + 16));
        if ( PreviousResponse >= 0 )
          PreviousResponse = v17;
      }
    }
    ExFreePoolWithTag(Pool2, 0x42696350u);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)PreviousResponse;
}
