/*
 * XREFs of PciFpbFdopRemoveNodeFromTree @ 0x140080FA8
 * Callers:
 *     PciFpbFdoDestroyNode @ 0x140080B68 (PciFpbFdoDestroyNode.c)
 * Callees:
 *     <none>
 */

void __fastcall PciFpbFdopRemoveNodeFromTree(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx

  v1 = *(_QWORD *)(a1 + 8);
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(v1 + 168), Executive, 0, 0, 0LL);
  if ( (*(_DWORD *)(a1 + 192) & 2) == 0 )
  {
    v3 = *(_QWORD *)(a1 + 16);
    v4 = *(_QWORD *)(v3 + 24);
    if ( v4 == a1 )
    {
      if ( *(_QWORD *)(v3 + 32) == a1 )
      {
        *(_QWORD *)(v3 + 24) = 0LL;
        *(_QWORD *)(*(_QWORD *)(a1 + 16) + 32LL) = 0LL;
      }
      else
      {
        *(_QWORD *)(v3 + 24) = *(_QWORD *)(a1 + 40);
      }
    }
    else
    {
      while ( v4 )
      {
        if ( *(_QWORD *)(v4 + 40) == a1 )
        {
          if ( *(_QWORD *)(v3 + 32) == a1 )
            *(_QWORD *)(v3 + 32) = v4;
          *(_QWORD *)(v4 + 40) = *(_QWORD *)(a1 + 40);
          break;
        }
        v4 = *(_QWORD *)(v4 + 40);
      }
    }
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 8) + 168LL), 0, 0);
  KeLeaveCriticalRegion();
}
