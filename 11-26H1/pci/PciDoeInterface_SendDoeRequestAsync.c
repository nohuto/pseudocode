/*
 * XREFs of PciDoeInterface_SendDoeRequestAsync @ 0x14007B470
 * Callers:
 *     <none>
 * Callees:
 *     PciDoeSendDoeRequest @ 0x14007AE68 (PciDoeSendDoeRequest.c)
 */

__int64 __fastcall PciDoeInterface_SendDoeRequestAsync(
        __int64 a1,
        unsigned __int16 a2,
        char a3,
        int a4,
        __int64 a5,
        struct _KEVENT *a6,
        _QWORD *a7)
{
  return PciDoeSendDoeRequest(*(PVOID *)(a1 + 16), *(_QWORD *)a1, a2, a3, a4, a5, a6, a7);
}
