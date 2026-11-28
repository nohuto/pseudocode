/*
 * XREFs of TxfOpenFileCheckIdNoncached @ 0x1C01BF288
 * Callers:
 *     TxfOpenFileCheckId @ 0x1C01BEDF4 (TxfOpenFileCheckId.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0006AD0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00AC5F8 (NtfsCreateInternalAttributeStream.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0127EE0 (TxfConvertTxfFileIdToMungedName.c)
 *     TxfOpenFileCheckId @ 0x1C01BEDF4 (TxfOpenFileCheckId.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C01C59CC (TxfOpenByNameInParentWithHandle.c)
 *     TxfOpenByNameInTxfSubdir @ 0x1C01C5ADC (TxfOpenByNameInTxfSubdir.c)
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
  int v13; // ebx
  unsigned __int8 v14; // al
  int v15; // eax
  __int64 v16; // rsi
  int HandleInformation; // [rsp+28h] [rbp-B0h]
  _QWORD v19[3]; // [rsp+50h] [rbp-88h] BYREF
  _QWORD v20[2]; // [rsp+68h] [rbp-70h] BYREF
  _BYTE v21[32]; // [rsp+78h] [rbp-60h] BYREF

  v19[1] = a1;
  v19[2] = a2;
  v19[0] = 0LL;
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
      v20[0] = 0LL;
      v20[1] = 0LL;
      TxfOpenFileCheckId(a1, a2, 0LL, (__int64)v20, 0LL, 2, a5, 0LL, v19, 0LL);
      v15 = TxfOpenByNameInParentWithHandle(
              a1,
              a2,
              v19[0],
              v12,
              v11 >> 1,
              HandleInformation,
              (__int64)a6,
              (__int64)Object);
    }
    else
    {
      v14 = TxfConvertTxfFileIdToMungedName((__int64 *)a4, (__int64)v21);
      v15 = TxfOpenByNameInTxfSubdir(a1, *(_QWORD *)(a2 + 208), (unsigned int)v21, (unsigned __int16)(2 * v14) >> 1);
    }
    v13 = v15;
  }
  else
  {
    NtfsAcquireSharedFcb(
      a1,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 208) + 96LL) + 168LL),
      *(_QWORD *)(*(_QWORD *)(a2 + 208) + 96LL),
      0);
    *a6 = NtfsCreateInternalAttributeStream(a1, *(_QWORD *)(*(_QWORD *)(a2 + 208) + 96LL), 0, 2, 0LL, 0LL);
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 208) + 96LL) + 168LL));
    v13 = ObReferenceObjectByHandle(*a6, 0, (POBJECT_TYPE)IoFileObjectType, 0, Object, 0LL);
    ObfDereferenceObject(*Object);
  }
  if ( v13 < 0 )
  {
    if ( v13 != -1073741766 && v13 != -1073741772 && v13 != -1072103368 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v13, 2556594);
      ExRaiseStatus(v13);
    }
  }
  else
  {
    v16 = *(_QWORD *)(*((_QWORD *)*Object + 3) + 168LL);
    NtfsAcquireSharedFcb(a1, v16, 0LL, 0);
    if ( (*(_DWORD *)(v16 + 4) & 0x40000) == 0 || *(_QWORD *)(v16 + 288) != *(_QWORD *)a4 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741772, 2556557);
      v13 = -1073741772;
    }
    NtfsReleaseFcb(a1, v16);
    if ( v13 < 0 )
    {
      ZwClose(*a6);
      *a6 = 0LL;
      *Object = 0LL;
    }
  }
  return (unsigned int)v13;
}
