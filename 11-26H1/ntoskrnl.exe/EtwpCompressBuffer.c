/*
 * XREFs of EtwpCompressBuffer
 * Callers:
 *     EtwpCompressPendingBuffers
 * Callees:
 *     EtwpGetNextEventOffsetType
 *     EtwpRotateCompressionTarget
 *     EtwpRotateCompressionTargetIfNeeded
 *     EtwpUpdateEventsLostCount
 *     Feature_4043210040__private_IsEnabledDeviceUsageNoInline
 *     RtlCompressBuffer
 */

__int64 __fastcall EtwpCompressBuffer(__int64 a1, __int64 a2)
{
  unsigned int v2; // r8d
  unsigned int v4; // eax
  unsigned int v6; // r13d
  ULONG v7; // edi
  NTSTATUS v8; // r8d
  __int64 v9; // rsi
  unsigned int v10; // r15d
  __int64 v11; // r12
  ULONG CompressedBufferSize; // r9d
  unsigned int v13; // eax
  unsigned int v14; // edi
  int NextEventOffsetType; // r8d
  ULONG v16; // r9d
  ULONG v17; // r11d
  int v18; // edx
  ULONG v19; // eax
  ULONG v21; // eax
  int v22; // [rsp+44h] [rbp-Ch]
  ULONG FinalCompressedSize; // [rsp+98h] [rbp+48h] BYREF
  unsigned int v24; // [rsp+A0h] [rbp+50h] BYREF
  int v25; // [rsp+A8h] [rbp+58h]

  v2 = *(_DWORD *)a2;
  v4 = *(_DWORD *)(a2 + 8);
  FinalCompressedSize = 0;
  v24 = 0;
  if ( v4 <= v2 )
  {
    v6 = *(_DWORD *)(a2 + 8);
  }
  else
  {
    v6 = *(_DWORD *)(a2 + 4);
  }
  if ( (unsigned int)Feature_4043210040__private_IsEnabledDeviceUsageNoInline()
    && (v6 < 0x48 || v6 > *(_DWORD *)(a1 + 4)) )
  {
    return (unsigned int)-1073741566;
  }
  else
  {
    v7 = v6 - 72;
    if ( v6 == 72 )
    {
      return 0;
    }
    else
    {
      EtwpRotateCompressionTargetIfNeeded(a1);
      v9 = *(_QWORD *)(a1 + 1416);
      if ( !v9 )
      {
LABEL_30:
        ++*(_DWORD *)(a1 + 252);
        return 3221225495LL;
      }
      v10 = 72;
      while ( 1 )
      {
        v11 = *(unsigned int *)(v9 + 8);
        CompressedBufferSize = *(_DWORD *)(a1 + 4) - *(_DWORD *)(*(_QWORD *)(a1 + 1416) + 8LL) - 72;
        if ( *(_DWORD *)(*(_QWORD *)(a1 + 1416) + 8LL) == 72 || v7 < *(_DWORD *)(a1 + 1436) * CompressedBufferSize )
        {
          v8 = RtlCompressBuffer(
                 3u,
                 (PUCHAR)(a2 + v10),
                 v7,
                 (PUCHAR)(*(unsigned int *)(v9 + 8) + 72LL + v9),
                 CompressedBufferSize,
                 0,
                 &FinalCompressedSize,
                 *(PVOID *)(a1 + 1424));
          if ( v8 >= 0 )
          {
            break;
          }
        }
        LOBYTE(v13) = 1;
        v25 = 1;
        if ( *(_DWORD *)(a1 + 1440) )
        {
          do
          {
            v22 = 0;
            v14 = v10 + (v7 >> v13);
            NextEventOffsetType = EtwpGetNextEventOffsetType((unsigned int *)a2, v10, &v24);
            if ( !NextEventOffsetType )
            {
              goto LABEL_21;
            }
            do
            {
              if ( v24 + v17 + v10 > v14 )
              {
                break;
              }
              v22 = v24 + v17;
              NextEventOffsetType = EtwpGetNextEventOffsetType((unsigned int *)a2, v24 + v17 + v10, &v24);
            }
            while ( NextEventOffsetType );
            if ( v17 )
            {
              if ( RtlCompressBuffer(
                     3u,
                     (PUCHAR)(a2 + v10),
                     v17,
                     (PUCHAR)(v11 + v9 + 72),
                     v16,
                     0,
                     &FinalCompressedSize,
                     *(PVOID *)(a1 + 1424)) >= 0 )
              {
                *(_OWORD *)(v11 + v9) = *(_OWORD *)a2;
                *(_OWORD *)(v11 + v9 + 16) = *(_OWORD *)(a2 + 16);
                *(_OWORD *)(v11 + v9 + 32) = *(_OWORD *)(a2 + 32);
                *(_OWORD *)(v11 + v9 + 48) = *(_OWORD *)(a2 + 48);
                *(_QWORD *)(v11 + v9 + 64) = *(_QWORD *)(a2 + 64);
                v19 = FinalCompressedSize;
                *(_QWORD *)(v11 + v9 + 24) = 0LL;
                *(_DWORD *)(v11 + v9) = v19 + 72;
                *(_DWORD *)(v11 + v9 + 8) = v22 + 72;
                *(_DWORD *)(v11 + v9 + 4) = v22 + 72;
                *(_DWORD *)(v11 + v9 + 12) = 0;
                *(_DWORD *)(v11 + v9 + 44) = 3;
                *(_DWORD *)(*(_QWORD *)(a1 + 1416) + 8LL) += 72;
                v10 += v22;
                *(_DWORD *)(*(_QWORD *)(a1 + 1416) + 8LL) += FinalCompressedSize;
                break;
              }
              v13 = ++v25;
            }
            else
            {
LABEL_21:
              if ( *(_DWORD *)(*(_QWORD *)(a1 + 1416) + 8LL) != 72 )
              {
                break;
              }
              if ( !NextEventOffsetType )
              {
                ++*(_DWORD *)(a1 + 252);
                return (unsigned int)-1073741566;
              }
              EtwpUpdateEventsLostCount(a1);
              v10 += v18;
              if ( v10 == v6 )
              {
                return 0;
              }
              if ( v10 > v6 )
              {
                return (unsigned int)-1073741566;
              }
              v13 = v25;
            }
            v7 = v6 - v10;
          }
          while ( v13 <= *(_DWORD *)(a1 + 1440) );
        }
        v7 = v6 - v10;
        EtwpRotateCompressionTarget(a1);
        v9 = *(_QWORD *)(a1 + 1416);
        if ( !v9 )
        {
          goto LABEL_30;
        }
      }
      *(_OWORD *)(v11 + v9) = *(_OWORD *)a2;
      *(_OWORD *)(v11 + v9 + 16) = *(_OWORD *)(a2 + 16);
      *(_OWORD *)(v11 + v9 + 32) = *(_OWORD *)(a2 + 32);
      *(_OWORD *)(v11 + v9 + 48) = *(_OWORD *)(a2 + 48);
      *(_QWORD *)(v11 + v9 + 64) = *(_QWORD *)(a2 + 64);
      v21 = FinalCompressedSize;
      *(_QWORD *)(v11 + v9 + 24) = 0LL;
      *(_DWORD *)(v11 + v9) = v21 + 72;
      *(_DWORD *)(v11 + v9 + 8) = v7 + 72;
      *(_DWORD *)(v11 + v9 + 4) = v7 + 72;
      *(_DWORD *)(v11 + v9 + 12) = 0;
      *(_DWORD *)(v11 + v9 + 44) = 3;
      *(_DWORD *)(*(_QWORD *)(a1 + 1416) + 8LL) += 72;
      *(_DWORD *)(*(_QWORD *)(a1 + 1416) + 8LL) += FinalCompressedSize;
    }
  }
  return (unsigned int)v8;
}
