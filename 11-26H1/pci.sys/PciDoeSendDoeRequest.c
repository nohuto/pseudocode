/*
 * XREFs of PciDoeSendDoeRequest
 * Callers:
 *     PciDoeInterface_SendDoeRequest
 *     PciDoeInterface_SendDoeRequestAsync
 * Callees:
 *     PciDoeAllocateRequest
 *     PciDoeLockInstances
 *     PciDoeQueueRequest
 *     PciDoeUnlockInstances
 */

__int64 __fastcall PciDoeSendDoeRequest(
        char *Context,
        __int64 a2,
        __int16 a3,
        char a4,
        int a5,
        __int64 a6,
        PRKEVENT Event,
        char **a8)
{
  unsigned int v12; // ebx
  char **Request; // rax

  PciDoeLockInstances((__int64)Context);
  v12 = 0;
  if ( Context[2816] )
  {
    PciDoeUnlockInstances((__int64)Context);
    Request = (char **)PciDoeAllocateRequest(a3, a4, a5, a6, Event, a2);
    if ( Request )
    {
      *a8 = PciDoeQueueRequest(Context, Request);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    PciDoeUnlockInstances((__int64)Context);
    return (unsigned int)-1073740758;
  }
  return v12;
}
