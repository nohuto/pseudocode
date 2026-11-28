/*
 * XREFs of USBPORT_RundownAllHostControllers @ 0x1800257C8
 * Callers:
 *     USBPORTSVC_EtwEnableCallback @ 0x180025780 (USBPORTSVC_EtwEnableCallback.c)
 * Callees:
 *     USBPORT_RundownHostController @ 0x18001F200 (USBPORT_RundownHostController.c)
 */

__int64 **USBPORT_RundownAllHostControllers()
{
  KIRQL v0; // al
  _LIST_ENTRY *Flink; // rbx
  KIRQL v2; // di
  __int64 *i; // rbx
  __int64 *v4; // rbx
  __int64 **result; // rax
  _LIST_ENTRY *v6; // rcx
  _LIST_ENTRY *v7; // rdx
  __int64 *v8; // rax
  __int64 *v9; // [rsp+20h] [rbp-10h] BYREF
  _LIST_ENTRY *v10; // [rsp+28h] [rbp-8h]

  v10 = (_LIST_ENTRY *)&v9;
  v9 = (__int64 *)&v9;
  v0 = KeAcquireSpinLockRaiseToDpc(&USBPORT_GlobalsSpinLock);
  Flink = USBPORT_USB1fdoList.Flink;
  v2 = v0;
  while ( Flink != &USBPORT_USB1fdoList )
  {
    ObfReferenceObject(Flink[-329].Blink);
    v6 = v10;
    if ( (__int64 **)v10->Flink != &v9 )
LABEL_15:
      __fastfail(3u);
    Flink[1].Blink = v10;
    Flink[1].Flink = (_LIST_ENTRY *)&v9;
    v6->Flink = Flink + 1;
    v10 = Flink + 1;
    Flink = Flink->Flink;
  }
  for ( i = (__int64 *)USBPORT_USB2fdoList; i != &USBPORT_USB2fdoList; i = (__int64 *)*i )
  {
    ObfReferenceObject((PVOID)*(i - 657));
    v7 = v10;
    if ( (__int64 **)v10->Flink != &v9 )
      goto LABEL_15;
    i[3] = (__int64)v10;
    i[2] = (__int64)&v9;
    v7->Flink = (_LIST_ENTRY *)(i + 2);
    v10 = (_LIST_ENTRY *)(i + 2);
  }
  KeReleaseSpinLock(&USBPORT_GlobalsSpinLock, v2);
  while ( 1 )
  {
    v4 = v9;
    result = &v9;
    if ( v9 == (__int64 *)&v9 )
      return result;
    if ( (__int64 **)v9[1] != &v9 )
      goto LABEL_15;
    v8 = (__int64 *)*v9;
    if ( *(__int64 **)(*v9 + 8) != v9 )
      goto LABEL_15;
    v9 = (__int64 *)*v9;
    v8[1] = (__int64)&v9;
    USBPORT_RundownHostController(*(v4 - 659));
    ObfDereferenceObject((PVOID)*(v4 - 659));
  }
}
