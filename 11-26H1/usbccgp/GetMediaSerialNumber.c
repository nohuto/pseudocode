/*
 * XREFs of GetMediaSerialNumber @ 0x140013CD4
 * Callers:
 *     DispatchFdoDeviceControl @ 0x140002170 (DispatchFdoDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_qD @ 0x140001E10 (WPP_RECORDER_SF_qD.c)
 *     WPP_RECORDER_SF_ @ 0x140008434 (WPP_RECORDER_SF_.c)
 *     GetUniqueIdFromCSInterface @ 0x140013DBC (GetUniqueIdFromCSInterface.c)
 */

__int64 __fastcall GetMediaSerialNumber(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  __int64 v3; // rsi
  _QWORD *v5; // rdi
  _DWORD *v6; // r14
  unsigned int v7; // r8d
  unsigned int UniqueIdFromCSInterface; // ebx

  v2 = *(_QWORD *)(a2 + 184);
  v3 = a2;
  v5 = (_QWORD *)(a1 + 1368);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_(*v5, a2, 5, 14, (__int64)&WPP_e6d2562f3eed34437ee263ed282fdffa_Traceguids);
  }
  v6 = *(_DWORD **)(v3 + 24);
  if ( v6 && (v7 = *(_DWORD *)(v2 + 8), v7 >= 0x14) )
  {
    UniqueIdFromCSInterface = GetUniqueIdFromCSInterface(a1, *(_QWORD *)(v3 + 24), v7 - 20);
    *(_QWORD *)(v3 + 56) = (unsigned int)(*v6 + 16);
  }
  else
  {
    UniqueIdFromCSInterface = -1073741306;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_qD(*v5, a2, 8, 15, (__int64)&WPP_e6d2562f3eed34437ee263ed282fdffa_Traceguids, v3, 6);
    }
  }
  return UniqueIdFromCSInterface;
}
