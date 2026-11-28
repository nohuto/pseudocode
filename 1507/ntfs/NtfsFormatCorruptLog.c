/*
 * XREFs of NtfsFormatCorruptLog @ 0x1C0168254
 * Callers:
 *     NtfsInitializeCorruptLog @ 0x1C010DAD8 (NtfsInitializeCorruptLog.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCorruptLogHeaderOffset @ 0x1C0166DD0 (NtfsCorruptLogHeaderOffset.c)
 *     NtfsSetCorruptLogVdl @ 0x1C01687FC (NtfsSetCorruptLogVdl.c)
 *     NtfsWriteCorruptLogHeaderUnit @ 0x1C0168D00 (NtfsWriteCorruptLogHeaderUnit.c)
 */

__int64 __fastcall NtfsFormatCorruptLog(__int64 a1, __int64 a2, char a3)
{
  unsigned int v5; // r13d
  __int64 v6; // rsi
  __int128 *v7; // rdi
  _DWORD *v8; // r15
  int v9; // ebx
  int v10; // eax
  int v11; // eax
  int v12; // ebx
  int v13; // r8d
  NTSTATUS v14; // edx
  unsigned int v16; // r15d
  __int64 v17; // rax
  int v18; // eax
  _IO_STATUS_BLOCK IoStatus; // [rsp+38h] [rbp-48h] BYREF
  __int64 v21; // [rsp+48h] [rbp-38h]
  __int128 *v22; // [rsp+50h] [rbp-30h] BYREF
  __int128 v23; // [rsp+58h] [rbp-28h]
  __int128 v24; // [rsp+68h] [rbp-18h] BYREF

  v5 = 1;
  if ( a3 )
    v6 = *(_QWORD *)(a2 + 168);
  else
    v6 = *(_QWORD *)(a2 + 176);
  v7 = (__int128 *)&NtfsVerifyLogInfo;
  if ( !a3 )
    v7 = (__int128 *)&NtfsCorruptLogInfo;
  v8 = (_DWORD *)(a2 + 7080);
  if ( !a3 )
    v8 = (_DWORD *)(a2 + 7152);
  v9 = v8[7];
  memset(v8, 0, 0x48uLL);
  v8[7] = v9;
  *v8 = 4096;
  v8[1] = 8;
  v8[3] = 6;
  v10 = *((_DWORD *)v7 + 2);
  v23 = 0LL;
  v22 = v7;
  v11 = NtfsWriteCorruptLogHeaderUnit(a1, v6, (unsigned int)&v22, 0, v10);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v22 = &v24;
    *(_QWORD *)&v23 = &NtfsCorruptLogFileHeaderTmplCrc32;
    v16 = 0;
    *((_QWORD *)&v23 + 1) = &NtfsCorruptLogFileHeaderTmpl;
    v17 = (unsigned int)(*((_DWORD *)v7 + 2) * (*((_DWORD *)v7 + 3) >> 1));
    v24 = NtfsCorruptLogChecksumHeaderTmpl;
    LODWORD(v24) = a3 != 0 ? 1682466390 : 1682469443;
    v21 = *(_QWORD *)(v6 + 32) - v17;
    while ( 1 )
    {
      while ( v16 < *((_DWORD *)v7 + 3) )
      {
        v18 = NtfsCorruptLogHeaderOffset(a2, a3, v16);
        v12 = NtfsWriteCorruptLogHeaderUnit(a1, v6, (unsigned int)&v22, v18, *((_DWORD *)v7 + 2));
        if ( v12 < 0 )
        {
          if ( !(_BYTE)NtfsStatusDebugFlags )
            return (unsigned int)v12;
          v13 = 4392654;
          goto LABEL_25;
        }
        v16 += 2;
      }
      IoStatus.Status = 0;
      IoStatus.Information = 0LL;
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v6 + 272) + 16LL), 0LL, 0, &IoStatus);
      if ( IoStatus.Status < 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, IoStatus.Status, 4392675);
        return (unsigned int)IoStatus.Status;
      }
      v12 = NtfsSetCorruptLogVdl(a1, v6, v21);
      if ( v12 < 0 )
        break;
      ++v5;
      v21 = *(_QWORD *)(v6 + 32);
      v16 = 1;
      if ( v5 > 2 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags && v12 )
        {
          v13 = 4392705;
LABEL_25:
          v14 = v12;
          goto LABEL_11;
        }
        return (unsigned int)v12;
      }
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v13 = 4392688;
      goto LABEL_25;
    }
  }
  else if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v13 = 4392578;
    v14 = v11;
LABEL_11:
    NtfsStatusTraceAndDebugInternal(0LL, v14, v13);
  }
  return (unsigned int)v12;
}
