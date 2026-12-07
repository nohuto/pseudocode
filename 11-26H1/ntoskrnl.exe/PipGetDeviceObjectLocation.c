/*
 * XREFs of PipGetDeviceObjectLocation
 * Callers:
 *     IoReserveKsrPersistentMemoryEx
 *     PipMatchPersistentMemory
 *     PipMatchPersistentMemoryV1
 * Callees:
 *     _PnpGetObjectProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoAddTriageDumpDataBlock
 */

__int64 __fastcall PipGetDeviceObjectLocation(ULONG_PTR MaxDataSize, ULONG *a2, _QWORD *a3, SIZE_T a4)
{
  ULONG v5; // ecx
  __int64 v8; // rsi
  PVOID Pool2; // rdi
  int ObjectProperty; // ebx
  __int64 v12; // r8
  SIZE_T v13; // r9
  __int64 v14; // rcx
  _WORD *v15; // rcx
  __int64 v16; // r8
  SIZE_T v17; // r9
  __int64 v18; // rax
  __int64 v19; // rdi
  __int64 v20; // r8
  SIZE_T v21; // r9
  __int64 v22; // r8
  SIZE_T v23; // r9
  _WORD *v24; // rcx
  __int64 v25; // r8
  SIZE_T v26; // r9
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // r8
  SIZE_T v30; // r9
  SIZE_T NumberOfBytes; // [rsp+90h] [rbp+8h] BYREF
  int v32; // [rsp+A8h] [rbp+20h] BYREF

  v32 = 0;
  v5 = 0;
  LODWORD(NumberOfBytes) = 0;
  if ( !MaxDataSize )
  {
    goto LABEL_28;
  }
  v8 = *(_QWORD *)(*(_QWORD *)(MaxDataSize + 312) + 40LL);
  if ( !v8 || (*(_DWORD *)(v8 + 396) & 0x20000) != 0 )
  {
    IoAddTriageDumpDataBlock(MaxDataSize, (PVOID)*(unsigned __int16 *)(MaxDataSize + 2), (__int64)a3, a4);
    v14 = *(_QWORD *)(MaxDataSize + 8);
    if ( v14 )
    {
      IoAddTriageDumpDataBlock(v14, (PVOID)(unsigned int)*(__int16 *)(v14 + 2), v12, v13);
      v15 = (_WORD *)(*(_QWORD *)(MaxDataSize + 8) + 56LL);
      if ( *v15 )
      {
        IoAddTriageDumpDataBlock((__int64)v15, (PVOID)2, v12, v13);
        IoAddTriageDumpDataBlock(
          *(_QWORD *)(*(_QWORD *)(MaxDataSize + 8) + 64LL),
          (PVOID)*(unsigned __int16 *)(*(_QWORD *)(MaxDataSize + 8) + 56LL),
          v16,
          v17);
      }
    }
    v18 = *(_QWORD *)(MaxDataSize + 312);
    v19 = *(_QWORD *)(v18 + 40);
    if ( v19 )
    {
      IoAddTriageDumpDataBlock(*(_QWORD *)(v18 + 40), (PVOID)0x388, v12, v13);
      if ( *(_WORD *)(v19 + 40) )
      {
        IoAddTriageDumpDataBlock(v19 + 40, (PVOID)2, v20, v21);
        IoAddTriageDumpDataBlock(*(_QWORD *)(v19 + 48), (PVOID)*(unsigned __int16 *)(v19 + 40), v22, v23);
      }
      v24 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(MaxDataSize + 312) + 40LL) + 56LL);
      if ( *v24 )
      {
        IoAddTriageDumpDataBlock((__int64)v24, (PVOID)2, v20, v21);
        IoAddTriageDumpDataBlock(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(MaxDataSize + 312) + 40LL) + 64LL),
          (PVOID)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(MaxDataSize + 312) + 40LL) + 56LL),
          v25,
          v26);
      }
      v27 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(MaxDataSize + 312) + 40LL) + 16LL);
      if ( v27 && *(_WORD *)(v27 + 56) )
      {
        IoAddTriageDumpDataBlock(v27 + 56, (PVOID)2, v20, v21);
        v28 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(MaxDataSize + 312) + 40LL) + 16LL);
        IoAddTriageDumpDataBlock(*(_QWORD *)(v28 + 64), (PVOID)*(unsigned __int16 *)(v28 + 56), v29, v30);
      }
    }
LABEL_28:
    KeBugCheckEx(0xCAu, 2uLL, MaxDataSize, 0LL, 0LL);
  }
  Pool2 = 0LL;
  ObjectProperty = -1073741789;
  while ( ObjectProperty == -1073741789 )
  {
    ObjectProperty = PnpGetObjectProperty(
                       *(__int64 *)&PiPnpRtlCtx,
                       *(_QWORD *)(v8 + 48),
                       1u,
                       0LL,
                       0LL,
                       (__int64)&DEVPKEY_Device_LocationPaths,
                       &v32,
                       Pool2,
                       v5,
                       (__int64)&NumberOfBytes,
                       0);
    if ( ObjectProperty == -1073741789 )
    {
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 'apnP');
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'apnP');
      if ( !Pool2 )
      {
        return (unsigned int)-1073741670;
      }
    }
    v5 = NumberOfBytes;
  }
  if ( ObjectProperty < 0 )
  {
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 'apnP');
    }
  }
  else
  {
    *a2 = v5 >> 1;
    *a3 = Pool2;
  }
  return (unsigned int)ObjectProperty;
}
