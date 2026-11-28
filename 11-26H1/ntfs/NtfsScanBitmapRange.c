/*
 * XREFs of NtfsScanBitmapRange @ 0x1400C30E0
 * Callers:
 *     NtfsFindFreeBitmapRun @ 0x1401C683C (NtfsFindFreeBitmapRun.c)
 * Callees:
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsAddRecentlyDeallocated @ 0x1401C7200 (NtfsAddRecentlyDeallocated.c)
 *     NtfsAddCachedRunMult @ 0x1401C74C0 (NtfsAddCachedRunMult.c)
 *     NtfsMapOrPinPageInBitmap @ 0x140201C20 (NtfsMapOrPinPageInBitmap.c)
 */

char __fastcall NtfsScanBitmapRange(
        __int64 a1,
        __int64 a2,
        signed __int64 a3,
        signed __int64 a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7)
{
  char v10; // r15
  signed __int64 v11; // r14
  unsigned int v12; // esi
  signed __int64 v13; // rbx
  ULONG SizeOfBitMap; // edx
  ULONG ClearRuns; // ecx
  ULONG StartingIndex; // edx
  __int64 NumberOfBits; // r8
  _RTL_BITMAP_RUN *p_RunArray; // r9
  PVOID Bcb; // [rsp+40h] [rbp-278h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+48h] [rbp-270h] BYREF
  int v22[2]; // [rsp+58h] [rbp-260h] BYREF
  _QWORD *v23; // [rsp+60h] [rbp-258h]
  _QWORD *v24; // [rsp+68h] [rbp-250h]
  _RTL_BITMAP_RUN RunArray; // [rsp+70h] [rbp-248h] BYREF
  char v26; // [rsp+78h] [rbp-240h] BYREF

  v23 = a6;
  v24 = a7;
  v10 = 0;
  BitMapHeader = 0LL;
  Bcb = 0LL;
  *(_QWORD *)v22 = 0LL;
  if ( a4 > *(_QWORD *)(a2 + 5368) )
    a4 = *(_QWORD *)(a2 + 5368);
  v11 = *(_QWORD *)(a2 + 296);
  if ( a4 <= v11 )
    v11 = a4;
  v12 = 1;
  while ( a3 < v11 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsMapOrPinPageInBitmap(a1, a2, a3, (int)v22, &BitMapHeader, &Bcb, 0);
    v13 = *(_QWORD *)v22;
    NtfsAddRecentlyDeallocated(a1, a2, *(_QWORD *)v22, &BitMapHeader);
    SizeOfBitMap = BitMapHeader.SizeOfBitMap;
    if ( v13 + BitMapHeader.SizeOfBitMap > v11 )
    {
      SizeOfBitMap = v11 - v13;
      BitMapHeader.SizeOfBitMap = v11 - v13;
    }
    if ( v13 != a3 )
    {
      BitMapHeader.SizeOfBitMap = SizeOfBitMap - (a3 - v13);
      BitMapHeader.Buffer = (PULONG)((char *)BitMapHeader.Buffer + ((unsigned __int64)(unsigned int)(a3 - v13) >> 3));
      v13 = a3;
      *(_QWORD *)v22 = a3;
    }
    ClearRuns = RtlFindClearRuns(&BitMapHeader, &RunArray, 0x40u, 1u);
    if ( ClearRuns )
    {
      StartingIndex = RunArray.StartingIndex;
      *v23 = v13 + RunArray.StartingIndex;
      NumberOfBits = RunArray.NumberOfBits;
      *v24 = RunArray.NumberOfBits;
      v10 = 1;
      if ( NumberOfBits <= a5 )
      {
        p_RunArray = (_RTL_BITMAP_RUN *)&v26;
      }
      else
      {
        RunArray.StartingIndex = a5 + StartingIndex;
        RunArray.NumberOfBits = NumberOfBits - a5;
        v12 = 0;
        p_RunArray = &RunArray;
      }
      if ( ClearRuns > v12 )
        NtfsAddCachedRunMult(a1, a2, v13, (_DWORD)p_RunArray, ClearRuns - v12, 0);
      break;
    }
    a3 = v13 + BitMapHeader.SizeOfBitMap;
  }
  if ( Bcb )
    CcUnpinData(Bcb);
  return v10;
}
