/*
 * XREFs of PciDoeInterface_SendDoeRequestAsync
 * Callers:
 *     <none>
 * Callees:
 *     PciDoeSendDoeRequest
 */

__int64 __fastcall PciDoeInterface_SendDoeRequestAsync(
        __int64 a1,
        __int16 a2,
        char a3,
        int a4,
        __int64 a5,
        _KEVENT *a6,
        char **a7)
{
  return PciDoeSendDoeRequest(*(char **)(a1 + 16), *(_QWORD *)a1, a2, a3, a4, a5, a6, a7);
}
