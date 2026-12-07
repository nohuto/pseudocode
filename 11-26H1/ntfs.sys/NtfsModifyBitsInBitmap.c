/*
 * XREFs of NtfsModifyBitsInBitmap
 * Callers:
 *     NtfsChangeVolumeSize
 * Callees:
 *     McTemplateU0ppiidd_EtwWriteTransfer
 *     McTemplateU0pppi_EtwWriteTransfer
 *     NtfsMapOrPinPageInBitmap
 *     NtfsRestartClearBitsInBitMap
 *     NtfsRestartSetBitsInBitMap
 *     NtfsWriteLog
 */

void __fastcall NtfsModifyBitsInBitmap(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6)
{
  __int64 v7; // rdi
  PVOID v10; // rcx
  unsigned __int64 *v11; // rsi
  int v12; // r14d
  __int64 v13; // rcx
  unsigned int v14; // ecx
  PVOID Bcb; // [rsp+78h] [rbp-50h] BYREF
  int v16[2]; // [rsp+80h] [rbp-48h] BYREF
  __int64 v17; // [rsp+88h] [rbp-40h]
  unsigned __int64 *v18; // [rsp+90h] [rbp-38h]
  RTL_BITMAP BitMapHeader; // [rsp+98h] [rbp-30h] BYREF
  unsigned __int64 v20; // [rsp+D0h] [rbp+8h] BYREF

  v7 = a3;
  BitMapHeader = 0LL;
  v10 = 0LL;
  Bcb = 0LL;
  *(_QWORD *)v16 = 0LL;
  v20 = 0LL;
  v11 = 0LL;
  v12 = 0;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 4) != 0 )
  {
    McTemplateU0ppiidd_EtwWriteTransfer(0LL, a2, a1, a2, a3, a4, a5, a6);
    v10 = Bcb;
  }
  v17 = v7;
  while ( v7 < a4 )
  {
    if ( v10 )
    {
      CcUnpinData(v10);
      Bcb = 0LL;
    }
    NtfsMapOrPinPageInBitmap(a1, a2, v7, (signed __int64 *)v16, &BitMapHeader, &Bcb, 1);
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 4) != 0 )
    {
      McTemplateU0pppi_EtwWriteTransfer(v13, &bitmpsup_c6681, a1, &BitMapHeader, *(_QWORD *)v16, v7);
    }
    LODWORD(v20) = v7 - v16[0];
    v14 = 0x8000 - (v7 - v16[0]);
    HIDWORD(v20) = v14;
    if ( v14 > (int)a4 - (int)v7 )
    {
      v14 = a4 - v7;
    }
    HIDWORD(v20) = v14;
    if ( a6 )
    {
      v11 = &v20;
      v18 = &v20;
      v12 = 8;
    }
    NtfsWriteLog(
      a1,
      *(_QWORD *)(a2 + 72),
      Bcb,
      a5,
      &v20,
      8,
      a6,
      v11,
      v12,
      *(__int64 *)v16 >> 3,
      0,
      0,
      BitMapHeader.SizeOfBitMap >> 3);
    if ( a5 == 21 )
    {
      NtfsRestartSetBitsInBitMap(a1, &BitMapHeader, v20, HIDWORD(v20));
    }
    else
    {
      NtfsRestartClearBitsInBitMap(a1, &BitMapHeader, v20, HIDWORD(v20));
    }
    v7 = *(_QWORD *)v16 + BitMapHeader.SizeOfBitMap;
    v17 = v7;
    v10 = Bcb;
  }
  if ( v10 )
  {
    CcUnpinData(v10);
  }
}
