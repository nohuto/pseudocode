/*
 * XREFs of PnprIdentifyUnits
 * Callers:
 *     PnpReplacePartitionUnit
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PnpQueryInterface
 */

__int64 __fastcall PnprIdentifyUnits(_QWORD *Object, _QWORD *a2, _QWORD *a3, __int64 a4)
{
  int Interface; // ebx
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // ecx
  int v11; // ecx
  __int64 v12; // rcx
  int v13; // eax
  int v14; // eax
  __int64 v15; // rcx
  int v16; // eax
  int v17; // eax
  _OWORD v19[2]; // [rsp+30h] [rbp-39h] BYREF
  __int128 v20; // [rsp+50h] [rbp-19h]
  __int64 v21; // [rsp+60h] [rbp-9h]
  _OWORD v22[2]; // [rsp+68h] [rbp-1h] BYREF
  __int128 v23; // [rsp+88h] [rbp+1Fh]
  __int64 v24; // [rsp+98h] [rbp+2Fh]

  v21 = 0LL;
  v24 = 0LL;
  memset(v19, 0, sizeof(v19));
  v20 = 0LL;
  memset(v22, 0, sizeof(v22));
  v23 = 0LL;
  Interface = PnpQueryInterface(a2, (ULONG_PTR)&GUID_PARTITION_UNIT_INTERFACE_STANDARD, 1u, 0x38u, 0LL, (USHORT *)v19);
  if ( Interface < 0 )
  {
    v8 = PnprContext;
    v9 = 3LL;
    v10 = *(_DWORD *)(PnprContext + 33288);
    if ( !v10 )
    {
      v10 = 1192;
    }
    *(_DWORD *)(PnprContext + 33288) = v10;
    v11 = *(_DWORD *)(v8 + 33292);
    if ( !v11 )
    {
      v11 = 3;
    }
    *(_DWORD *)(v8 + 33292) = v11;
    goto LABEL_28;
  }
  Interface = PnpQueryInterface(
                Object,
                (ULONG_PTR)&GUID_PARTITION_UNIT_INTERFACE_STANDARD,
                1u,
                0x38u,
                0LL,
                (USHORT *)v22);
  if ( Interface >= 0 )
  {
    if ( (_QWORD)v23 && (_QWORD)v20 && v21 )
    {
      Interface = guard_dispatch_icall_no_overrides(*((__int64 *)&v22[0] + 1), a3);
      if ( Interface < 0 )
      {
        v8 = 1224LL;
        goto LABEL_9;
      }
      Interface = guard_dispatch_icall_no_overrides(*((__int64 *)&v19[0] + 1), a4);
      if ( Interface < 0 )
      {
        v8 = 1232LL;
        goto LABEL_9;
      }
      if ( (unsigned __int8)guard_dispatch_icall_no_overrides(*((__int64 *)&v19[0] + 1), *a3) )
      {
        Interface = 0;
        goto LABEL_28;
      }
      v15 = PnprContext;
      v16 = *(_DWORD *)(PnprContext + 33288);
      if ( !v16 )
      {
        v16 = 1245;
      }
      v8 = 4LL;
      *(_DWORD *)(PnprContext + 33288) = v16;
      v17 = *(_DWORD *)(v15 + 33292);
      if ( !v17 )
      {
        v17 = 4;
      }
      *(_DWORD *)(v15 + 33292) = v17;
    }
    Interface = -1073741811;
    goto LABEL_28;
  }
  v8 = 1204LL;
LABEL_9:
  v12 = PnprContext;
  v9 = 3LL;
  v13 = *(_DWORD *)(PnprContext + 33288);
  if ( !v13 )
  {
    v13 = v8;
  }
  *(_DWORD *)(PnprContext + 33288) = v13;
  v14 = *(_DWORD *)(v12 + 33292);
  if ( !v14 )
  {
    v14 = 3;
  }
  *(_DWORD *)(v12 + 33292) = v14;
LABEL_28:
  if ( *((_QWORD *)&v19[0] + 1) )
  {
    guard_dispatch_icall_no_overrides(*((__int64 *)&v19[0] + 1), v8, v9);
  }
  if ( *((_QWORD *)&v22[0] + 1) )
  {
    guard_dispatch_icall_no_overrides(*((__int64 *)&v22[0] + 1), v8, v9);
  }
  return (unsigned int)Interface;
}
