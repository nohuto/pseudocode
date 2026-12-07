/*
 * XREFs of KiLoadDirectoryTableBase
 * Callers:
 *     KiStackAttachProcess
 *     KiSwapDirectoryTableBaseTarget
 * Callees:
 *     __security_check_cookie
 *     EtwpGetHostPerfCounter
 *     EtwpGetPerfCounter
 *     EtwTraceTimedEvent
 *     HvcallpNoHypervisorPresent
 *     KiSetAddressPolicy
 *     RtlGetSystemTimePrecise
 */

unsigned __int64 __fastcall KiLoadDirectoryTableBase(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rax
  unsigned __int64 result; // rax
  unsigned __int64 v5; // rcx
  char v6; // si
  unsigned int v7; // edx
  int v8; // edi
  bool v9; // zf
  __int64 v10; // rcx
  __int64 v11; // [rsp+30h] [rbp-58h] BYREF
  __int64 v12; // [rsp+38h] [rbp-50h]
  __int128 v13; // [rsp+40h] [rbp-48h] BYREF
  __int128 v14; // [rsp+50h] [rbp-38h]

  if ( KiKvaShadow )
  {
    v3 = a2 | 0x8000000000000000uLL;
    if ( (a2 & 2) == 0 )
    {
      v3 = a2;
    }
    __writegsqword(0xB000u, v3);
    KiSetAddressPolicy(*(unsigned __int8 *)(a1 + 352));
  }
  result = (unsigned int)HvlEnlightenments;
  if ( (HvlEnlightenments & 1) == 0 )
  {
    __writecr3(a2);
    goto LABEL_7;
  }
  v12 = 65537LL;
  v13 = 0LL;
  v14 = 0LL;
  if ( (BYTE4(xmmword_140FC1C10) & 0x10) == 0 )
  {
    v6 = 0;
    goto LABEL_26;
  }
  v6 = 1;
  LODWORD(v11) = 0;
  if ( !qword_140FCAC80 )
  {
    LOBYTE(v8) = 30;
LABEL_30:
    *(_QWORD *)&v13 = EtwpGetPerfCounter();
    goto LABEL_20;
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
      goto LABEL_30;
    }
  }
  *(_QWORD *)&v13 = 0LL;
LABEL_20:
  if ( (v8 & 4) != 0 )
  {
    *((_QWORD *)&v13 + 1) = RtlGetSystemTimePrecise();
  }
  else
  {
    *((_QWORD *)&v13 + 1) = 0LL;
  }
  if ( (v8 & 8) != 0 )
  {
    *(_QWORD *)&v14 = __rdtsc();
  }
  else
  {
    *(_QWORD *)&v14 = 0LL;
  }
  if ( (v8 & 0x10) != 0 )
  {
    *((_QWORD *)&v14 + 1) = EtwpGetHostPerfCounter();
  }
  else
  {
    *((_QWORD *)&v14 + 1) = 0LL;
  }
LABEL_26:
  result = HvcallCodeVa(v12, a2, 0LL);
  if ( v6 )
  {
    v11 = 0x100000001LL;
    result = EtwTraceTimedEvent(3954, 0xA0000010, (__int64)&v11, 8, 5246466, (__int64)&v13);
  }
LABEL_7:
  if ( KiKvaShadow && !KiFlushPcid )
  {
    v5 = __readcr4();
    if ( (v5 & 0x20080) != 0 )
    {
      result = v5 ^ 0x80;
      __writecr4(v5 ^ 0x80);
      __writecr4(v5);
    }
    else
    {
      result = __readcr3();
      __writecr3(result);
    }
  }
  return result;
}
