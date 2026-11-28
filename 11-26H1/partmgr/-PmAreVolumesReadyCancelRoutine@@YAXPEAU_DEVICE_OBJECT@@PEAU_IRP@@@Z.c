/*
 * XREFs of ?PmAreVolumesReadyCancelRoutine@@YAXPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14000B060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PmAreVolumesReadyCancelRoutine(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  struct _KMUTANT *v2; // rbx
  struct _IRP **v4; // rdx
  struct _IRP **v5; // rax

  v2 = (struct _KMUTANT *)*((_QWORD *)a1 + 8);
  IoReleaseCancelSpinLock(*((_BYTE *)a2 + 69));
  KeWaitForSingleObject(&v2[1], Executive, 0, 0, 0LL);
  v4 = (struct _IRP **)*((_QWORD *)a2 + 21);
  if ( v4[1] != (struct _IRP *)((char *)a2 + 168)
    || (v5 = (struct _IRP **)*((_QWORD *)a2 + 22), *v5 != (struct _IRP *)((char *)a2 + 168)) )
  {
    __fastfail(3u);
  }
  *v5 = (struct _IRP *)v4;
  v4[1] = (struct _IRP *)v5;
  KeReleaseMutex(v2 + 1, 0);
  *((_DWORD *)a2 + 12) = -1073741536;
  *((_QWORD *)a2 + 7) = 0LL;
  IofCompleteRequest(a2, 0);
}
