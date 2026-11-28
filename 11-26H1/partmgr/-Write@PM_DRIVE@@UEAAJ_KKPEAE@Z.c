/*
 * XREFs of ?Write@PM_DRIVE@@UEAAJ_KKPEAE@Z @ 0x140024190
 * Callers:
 *     <none>
 * Callees:
 *     ?PmSendIO@@YAJPEAU_DEVICE_OBJECT@@KPEAXKPEAT_LARGE_INTEGER@@@Z @ 0x1400219B0 (-PmSendIO@@YAJPEAU_DEVICE_OBJECT@@KPEAXKPEAT_LARGE_INTEGER@@@Z.c)
 */

NTSTATUS __fastcall PM_DRIVE::Write(PM_DRIVE *this, LARGE_INTEGER a2, ULONG a3, unsigned __int8 *a4)
{
  __int64 v4; // rcx
  LARGE_INTEGER v6; // [rsp+40h] [rbp+8h] BYREF

  v4 = *((_QWORD *)this + 73);
  v6 = a2;
  return PmSendIO(*(PDEVICE_OBJECT *)(v4 + 8), 4u, a4, a3, &v6);
}
