/*
 * XREFs of NtfsModifyBitsInBitmap @ 0x1C016472C
 * Callers:
 *     NtfsChangeVolumeSize @ 0x1C0176E64 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     NtfsMapOrPinPageInBitmap @ 0x1C00FC35C (NtfsMapOrPinPageInBitmap.c)
 */

void __fastcall NtfsModifyBitsInBitmap(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6)
{
  __int64 v7; // rbx
  __int64 v9; // r12
  void *v10; // rcx
  __int64 *p_StartingIndex; // rdi
  int v12; // esi
  __int64 v13; // r12
  __int64 StartingIndex; // [rsp+78h] [rbp-60h] BYREF
  __int64 v15; // [rsp+80h] [rbp-58h] BYREF
  int v16[2]; // [rsp+88h] [rbp-50h] BYREF
  __int64 v17; // [rsp+90h] [rbp-48h]
  __int64 *v18; // [rsp+98h] [rbp-40h]
  _RTL_BITMAP BitMapHeader; // [rsp+A0h] [rbp-38h] BYREF

  v7 = a3;
  v9 = a1;
  BitMapHeader.SizeOfBitMap = 0;
  BitMapHeader.Buffer = 0LL;
  v10 = 0LL;
  v15 = 0LL;
  p_StartingIndex = 0LL;
  v12 = 0;
  v17 = a3;
  while ( v7 < a4 )
  {
    if ( v10 )
    {
      CcUnpinData(v10);
      v15 = 0LL;
    }
    NtfsMapOrPinPageInBitmap(v9, a2, v7, (signed __int64 *)v16, &BitMapHeader, (PVOID *)&v15, 1);
    v13 = *(_QWORD *)v16;
    LODWORD(StartingIndex) = v7 - v16[0];
    HIDWORD(StartingIndex) = 0x8000 - (v7 - v16[0]);
    if ( HIDWORD(StartingIndex) > (unsigned int)(a4 - v7) )
      HIDWORD(StartingIndex) = a4 - v7;
    if ( a6 )
    {
      p_StartingIndex = &StartingIndex;
      v18 = &StartingIndex;
      v12 = 8;
    }
    NtfsWriteLog(
      a1,
      *(_QWORD *)(a2 + 72),
      (void *)v15,
      a5,
      &StartingIndex,
      8,
      a6,
      p_StartingIndex,
      v12,
      *(__int64 *)v16 >> 3,
      0,
      0,
      BitMapHeader.SizeOfBitMap >> 3);
    if ( a5 == 21 )
      RtlSetBits(&BitMapHeader, StartingIndex, HIDWORD(StartingIndex));
    else
      RtlClearBits(&BitMapHeader, StartingIndex, HIDWORD(StartingIndex));
    v7 = v13 + BitMapHeader.SizeOfBitMap;
    v17 = v7;
    v10 = (void *)v15;
    v9 = a1;
  }
  if ( v10 )
    CcUnpinData(v10);
}
