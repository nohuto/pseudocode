/*
 * XREFs of PciD3ColdAuxPowerAndTimingDeviceInfoUnlink
 * Callers:
 *     PciDestroyDevice
 * Callees:
 *     <none>
 */

void __fastcall PciD3ColdAuxPowerAndTimingDeviceInfoUnlink(__int64 a1)
{
  _KEVENT *v2; // rdi
  _QWORD *v3; // rax
  __int64 v4; // rcx
  _QWORD *v5; // rdx

  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 1888), Executive, 0, 0, 0LL);
  v2 = *(_KEVENT **)(a1 + 1936);
  if ( v2 )
  {
    KeWaitForSingleObject(v2, Executive, 0, 0, 0LL);
    if ( *(_BYTE *)(a1 + 1920) )
    {
      v3 = (_QWORD *)(a1 + 1872);
      v4 = *(_QWORD *)(a1 + 1872);
      if ( *(_QWORD *)(v4 + 8) != a1 + 1872 || (v5 = *(_QWORD **)(a1 + 1880), (_QWORD *)*v5 != v3) )
      {
        __fastfail(3u);
      }
      *v5 = v4;
      *(_QWORD *)(v4 + 8) = v5;
      *(_QWORD *)(a1 + 1880) = a1 + 1872;
      *v3 = v3;
      *(_WORD *)(a1 + 1920) = 0;
      *(_QWORD *)(a1 + 1924) = 0LL;
    }
    KeSetEvent(v2, 0, 0);
  }
  KeSetEvent((PRKEVENT)(a1 + 1888), 0, 0);
  KeLeaveCriticalRegion();
}
