/*
 * XREFs of IppRecomputeMetric @ 0x140022768
 * Callers:
 *     IpFlcUpdateSubInterface @ 0x140022550 (IpFlcUpdateSubInterface.c)
 *     IppCommitSetAllInterfaceParameters @ 0x140086F50 (IppCommitSetAllInterfaceParameters.c)
 *     IppCreateSubInterface @ 0x14011D234 (IppCreateSubInterface.c)
 *     IppDeleteSubInterface @ 0x14011D6B4 (IppDeleteSubInterface.c)
 * Callees:
 *     IppNotifyInterfaceChange @ 0x14002289C (IppNotifyInterfaceChange.c)
 *     IppInvalidateDestinationCache @ 0x140022A1C (IppInvalidateDestinationCache.c)
 */

unsigned __int64 __fastcall IppRecomputeMetric(__int64 a1)
{
  unsigned __int64 result; // rax
  unsigned int v2; // edi
  unsigned int v3; // r8d
  int v5; // r9d
  int v6; // edx
  bool v7; // bp
  int v8; // r12d
  _QWORD *v9; // r15
  _QWORD *v10; // r10
  __int64 v11; // rax
  unsigned __int64 v12; // r11
  _DWORD *v13; // r14
  _QWORD *v14; // rsi
  __int64 v15; // rcx

  result = *(_QWORD *)(a1 + 48);
  v2 = 0;
  v3 = 0;
  v5 = *(_DWORD *)(result + 20);
  v6 = 1;
  v7 = 1;
  if ( v5 != 1 && *(_DWORD *)(result + 24) != 1 )
  {
    result = (unsigned int)(v5 - 8);
    if ( (unsigned int)result > 1 )
      v7 = 0;
  }
  v8 = *(_DWORD *)(a1 + 400);
  v9 = (_QWORD *)(a1 + 352);
  v10 = *(_QWORD **)(a1 + 352);
  if ( v10 != (_QWORD *)(a1 + 352) )
  {
    do
    {
      v11 = *(v10 - 4);
      v12 = *(_QWORD *)(v11 + 16) >> 1;
      if ( !v7 )
        v12 = *(_QWORD *)(v11 + 16);
      if ( v5 == 1 || (unsigned int)(v5 - 8) < 2 )
      {
        v13 = &IpWirelessMediumSpeedMetric;
        result = 2000000000LL;
        v14 = &unk_1401E7D18;
      }
      else
      {
        v13 = &IpWiredMediumSpeedMetric;
        result = 100000000000LL;
        v14 = &unk_1401E7C78;
      }
      v15 = 0LL;
      if ( v12 < result )
      {
        do
        {
          v15 = (unsigned int)(v15 + 1);
          result = 2LL * (unsigned int)v15;
        }
        while ( v12 < v14[2 * (unsigned int)v15] );
      }
      v10 = (_QWORD *)*v10;
      ++v3;
      v2 += v13[4 * v15];
    }
    while ( v10 != v9 );
    if ( v3 )
    {
      result = v2 / v3;
      v6 = v2 / v3;
    }
  }
  *(_DWORD *)(a1 + 400) = v6;
  if ( v8 != v6 )
  {
    IppInvalidateDestinationCache(*(_QWORD *)a1);
    return IppNotifyInterfaceChange(a1, 0, 0, 0, 9);
  }
  return result;
}
