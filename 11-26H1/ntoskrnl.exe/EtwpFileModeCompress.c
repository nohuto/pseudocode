/*
 * XREFs of EtwpFileModeCompress
 * Callers:
 *     EtwpFlushBuffer
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwpPrepareHeader
 *     KeQueryPerformanceCounter
 *     RtlCompressBufferXpressLz
 */

__int64 __fastcall EtwpFileModeCompress(__int64 a1, __int64 a2)
{
  LARGE_INTEGER v4; // rbx
  int v5; // edi
  LARGE_INTEGER v6; // rax
  __int64 v8; // rdx
  unsigned int v9; // eax
  __int16 v10; // r8
  __int64 v11; // [rsp+28h] [rbp-21h]
  unsigned int v12; // [rsp+40h] [rbp-9h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+48h] [rbp-1h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v14; // [rsp+50h] [rbp+7h] BYREF
  LARGE_INTEGER *p_PerformanceFrequency; // [rsp+70h] [rbp+27h]
  __int64 v16; // [rsp+78h] [rbp+2Fh]

  PerformanceFrequency.QuadPart = 0LL;
  v12 = 0;
  v4 = KeQueryPerformanceCounter(&PerformanceFrequency);
  LODWORD(v11) = 0;
  v5 = RtlCompressBufferXpressLz(
         0,
         (_BYTE *)(a2 + 72),
         *(_DWORD *)(a1 + 4) - 72,
         (int *)(*(_QWORD *)(a1 + 1416) + 72LL),
         *(_DWORD *)(a1 + 4) - 72,
         v11,
         &v12,
         *(_QWORD *)(a1 + 1424));
  if ( v5 >= 0 )
  {
    if ( v12 >= (unsigned __int64)*(unsigned int *)(a1 + 4) - 72 )
    {
      goto LABEL_7;
    }
    v8 = *(_QWORD *)(a1 + 1416);
    v5 = 0;
    *(_OWORD *)v8 = *(_OWORD *)a2;
    *(_OWORD *)(v8 + 16) = *(_OWORD *)(a2 + 16);
    *(_OWORD *)(v8 + 32) = *(_OWORD *)(a2 + 32);
    *(_OWORD *)(v8 + 48) = *(_OWORD *)(a2 + 48);
    *(_QWORD *)(v8 + 64) = *(_QWORD *)(a2 + 64);
    v9 = v12;
    *(_WORD *)(v8 + 52) |= 0x40u;
    v10 = *(_WORD *)(v8 + 52);
    *(_DWORD *)v8 = v9 + 72;
    *(_DWORD *)(v8 + 44) = 3;
    *(_DWORD *)(v8 + 8) = *(_DWORD *)(a1 + 4);
    *(_DWORD *)(v8 + 4) = *(_DWORD *)(a1 + 4);
    if ( (unsigned int)EtwpPrepareHeader(a1, v8, v10) )
    {
LABEL_7:
      v5 = -1073741811;
    }
  }
  v6 = KeQueryPerformanceCounter(&PerformanceFrequency);
  if ( (unsigned int)dword_140E09038 > 5 )
  {
    v16 = 8LL;
    PerformanceFrequency.QuadPart = 100000000 * (v6.QuadPart - v4.QuadPart) / PerformanceFrequency.QuadPart;
    p_PerformanceFrequency = &PerformanceFrequency;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E09038, (unsigned __int8 *)&byte_140057E67, 0LL, 0LL, 3u, &v14);
  }
  return (unsigned int)v5;
}
