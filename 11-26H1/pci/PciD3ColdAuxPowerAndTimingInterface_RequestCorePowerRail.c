/*
 * XREFs of PciD3ColdAuxPowerAndTimingInterface_RequestCorePowerRail @ 0x140089AC0
 * Callers:
 *     <none>
 * Callees:
 *     PciEvaluateDsmMethodForRequestCorePowerRail @ 0x14008B328 (PciEvaluateDsmMethodForRequestCorePowerRail.c)
 */

void __fastcall PciD3ColdAuxPowerAndTimingInterface_RequestCorePowerRail(
        ULONG_PTR BugCheckParameter1,
        unsigned __int8 a2)
{
  ULONG_PTR v2; // rbp
  __int64 v4; // rbx
  __int64 v5; // rdx
  ULONG_PTR v6; // r14
  char v7; // al
  int v8; // ecx
  char v9; // dl
  bool v10; // zf
  int v11; // eax
  int v12; // eax
  int v13; // eax

  v2 = a2;
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(BugCheckParameter1 + 1888), Executive, 0, 0, 0LL);
  v4 = *(_QWORD *)(BugCheckParameter1 + 1936);
  if ( v4 )
  {
    KeWaitForSingleObject((PVOID)v4, Executive, 0, 0, 0LL);
    v6 = *(unsigned int *)(v4 + 36);
    v7 = *(_BYTE *)(BugCheckParameter1 + 1921);
    if ( (_BYTE)v2 )
    {
      if ( !v7 )
      {
        v8 = *(_DWORD *)(v4 + 32);
        v9 = 1;
        v10 = v8 == 0;
        v11 = v8 + 1;
LABEL_9:
        *(_DWORD *)(v4 + 32) = v11;
        *(_BYTE *)(BugCheckParameter1 + 1921) = v9;
        if ( v10 )
        {
          LOBYTE(v5) = v2;
          v13 = PciEvaluateDsmMethodForRequestCorePowerRail(*(_QWORD *)(v4 + 24), v5, (unsigned int)v6);
          if ( v13 < 0 )
LABEL_11:
            KeBugCheckEx(0x4Cu, BugCheckParameter1, v13, v2, v6);
        }
      }
    }
    else if ( v7 )
    {
      v12 = *(_DWORD *)(v4 + 32);
      if ( !v12 )
      {
        v13 = -1073741675;
        goto LABEL_11;
      }
      v9 = 0;
      v11 = v12 - 1;
      v10 = v11 == 0;
      goto LABEL_9;
    }
    KeSetEvent((PRKEVENT)v4, 0, 0);
  }
  KeSetEvent((PRKEVENT)(BugCheckParameter1 + 1888), 0, 0);
  KeLeaveCriticalRegion();
}
