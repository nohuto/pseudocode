/*
 * XREFs of NtfsGetReadReservedStack
 * Callers:
 *     NtfsCommonReadOnNewStack
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetReadReservedStack(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  int v6; // eax
  BOOL v7; // ebp

  v3 = 0;
  v4 = *(_QWORD *)(a2 + 184);
  v6 = *(_DWORD *)(v4 + 8);
  if ( v6 )
  {
    if ( v6 == 6 )
    {
      if ( a1 != *(_QWORD *)(a1 + 144) || !LOBYTE(IoGetTopLevelIrp()->Type) )
      {
        v3 = (ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 104LL) + 64LL)) != 0) + 6;
      }
    }
    else if ( v6 == 2 )
    {
      if ( a1 != *(_QWORD *)(a1 + 144) || !LOBYTE(IoGetTopLevelIrp()->Type) )
      {
        v3 = (ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 104LL) + 64LL)) != 0) + 8;
      }
    }
    else
    {
      v7 = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v4 + 104) + 64LL)) != 0;
      if ( IoGetTopLevelIrp()->AssociatedIrp.MasterIrp == (_IRP *)7
        || (v3 = v7, *(_QWORD *)(a2 + 16))
        && ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 184) + 112LL)) )
      {
        v3 = v7 | 2;
      }
    }
  }
  else if ( a1 != *(_QWORD *)(a1 + 144) || !LOBYTE(IoGetTopLevelIrp()->Type) )
  {
    v3 = (ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 104LL) + 64LL)) != 0) + 4;
  }
  return *(_QWORD *)(*((_QWORD *)NtfsReserveStacksRead + *(unsigned int *)(*(_QWORD *)(a1 + 104) + 8000LL) + 2)
                   + 8LL * v3);
}
