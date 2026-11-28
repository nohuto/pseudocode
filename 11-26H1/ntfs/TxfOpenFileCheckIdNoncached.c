/*
 * XREFs of TxfOpenFileCheckIdNoncached @ 0x1401EEECC
 * Callers:
 *     TxfOpenFileCheckId @ 0x1401EDE3C (TxfOpenFileCheckId.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1401E7A28 (TxfConvertTxfFileIdToMungedName.c)
 *     TxfOpenFileCheckId @ 0x1401EDE3C (TxfOpenFileCheckId.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1401EF9D4 (TxfOpenByNameInParentWithHandle.c)
 *     TxfOpenByNameInTxfSubdir @ 0x1401EFF8C (TxfOpenByNameInTxfSubdir.c)
 */

__int64 __fastcall TxfOpenFileCheckIdNoncached(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        char a5,
        HANDLE *a6,
        PVOID *Object)
{
  __int16 v10; // ax
  unsigned __int16 v11; // r13
  int v12; // ebx
  NTSTATUS v13; // eax
  NTSTATUS v14; // ebx
  unsigned __int8 v16; // al
  __int64 v17; // rsi
  int HandleInformation; // [rsp+28h] [rbp-B0h]
  int v19[2]; // [rsp+50h] [rbp-88h] BYREF
  __int64 v20; // [rsp+58h] [rbp-80h]
  __int64 v21; // [rsp+60h] [rbp-78h]
  __int128 v22; // [rsp+68h] [rbp-70h] BYREF
  _BYTE v23[32]; // [rsp+78h] [rbp-60h] BYREF

  v21 = a1;
  v20 = a2;
  v22 = 0LL;
  *(_QWORD *)v19 = 0LL;
  v10 = *(_WORD *)(a4 + 8);
  v11 = 2 * v10;
  if ( 2 * v10 )
    v12 = a3 + *(unsigned __int16 *)(a4 + 10);
  else
    v12 = 0;
  if ( *(_QWORD *)a4 )
  {
    if ( v10 )
    {
      TxfOpenFileCheckId(a1, (PRTL_AVL_TABLE *)a2, 0LL, (unsigned __int64 *)&v22, 0LL, 2, a5, 0LL, v19, 0LL);
      v13 = TxfOpenByNameInParentWithHandle(a1, a2, v19[0], v12, v11 >> 1, HandleInformation, a6, Object);
    }
    else
    {
      v16 = TxfConvertTxfFileIdToMungedName((__int64 *)a4, (__int64)v23);
      v13 = TxfOpenByNameInTxfSubdir(a1, *(_QWORD *)(a2 + 208), (unsigned int)v23, v16);
    }
    v14 = v13;
  }
  else
  {
    NtfsAcquireSharedFcb(
      a1,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 208) + 96LL) + 184LL),
      *(_QWORD *)(*(_QWORD *)(a2 + 208) + 96LL),
      0);
    *a6 = NtfsCreateInternalAttributeStream(a1, *(_QWORD *)(*(_QWORD *)(a2 + 208) + 96LL), 0, 2u, 0LL, 0LL);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 208) + 96LL) + 184LL), 0);
    v14 = ObReferenceObjectByHandle(*a6, 0, (POBJECT_TYPE)IoFileObjectType, 0, Object, 0LL);
    ObfDereferenceObject(*Object);
  }
  if ( v14 >= 0 )
  {
    v17 = *(_QWORD *)(*((_QWORD *)*Object + 3) + 184LL);
    NtfsAcquireSharedFcb(a1, v17, 0LL, 0);
    if ( (*(_DWORD *)(v17 + 4) & 0x40000) == 0 || *(_QWORD *)(v17 + 312) != *(_QWORD *)a4 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0x270253u);
      v14 = -1073741772;
    }
    NtfsReleaseFcbEx(a1, v17, 0);
    if ( v14 < 0 )
    {
      ZwClose(*a6);
      *a6 = 0LL;
      *Object = 0LL;
    }
  }
  else if ( v14 != -1073741766 && v14 != -1073741772 && v14 != -1072103368 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v14 < 0xFFFFFFED
      && v14 != -1073741802
      && v14 != -1073741807
      && (unsigned int)(v14 + 2147483643) > 1
      && v14 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v14, 0x270278u);
    }
    ExRaiseStatus(v14);
  }
  return (unsigned int)v14;
}
