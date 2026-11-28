/*
 * XREFs of PciBridgeUpdateD3Availability @ 0x14001D090
 * Callers:
 *     PciDevice_Remove @ 0x140015DF0 (PciDevice_Remove.c)
 *     PciProcessBus @ 0x14009E444 (PciProcessBus.c)
 * Callees:
 *     <none>
 */

_UNKNOWN **__fastcall PciBridgeUpdateD3Availability(_BYTE *a1)
{
  _UNKNOWN **result; // rax
  __int64 v3; // rbx
  char v4; // bp
  char v5; // bl
  char v6; // si
  __int64 i; // rcx
  __int64 v8; // r8
  int v9; // eax
  char v10; // dl
  char v11; // cl
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  result = &retaddr;
  while ( (a1[920] & 0x40) != 0 )
  {
    v3 = *(_QWORD *)a1;
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(v3 + 200), Executive, 0, 0, 0LL);
    v4 = 0;
    v5 = 1;
    v6 = 0;
    for ( i = *(_QWORD *)(*(_QWORD *)a1 + 184LL); i; i = *(_QWORD *)(i + 152) )
    {
      if ( (*(_QWORD *)(i + 1712) & 0x20000LL) != 0 )
        v4 = 1;
      v5 = (*(_QWORD *)(i + 1712) & 0x40000LL) != 0 ? v5 : 0;
      if ( *(_BYTE *)(i + 52) == 1 && (*(_BYTE *)(i + 1740) & 1) != 0 )
        v6 = 1;
    }
    KeSetEvent((PRKEVENT)(*(_QWORD *)a1 + 200LL), 0, 0);
    KeLeaveCriticalRegion();
    v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 312LL) + 64LL);
    v9 = *(_DWORD *)(v8 + 1740);
    v10 = v9 & 1;
    v11 = v5 != 0 ? v4 : 0;
    if ( v6 )
    {
      v11 = 1;
    }
    else if ( !v11 )
    {
      result = (_UNKNOWN **)(v9 & 0xFFFFFFFE);
      goto LABEL_16;
    }
    result = (_UNKNOWN **)(v9 | 1u);
LABEL_16:
    *(_DWORD *)(v8 + 1740) = (_DWORD)result;
    if ( v11 )
    {
      if ( v10 )
        return result;
    }
    else if ( !v10 )
    {
      return result;
    }
    result = *(_UNKNOWN ***)(v8 + 144);
    a1 = result[22];
    if ( !a1 )
      return result;
  }
  return result;
}
