/*
 * XREFs of USBPORT_AllocateWorkItem @ 0x1800239C0
 * Callers:
 *     USBPORT_PnPAddDevice @ 0x1800352F0 (USBPORT_PnPAddDevice.c)
 *     USBPORT_AllocateIrpWorkItem @ 0x1800432C0 (USBPORT_AllocateIrpWorkItem.c)
 *     USBPORTRTPM_InitializeRtpmSm @ 0x180044A70 (USBPORTRTPM_InitializeRtpmSm.c)
 * Callees:
 *     <none>
 */

struct _IO_WORKITEM *__fastcall USBPORT_AllocateWorkItem(PVOID IoObject, char a2)
{
  ULONG v4; // eax
  int v5; // edx
  struct _IO_WORKITEM *v6; // rbx
  ULONG v7; // ecx
  struct _IO_WORKITEM *Pool2; // rax

  v4 = IoSizeofWorkItem();
  v5 = -(a2 != 0);
  v6 = 0LL;
  v7 = v4 + (v5 & 0x28);
  if ( v7 )
  {
    Pool2 = (struct _IO_WORKITEM *)ExAllocatePool2(64LL, v7, 1885500277LL);
    if ( Pool2 )
    {
      v6 = Pool2;
      if ( IoObject )
        IoInitializeWorkItem(IoObject, Pool2);
    }
  }
  return v6;
}
