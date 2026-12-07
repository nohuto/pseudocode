/*
 * XREFs of NtfsFormatCorruptLog
 * Callers:
 *     NtfsInitializeCorruptLog
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsCorruptLogHeaderOffset
 *     NtfsSetCorruptLogVdl
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteCorruptLogHeaderUnit
 */

__int64 __fastcall NtfsFormatCorruptLog(__int64 a1, __int64 a2, char a3)
{
  _DWORD *v5; // r15
  unsigned int v6; // r12d
  __int64 v7; // rsi
  _DWORD *v8; // rdi
  int v9; // ebx
  ULONG Length; // eax
  int v11; // eax
  unsigned int v12; // ebx
  unsigned int v14; // edi
  __int64 v15; // rax
  signed __int64 v16; // r14
  __int64 v17; // rax
  unsigned int v18; // r8d
  unsigned __int32 Status; // ecx
  _IO_STATUS_BLOCK IoStatus; // [rsp+38h] [rbp-48h] BYREF
  int v22[2]; // [rsp+48h] [rbp-38h] BYREF
  __int128 v23; // [rsp+50h] [rbp-30h]
  __int64 v24; // [rsp+60h] [rbp-20h]
  __int128 v25; // [rsp+68h] [rbp-18h] BYREF

  v24 = a2;
  v5 = &NtfsVerifyLogInfo;
  v6 = 1;
  if ( !a3 )
  {
    v5 = &NtfsCorruptLogInfo;
  }
  v7 = *(_QWORD *)((-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFF8uLL) + a2 + 184);
  v8 = (_DWORD *)((-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFB8uLL) + a2 + 7136);
  IoStatus = 0LL;
  v9 = v8[7];
  memset(v8, 0, 0x48uLL);
  v8[7] = v9;
  *v8 = 4096;
  v8[1] = 8;
  v8[3] = 6;
  Length = v5[2];
  v23 = 0LL;
  *(_QWORD *)v22 = v5;
  v11 = NtfsWriteCorruptLogHeaderUnit(a1, v7, (__int128 **)v22, 0LL, Length);
  v12 = v11;
  if ( v11 < 0 )
  {
    if ( !NtfsStatusDebugFlags
      || (unsigned int)v11 >= 0xFFFFFFED
      || v11 == -1073741802
      || v11 == -1073741807
      || (unsigned int)(v11 + 2147483643) <= 1
      || v11 == -1073741608 )
    {
      return v12;
    }
    v18 = 4392384;
    goto LABEL_27;
  }
  *(_QWORD *)v22 = &v25;
  *(_QWORD *)&v23 = &NtfsCorruptLogFileHeaderTmplCrc32;
  v14 = 0;
  *((_QWORD *)&v23 + 1) = &NtfsCorruptLogFileHeaderTmpl;
  v15 = (unsigned int)(v5[2] * (v5[3] >> 1));
  v25 = NtfsCorruptLogChecksumHeaderTmpl;
  LODWORD(v25) = a3 != 0 ? 1682466390 : 1682469443;
  v16 = *(_QWORD *)(v7 + 32) - v15;
  while ( 2 )
  {
    if ( v6 > 2 )
    {
      if ( !NtfsStatusDebugFlags || !v12 || v12 == 294 || v12 - 298 <= 1 || v12 >= 0xFFFFFFED || v12 == 259 )
      {
        return v12;
      }
      v18 = 4392511;
LABEL_27:
      NtfsStatusTraceAndDebugInternal(0LL, v12, v18);
      return v12;
    }
    while ( v14 < v5[3] )
    {
      v17 = NtfsCorruptLogHeaderOffset(v24, a3, v14);
      v12 = NtfsWriteCorruptLogHeaderUnit(a1, v7, (__int128 **)v22, v17, v5[2]);
      if ( (v12 & 0x80000000) != 0 )
      {
        if ( NtfsStatusDebugFlags
          && v12 < 0xFFFFFFED
          && v12 != -1073741802
          && v12 != -1073741807
          && v12 + 2147483643 > 1
          && v12 != -1073741608 )
        {
          v18 = 4392460;
          goto LABEL_27;
        }
        return v12;
      }
      v14 += 2;
    }
    IoStatus.Status = 0;
    IoStatus.Information = 0LL;
    CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v7 + 288) + 16LL), 0LL, 0, &IoStatus);
    if ( IoStatus.Status < 0 )
    {
      Status = IoStatus.Status;
      if ( NtfsStatusDebugFlags
        && ((IoStatus.Status - 294) & 0xFFFFFFFA) != 0
        && IoStatus.Status < 0xFFFFFFED
        && IoStatus.Status != STATUS_CANT_WAIT
        && IoStatus.Status != STATUS_MORE_PROCESSING_REQUIRED
        && IoStatus.Status != STATUS_END_OF_FILE
        && (unsigned int)(IoStatus.Status + 2147483643) > 1 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, IoStatus.Status, 0x430621u);
        return (unsigned __int32)IoStatus.Status;
      }
      return Status;
    }
    v12 = NtfsSetCorruptLogVdl(a1, v7, v16);
    if ( (v12 & 0x80000000) == 0 )
    {
      v16 = *(_QWORD *)(v7 + 32);
      ++v6;
      v14 = 1;
      continue;
    }
    break;
  }
  if ( NtfsStatusDebugFlags
    && v12 < 0xFFFFFFED
    && v12 != -1073741802
    && v12 != -1073741807
    && v12 + 2147483643 > 1
    && v12 != -1073741608 )
  {
    v18 = 4392494;
    goto LABEL_27;
  }
  return v12;
}
