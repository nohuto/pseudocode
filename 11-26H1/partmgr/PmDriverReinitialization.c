/*
 * XREFs of PmDriverReinitialization @ 0x140021D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PmDriverReinitialization(struct _DRIVER_OBJECT *DriverObject, PVOID Context, ULONG Count)
{
  *(_BYTE *)(*((_QWORD *)PmControlObject + 8) + 169LL) = 0;
}
