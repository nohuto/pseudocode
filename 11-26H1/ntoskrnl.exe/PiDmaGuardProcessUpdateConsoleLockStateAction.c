/*
 * XREFs of PiDmaGuardProcessUpdateConsoleLockStateAction
 * Callers:
 *     PnpDeviceActionWorker
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     PiIommuIsDeviceSafeWhileConsoleLocked
 *     PipDmgSetIommuDomainPolicyAndNotifyHal
 */

__int64 __fastcall PiDmaGuardProcessUpdateConsoleLockStateAction(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG_PTR v3; // rbx
  SIZE_T v4; // r9
  __int64 v5; // r8
  SIZE_T v6; // r9
  __int64 v7; // rcx
  _WORD *v8; // rcx
  __int64 v9; // r8
  SIZE_T v10; // r9
  __int64 v11; // rax
  __int64 v12; // rsi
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
  __int64 v24; // rcx
  __int64 result; // rax
  bool IsDeviceSafeWhileConsoleLocked; // al
  __int64 v27; // rdx
  __int64 v28; // r9
  __int64 v29; // r8
  SIZE_T v30; // r9
  __int64 v31; // rcx
  _WORD *v32; // rcx
  __int64 v33; // r8
  SIZE_T v34; // r9
  __int64 v35; // rax
  __int64 v36; // rsi
  __int64 v37; // r8
  SIZE_T v38; // r9
  __int64 v39; // r8
  SIZE_T v40; // r9
  _WORD *v41; // rcx
  __int64 v42; // r8
  SIZE_T v43; // r9
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // r8
  SIZE_T v47; // r9

  v3 = *(_QWORD *)(a1 + 16);
  if ( !v3 )
  {
    goto LABEL_31;
  }
  v4 = *(_QWORD *)(*(_QWORD *)(v3 + 312) + 40LL);
  if ( !v4 || (*(_DWORD *)(v4 + 396) & 0x20000) != 0 )
  {
    IoAddTriageDumpDataBlock(*(_QWORD *)(a1 + 16), (PVOID)*(unsigned __int16 *)(v3 + 2), a3, v4);
    v31 = *(_QWORD *)(v3 + 8);
    if ( v31 )
    {
      IoAddTriageDumpDataBlock(v31, (PVOID)(unsigned int)*(__int16 *)(v31 + 2), v29, v30);
      v32 = (_WORD *)(*(_QWORD *)(v3 + 8) + 56LL);
      if ( *v32 )
      {
        IoAddTriageDumpDataBlock((__int64)v32, (PVOID)2, v29, v30);
        IoAddTriageDumpDataBlock(
          *(_QWORD *)(*(_QWORD *)(v3 + 8) + 64LL),
          (PVOID)*(unsigned __int16 *)(*(_QWORD *)(v3 + 8) + 56LL),
          v33,
          v34);
      }
    }
    v35 = *(_QWORD *)(v3 + 312);
    v36 = *(_QWORD *)(v35 + 40);
    if ( v36 )
    {
      IoAddTriageDumpDataBlock(*(_QWORD *)(v35 + 40), (PVOID)0x388, v29, v30);
      if ( *(_WORD *)(v36 + 40) )
      {
        IoAddTriageDumpDataBlock(v36 + 40, (PVOID)2, v37, v38);
        IoAddTriageDumpDataBlock(*(_QWORD *)(v36 + 48), (PVOID)*(unsigned __int16 *)(v36 + 40), v39, v40);
      }
      v41 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 312) + 40LL) + 56LL);
      if ( *v41 )
      {
        IoAddTriageDumpDataBlock((__int64)v41, (PVOID)2, v37, v38);
        IoAddTriageDumpDataBlock(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 312) + 40LL) + 64LL),
          (PVOID)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v3 + 312) + 40LL) + 56LL),
          v42,
          v43);
      }
      v44 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 312) + 40LL) + 16LL);
      if ( v44 && *(_WORD *)(v44 + 56) )
      {
        IoAddTriageDumpDataBlock(v44 + 56, (PVOID)2, v37, v38);
        v45 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 312) + 40LL) + 16LL);
        IoAddTriageDumpDataBlock(*(_QWORD *)(v45 + 64), (PVOID)*(unsigned __int16 *)(v45 + 56), v46, v47);
      }
    }
LABEL_31:
    KeBugCheckEx(0xCAu, 2uLL, v3, 0LL, 0LL);
  }
  if ( PipDmaGuardPolicy == 3 )
  {
    IoAddTriageDumpDataBlock(v3, (PVOID)*(unsigned __int16 *)(v3 + 2), a3, v4);
    v7 = *(_QWORD *)(v3 + 8);
    if ( v7 )
    {
      IoAddTriageDumpDataBlock(v7, (PVOID)(unsigned int)*(__int16 *)(v7 + 2), v5, v6);
      v8 = (_WORD *)(*(_QWORD *)(v3 + 8) + 56LL);
      if ( *v8 )
      {
        IoAddTriageDumpDataBlock((__int64)v8, (PVOID)2, v5, v6);
        IoAddTriageDumpDataBlock(
          *(_QWORD *)(*(_QWORD *)(v3 + 8) + 64LL),
          (PVOID)*(unsigned __int16 *)(*(_QWORD *)(v3 + 8) + 56LL),
          v9,
          v10);
      }
    }
    v11 = *(_QWORD *)(v3 + 312);
    v12 = *(_QWORD *)(v11 + 40);
    if ( v12 )
    {
      IoAddTriageDumpDataBlock(*(_QWORD *)(v11 + 40), (PVOID)0x388, v5, v6);
      if ( *(_WORD *)(v12 + 40) )
      {
        IoAddTriageDumpDataBlock(v12 + 40, (PVOID)2, v13, v14);
        IoAddTriageDumpDataBlock(*(_QWORD *)(v12 + 48), (PVOID)*(unsigned __int16 *)(v12 + 40), v15, v16);
      }
      v17 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 312) + 40LL) + 56LL);
      if ( *v17 )
      {
        IoAddTriageDumpDataBlock((__int64)v17, (PVOID)2, v13, v14);
        IoAddTriageDumpDataBlock(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 312) + 40LL) + 64LL),
          (PVOID)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v3 + 312) + 40LL) + 56LL),
          v18,
          v19);
      }
      v20 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 312) + 40LL) + 16LL);
      if ( v20 )
      {
        if ( *(_WORD *)(v20 + 56) )
        {
          IoAddTriageDumpDataBlock(v20 + 56, (PVOID)2, v13, v14);
          v21 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 312) + 40LL) + 16LL);
          IoAddTriageDumpDataBlock(*(_QWORD *)(v21 + 64), (PVOID)*(unsigned __int16 *)(v21 + 56), v22, v23);
        }
      }
    }
    KeBugCheckEx(0xCAu, 0x11uLL, v3, 0LL, 0LL);
  }
  v24 = *(_QWORD *)(v4 + 720);
  result = 3221225473LL;
  if ( v24 )
  {
    IsDeviceSafeWhileConsoleLocked = PiIommuIsDeviceSafeWhileConsoleLocked(v24);
    return PipDmgSetIommuDomainPolicyAndNotifyHal(v28, *(_DWORD *)(v27 + 40), !IsDeviceSafeWhileConsoleLocked);
  }
  return result;
}
