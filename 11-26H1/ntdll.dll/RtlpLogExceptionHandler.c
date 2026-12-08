/*
 * XREFs of RtlpLogExceptionHandler
 * Callers:
 *     RtlDispatchException
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpLogExceptionHandler(PEXCEPTION_RECORD a1, _OWORD *a2, __int64 a3, __int64 a4)
{
  unsigned int v8; // r8d
  bool i; // zf
  signed __int32 v10; // eax
  int v11; // ett
  signed __int32 v12; // r9d
  __int64 v13; // rdx
  __int64 v14; // rdx
  _OWORD *v15; // rcx
  __int64 v16; // rax
  __int128 v17; // xmm1
  __int128 v18; // xmm0

  if ( !RtlpExceptionLog2 )
  {
    return 0LL;
  }
  v8 = RtlpExceptionLogCount;
  v11 = RtlpExceptionLogCount;
  v10 = _InterlockedCompareExchange(&RtlpExceptionLogCount, (RtlpExceptionLogCount + 1) % 0x32u, RtlpExceptionLogCount);
  for ( i = v11 == v10; ; i = v10 == v12 )
  {
    v12 = v10;
    if ( i )
    {
      break;
    }
    v8 = v10;
    v10 = _InterlockedCompareExchange(&RtlpExceptionLogCount, (v10 + 1) % 0x32u, v10);
  }
  v13 = 1424LL * v8;
  i = RtlpExceptionLog2 + v13 == 0;
  v14 = RtlpExceptionLog2 + v13;
  *(_QWORD *)(v14 + 1400) = NtCurrentTeb()->ClientId.UniqueThread;
  if ( !i )
  {
    *(_DWORD *)(v14 + 1392) = 2;
    v15 = (_OWORD *)(v14 + 160);
    *(_DWORD *)(v14 + 1396) = -1;
    *(_OWORD *)v14 = *(_OWORD *)&a1->ExceptionCode;
    *(_OWORD *)(v14 + 16) = *(_OWORD *)&a1->ExceptionAddress;
    *(_OWORD *)(v14 + 32) = *(_OWORD *)a1->ExceptionInformation;
    *(_OWORD *)(v14 + 48) = *(_OWORD *)&a1->ExceptionInformation[2];
    *(_OWORD *)(v14 + 64) = *(_OWORD *)&a1->ExceptionInformation[4];
    *(_OWORD *)(v14 + 80) = *(_OWORD *)&a1->ExceptionInformation[6];
    *(_OWORD *)(v14 + 96) = *(_OWORD *)&a1->ExceptionInformation[8];
    *(_OWORD *)(v14 + 112) = *(_OWORD *)&a1->ExceptionInformation[10];
    *(_OWORD *)(v14 + 128) = *(_OWORD *)&a1->ExceptionInformation[12];
    *(_QWORD *)(v14 + 144) = a1->ExceptionInformation[14];
    v16 = 9LL;
    do
    {
      *v15 = *a2;
      v15[1] = a2[1];
      v15[2] = a2[2];
      v15[3] = a2[3];
      v15[4] = a2[4];
      v15[5] = a2[5];
      v15[6] = a2[6];
      v17 = a2[7];
      a2 += 8;
      v15[7] = v17;
      v15 += 8;
      --v16;
    }
    while ( v16 );
    *v15 = *a2;
    v15[1] = a2[1];
    v15[2] = a2[2];
    v15[3] = a2[3];
    v18 = a2[4];
    *(_QWORD *)(v14 + 1408) = a3;
    *(_QWORD *)(v14 + 1416) = a4;
    v15[4] = v18;
    *(_DWORD *)(v14 + 208) &= 0x10001Fu;
  }
  return v14;
}
