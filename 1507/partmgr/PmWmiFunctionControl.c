/*
 * XREFs of PmWmiFunctionControl @ 0x1C00146E0
 * Callers:
 *     <none>
 * Callees:
 *     PmWmiCounterDisable @ 0x1C0014680 (PmWmiCounterDisable.c)
 *     PmWmiCounterEnable @ 0x1C0014780 (PmWmiCounterEnable.c)
 */

NTSTATUS __fastcall PmWmiFunctionControl(_DEVICE_OBJECT *a1, _IRP *a2, int a3, int a4, char a5)
{
  __int64 v5; // rdi
  NTSTATUS v6; // ebx
  PVOID *v9; // rcx

  v5 = *((_QWORD *)a1 + 8);
  v6 = 0;
  if ( a3 || *(_DWORD *)(v5 + 168) == -1 )
  {
    v6 = -1073741163;
  }
  else if ( a4 == 1 )
  {
    v9 = (PVOID *)(v5 + 400);
    if ( a5 )
    {
      v6 = PmWmiCounterEnable(v9);
      *(_BYTE *)(v5 + 384) = v6 >= 0;
    }
    else
    {
      *(_BYTE *)(v5 + 384) = PmWmiCounterDisable(v9, 0, 0);
    }
  }
  return WmiCompleteRequest(a1, a2, v6, 0, 0);
}
