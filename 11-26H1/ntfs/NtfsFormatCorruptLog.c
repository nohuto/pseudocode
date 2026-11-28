/*
 * XREFs of NtfsFormatCorruptLog @ 0x14024424C
 * Callers:
 *     NtfsInitializeCorruptLog @ 0x1402436B0 (NtfsInitializeCorruptLog.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsSetCorruptLogVdl @ 0x1400BC600 (NtfsSetCorruptLogVdl.c)
 *     NtfsWriteCorruptLogHeaderUnit @ 0x140244534 (NtfsWriteCorruptLogHeaderUnit.c)
 *     NtfsCorruptLogHeaderOffset @ 0x140244838 (NtfsCorruptLogHeaderOffset.c)
 */

__int64 __fastcall NtfsFormatCorruptLog(int a1, __int64 a2, char a3)
{
  _DWORD *v5; // r15
  unsigned int v6; // r12d
  __int64 v7; // rsi
  _DWORD *v8; // rdi
  int v9; // ebx
  ULONG Length; // eax
  int v11; // eax
  __int64 v12; // rdx
  unsigned int v13; // ebx
  unsigned int v15; // edi
  __int64 v16; // rax
  signed __int64 v17; // r14
  int v18; // eax
  unsigned int v19; // r8d
  unsigned __int32 Status; // ecx
  _IO_STATUS_BLOCK IoStatus; // [rsp+38h] [rbp-48h] BYREF
  int v23[2]; // [rsp+48h] [rbp-38h] BYREF
  __int128 v24; // [rsp+50h] [rbp-30h]
  __int64 v25; // [rsp+60h] [rbp-20h]
  __int128 v26; // [rsp+68h] [rbp-18h] BYREF

  v25 = a2;
  v5 = &NtfsVerifyLogInfo;
  v6 = 1;
  if ( !a3 )
    v5 = &NtfsCorruptLogInfo;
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
  v24 = 0LL;
  *(_QWORD *)v23 = v5;
  v11 = NtfsWriteCorruptLogHeaderUnit(a1, v7, (int)v23, 0, Length);
  v13 = v11;
  if ( v11 < 0 )
  {
    if ( !NtfsStatusDebugFlags
      || (unsigned int)v11 >= 0xFFFFFFED
      || v11 == -1073741802
      || v11 == -1073741807
      || (unsigned int)(v11 + 2147483643) <= 1
      || v11 == -1073741608 )
    {
      return v13;
    }
    v19 = 4392384;
    goto LABEL_27;
  }
  *(_QWORD *)v23 = &v26;
  *(_QWORD *)&v24 = &NtfsCorruptLogFileHeaderTmplCrc32;
  v15 = 0;
  *((_QWORD *)&v24 + 1) = &NtfsCorruptLogFileHeaderTmpl;
  v16 = (unsigned int)(v5[2] * (v5[3] >> 1));
  v26 = NtfsCorruptLogChecksumHeaderTmpl;
  LODWORD(v26) = a3 != 0 ? 1682466390 : 1682469443;
  v17 = *(_QWORD *)(v7 + 32) - v16;
  while ( 2 )
  {
    if ( v6 > 2 )
    {
      if ( !NtfsStatusDebugFlags || !v13 || v13 == 294 || v13 - 298 <= 1 || v13 >= 0xFFFFFFED || v13 == 259 )
        return v13;
      v19 = 4392511;
LABEL_27:
      NtfsStatusTraceAndDebugInternal(0LL, v13, v19);
      return v13;
    }
    while ( v15 < v5[3] )
    {
      LOBYTE(v12) = a3;
      v18 = NtfsCorruptLogHeaderOffset(v25, v12, v15);
      v13 = NtfsWriteCorruptLogHeaderUnit(a1, v7, (int)v23, v18, v5[2]);
      if ( (v13 & 0x80000000) != 0 )
      {
        if ( NtfsStatusDebugFlags
          && v13 < 0xFFFFFFED
          && v13 != -1073741802
          && v13 != -1073741807
          && v13 + 2147483643 > 1
          && v13 != -1073741608 )
        {
          v19 = 4392460;
          goto LABEL_27;
        }
        return v13;
      }
      v15 += 2;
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
        && IoStatus.Status != -1073741608
        && IoStatus.Status != -1073741802
        && IoStatus.Status != -1073741807
        && (unsigned int)(IoStatus.Status + 2147483643) > 1 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, IoStatus.Status, 0x430621u);
        return (unsigned __int32)IoStatus.Status;
      }
      return Status;
    }
    v13 = NtfsSetCorruptLogVdl(a1, v7, v17);
    if ( (v13 & 0x80000000) == 0 )
    {
      v17 = *(_QWORD *)(v7 + 32);
      ++v6;
      v15 = 1;
      continue;
    }
    break;
  }
  if ( NtfsStatusDebugFlags
    && v13 < 0xFFFFFFED
    && v13 != -1073741802
    && v13 != -1073741807
    && v13 + 2147483643 > 1
    && v13 != -1073741608 )
  {
    v19 = 4392494;
    goto LABEL_27;
  }
  return v13;
}
