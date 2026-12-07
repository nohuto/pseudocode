/*
 * XREFs of PipDmgRequestRestartOnBlockedDevice
 * Callers:
 *     PipDmgFlushQueueAndRestartDevices
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     PnpRequestDeviceAction
 */

__int64 __fastcall PipDmgRequestRestartOnBlockedDevice(_QWORD *Object, __int64 a2, __int64 a3, SIZE_T a4)
{
  __int64 v5; // r8
  SIZE_T v6; // r9
  __int64 v7; // rcx
  _WORD *v8; // rcx
  __int64 v9; // r8
  SIZE_T v10; // r9
  __int64 v11; // rax
  __int64 v12; // rbp
  __int64 v13; // r8
  SIZE_T v14; // r9
  __int64 v15; // r8
  SIZE_T v16; // r9
  _WORD *v17; // rcx
  __int64 v18; // r8
  SIZE_T v19; // r9
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // r8
  SIZE_T v23; // r9
  __int64 v24; // rax
  __int64 result; // rax
  __int64 v26; // r8
  SIZE_T v27; // r9
  __int64 v28; // rcx
  _WORD *v29; // rcx
  __int64 v30; // r8
  SIZE_T v31; // r9
  __int64 v32; // rax
  __int64 v33; // rbp
  __int64 v34; // r8
  SIZE_T v35; // r9
  __int64 v36; // r8
  SIZE_T v37; // r9
  _WORD *v38; // rcx
  __int64 v39; // r8
  SIZE_T v40; // r9
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // r8
  SIZE_T v44; // r9

  if ( PipDmaGuardPolicy == 3 )
  {
    if ( Object )
    {
      IoAddTriageDumpDataBlock((__int64)Object, (PVOID)*((unsigned __int16 *)Object + 1), a3, a4);
      v7 = Object[1];
      if ( v7 )
      {
        IoAddTriageDumpDataBlock(v7, (PVOID)(unsigned int)*(__int16 *)(v7 + 2), v5, v6);
        v8 = (_WORD *)(Object[1] + 56LL);
        if ( *v8 )
        {
          IoAddTriageDumpDataBlock((__int64)v8, (PVOID)2, v5, v6);
          IoAddTriageDumpDataBlock(
            *(_QWORD *)(Object[1] + 64LL),
            (PVOID)*(unsigned __int16 *)(Object[1] + 56LL),
            v9,
            v10);
        }
      }
      v11 = Object[39];
      v12 = *(_QWORD *)(v11 + 40);
      if ( v12 )
      {
        IoAddTriageDumpDataBlock(*(_QWORD *)(v11 + 40), (PVOID)0x388, v5, v6);
        if ( *(_WORD *)(v12 + 40) )
        {
          IoAddTriageDumpDataBlock(v12 + 40, (PVOID)2, v13, v14);
          IoAddTriageDumpDataBlock(*(_QWORD *)(v12 + 48), (PVOID)*(unsigned __int16 *)(v12 + 40), v15, v16);
        }
        v17 = (_WORD *)(*(_QWORD *)(Object[39] + 40LL) + 56LL);
        if ( *v17 )
        {
          IoAddTriageDumpDataBlock((__int64)v17, (PVOID)2, v13, v14);
          IoAddTriageDumpDataBlock(
            *(_QWORD *)(*(_QWORD *)(Object[39] + 40LL) + 64LL),
            (PVOID)*(unsigned __int16 *)(*(_QWORD *)(Object[39] + 40LL) + 56LL),
            v18,
            v19);
        }
        v20 = *(_QWORD *)(*(_QWORD *)(Object[39] + 40LL) + 16LL);
        if ( v20 )
        {
          if ( *(_WORD *)(v20 + 56) )
          {
            IoAddTriageDumpDataBlock(v20 + 56, (PVOID)2, v13, v14);
            v21 = *(_QWORD *)(*(_QWORD *)(Object[39] + 40LL) + 16LL);
            IoAddTriageDumpDataBlock(*(_QWORD *)(v21 + 64), (PVOID)*(unsigned __int16 *)(v21 + 56), v22, v23);
          }
        }
      }
    }
    KeBugCheckEx(0xCAu, 0x11uLL, (ULONG_PTR)Object, 0LL, 0LL);
  }
  if ( !Object )
  {
LABEL_32:
    KeBugCheckEx(0xCAu, 2uLL, (ULONG_PTR)Object, 0LL, 0LL);
  }
  v24 = *(_QWORD *)(Object[39] + 40LL);
  if ( !v24 || (*(_DWORD *)(v24 + 396) & 0x20000) != 0 )
  {
    IoAddTriageDumpDataBlock((__int64)Object, (PVOID)*((unsigned __int16 *)Object + 1), a3, a4);
    v28 = Object[1];
    if ( v28 )
    {
      IoAddTriageDumpDataBlock(v28, (PVOID)(unsigned int)*(__int16 *)(v28 + 2), v26, v27);
      v29 = (_WORD *)(Object[1] + 56LL);
      if ( *v29 )
      {
        IoAddTriageDumpDataBlock((__int64)v29, (PVOID)2, v26, v27);
        IoAddTriageDumpDataBlock(
          *(_QWORD *)(Object[1] + 64LL),
          (PVOID)*(unsigned __int16 *)(Object[1] + 56LL),
          v30,
          v31);
      }
    }
    v32 = Object[39];
    v33 = *(_QWORD *)(v32 + 40);
    if ( v33 )
    {
      IoAddTriageDumpDataBlock(*(_QWORD *)(v32 + 40), (PVOID)0x388, v26, v27);
      if ( *(_WORD *)(v33 + 40) )
      {
        IoAddTriageDumpDataBlock(v33 + 40, (PVOID)2, v34, v35);
        IoAddTriageDumpDataBlock(*(_QWORD *)(v33 + 48), (PVOID)*(unsigned __int16 *)(v33 + 40), v36, v37);
      }
      v38 = (_WORD *)(*(_QWORD *)(Object[39] + 40LL) + 56LL);
      if ( *v38 )
      {
        IoAddTriageDumpDataBlock((__int64)v38, (PVOID)2, v34, v35);
        IoAddTriageDumpDataBlock(
          *(_QWORD *)(*(_QWORD *)(Object[39] + 40LL) + 64LL),
          (PVOID)*(unsigned __int16 *)(*(_QWORD *)(Object[39] + 40LL) + 56LL),
          v39,
          v40);
      }
      v41 = *(_QWORD *)(*(_QWORD *)(Object[39] + 40LL) + 16LL);
      if ( v41 && *(_WORD *)(v41 + 56) )
      {
        IoAddTriageDumpDataBlock(v41 + 56, (PVOID)2, v34, v35);
        v42 = *(_QWORD *)(*(_QWORD *)(Object[39] + 40LL) + 16LL);
        IoAddTriageDumpDataBlock(*(_QWORD *)(v42 + 64), (PVOID)*(unsigned __int16 *)(v42 + 56), v43, v44);
      }
    }
    goto LABEL_32;
  }
  result = PnpRequestDeviceAction(Object, 0LL, 0LL, 0LL);
  if ( (int)result >= 0 )
  {
    return PnpRequestDeviceAction(Object, 0LL, 0LL, 0LL);
  }
  return result;
}
