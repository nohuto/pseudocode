/*
 * XREFs of HvlpFastFlushAddressSpaceTb
 * Callers:
 *     KeFlushCurrentTbOnly
 *     KeFlushTb
 *     KiFlushAddressSpaceTb
 *     MiIssueFlushTbEntire
 * Callees:
 *     __security_check_cookie
 *     EtwpGetHostPerfCounter
 *     EtwpGetPerfCounter
 *     EtwTraceTimedEvent
 *     HvcallpExtendedFastHypercall
 *     HvlpAffinityToVirtualAffinity
 *     RtlGetSystemTimePrecise
 */

__int64 __fastcall HvlpFastFlushAddressSpaceTb(__int64 a1, volatile _KAFFINITY_EX *a2, char a3)
{
  __int64 v3; // r10
  int v4; // r9d
  unsigned int v5; // r9d
  char v6; // di
  unsigned int v7; // r8d
  int v8; // ebx
  bool v9; // zf
  __int64 v10; // rcx
  __int64 result; // rax
  __int64 v12; // [rsp+30h] [rbp-9h] BYREF
  __int64 v13; // [rsp+38h] [rbp-1h]
  __int128 v14; // [rsp+40h] [rbp+7h] BYREF
  __int128 v15; // [rsp+50h] [rbp+17h]
  __int64 v16[2]; // [rsp+60h] [rbp+27h] BYREF
  unsigned __int64 v17; // [rsp+70h] [rbp+37h]

  v13 = 2LL;
  v3 = a1;
  v4 = a3 == 0 ? 4 : 0;
  if ( !a1 )
  {
    v4 = a3 != 0 ? 2 : 6;
  }
  if ( a2 )
  {
    v17 = HvlpAffinityToVirtualAffinity(a2->Bitmap[0]);
  }
  else
  {
    v5 = v4 | 1;
    v17 = 0LL;
  }
  v16[1] = v5;
  v16[0] = v3;
  LODWORD(v13) = 65538;
  v14 = 0LL;
  v15 = 0LL;
  if ( (BYTE4(xmmword_140FC1C10) & 0x10) == 0 )
  {
    v6 = 0;
    goto LABEL_20;
  }
  v6 = 1;
  LODWORD(v12) = 0;
  if ( !qword_140FCAC80 )
  {
    LOBYTE(v8) = 30;
LABEL_25:
    *(_QWORD *)&v14 = EtwpGetPerfCounter();
    goto LABEL_14;
  }
  v7 = *(_DWORD *)(qword_140FCAC80 + 4520);
  v8 = 0;
  v9 = !_BitScanForward((unsigned int *)&v10, v7);
  if ( !v9 )
  {
    do
    {
      v7 &= v7 - 1;
      if ( 32 * v10 + qword_140FCAC80 + 4556 && (*(_DWORD *)(qword_140FCAC80 + 32 * v10 + 4576) & 0x10) != 0 )
      {
        v8 |= 1 << *(_BYTE *)(qword_140FCAC80 + 2 * v10 + 4505);
      }
      v9 = !_BitScanForward((unsigned int *)&v10, v7);
    }
    while ( !v9 );
    if ( (v8 & 2) != 0 )
    {
      goto LABEL_25;
    }
  }
  *(_QWORD *)&v14 = 0LL;
LABEL_14:
  if ( (v8 & 4) != 0 )
  {
    *((_QWORD *)&v14 + 1) = RtlGetSystemTimePrecise();
  }
  else
  {
    *((_QWORD *)&v14 + 1) = 0LL;
  }
  if ( (v8 & 8) != 0 )
  {
    *(_QWORD *)&v15 = __rdtsc();
  }
  else
  {
    *(_QWORD *)&v15 = 0LL;
  }
  if ( (v8 & 0x10) != 0 )
  {
    *((_QWORD *)&v15 + 1) = EtwpGetHostPerfCounter();
  }
  else
  {
    *((_QWORD *)&v15 + 1) = 0LL;
  }
LABEL_20:
  result = HvcallpExtendedFastHypercall(v13, v16, 24LL);
  if ( v6 )
  {
    v12 = 0x100000002LL;
    return EtwTraceTimedEvent(3954, 0xA0000010, (__int64)&v12, 8, 5246466, (__int64)&v14);
  }
  return result;
}
