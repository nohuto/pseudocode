/*
 * XREFs of ?PmPerfCounterStatUpdate@@YAXPEAU_PERF_PRIORITY_COUNTER@@PEAU_IRP@@PEAT_LARGE_INTEGER@@@Z @ 0x140002CC0
 * Callers:
 *     ?PmIoCompletion@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z @ 0x140001A20 (-PmIoCompletion@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall PmPerfCounterStatUpdate(struct _PERF_PRIORITY_COUNTER *a1, struct _IRP *a2, union _LARGE_INTEGER *a3)
{
  char v4; // cl

  v4 = **((_BYTE **)a2 + 23);
  switch ( v4 )
  {
    case 3:
      *(_QWORD *)a1 += *((_QWORD *)a2 + 7);
      ++*((_DWORD *)a1 + 12);
      *((_QWORD *)a1 + 2) += a3->QuadPart;
      break;
    case 4:
      *((_QWORD *)a1 + 1) += *((_QWORD *)a2 + 7);
      ++*((_DWORD *)a1 + 13);
      *((_QWORD *)a1 + 3) += a3->QuadPart;
      break;
    case 9:
      ++*((_DWORD *)a1 + 14);
      *((_QWORD *)a1 + 4) += a3->QuadPart;
      break;
  }
  if ( (*((_DWORD *)a2 + 4) & 8) != 0 )
    ++*((_DWORD *)a1 + 15);
}
