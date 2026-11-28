/*
 * XREFs of NtfsNonCachedUsaWrite @ 0x14001C830
 * Callers:
 *     NtfsCommonWrite @ 0x140026524 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupTransaction @ 0x140011450 (NtfsCleanupTransaction.c)
 *     NtfsMapUserBufferNoRaise @ 0x14001CCB0 (NtfsMapUserBufferNoRaise.c)
 *     NtfsCheckFileRecord @ 0x140151BF0 (NtfsCheckFileRecord.c)
 *     NtfsNonCachedIo @ 0x1401595D0 (NtfsNonCachedIo.c)
 */

__int64 __fastcall NtfsNonCachedUsaWrite(__int64 a1, __int64 a2, __int64 a3, LARGE_INTEGER a4, ULONG Length)
{
  __int64 v8; // r15
  __int64 v9; // r13
  int v10; // r8d
  LARGE_INTEGER *v11; // rax
  LARGE_INTEGER v12; // rdx
  LARGE_INTEGER v13; // rax
  char v14; // al
  __int64 result; // rax
  __int64 v16; // r11
  __int64 v17; // r8
  LARGE_INTEGER v18; // r9
  LONGLONG v19; // rdx
  LONGLONG v20; // rax
  __int64 v21; // r10
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // rax
  __int64 v25; // r8
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rax
  ULONG v30; // r8d
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // rcx
  __int64 v34; // rax
  int v35; // edx
  int v36; // eax
  int v37; // [rsp+38h] [rbp-80h] BYREF
  int v38; // [rsp+3Ch] [rbp-7Ch]
  int v39; // [rsp+40h] [rbp-78h]
  int v40; // [rsp+44h] [rbp-74h]
  __int64 v41; // [rsp+48h] [rbp-70h]
  LONGLONG v42; // [rsp+50h] [rbp-68h]
  __int64 v43; // [rsp+58h] [rbp-60h]
  LONGLONG v44; // [rsp+60h] [rbp-58h]
  __int64 v45; // [rsp+68h] [rbp-50h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+70h] [rbp-48h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+D8h] [rbp+20h] BYREF

  FileOffset = a4;
  v8 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 96LL);
  v45 = v8;
  v9 = Length;
  v40 = Length;
  v39 = 0;
  v10 = 0;
  v38 = 0;
  if ( a1 == *(_QWORD *)(a1 + 144) )
  {
    result = (__int64)IoGetTopLevelIrp();
    if ( *(_QWORD *)(result + 24) == 2LL && a3 == *(_QWORD *)(v8 + 48) && (*(_DWORD *)(a3 + 512) & 0x10000) != 0 )
    {
      *(_DWORD *)(a2 + 48) = -1073741202;
      *(_QWORD *)(a2 + 56) = 0LL;
      return result;
    }
    v10 = 0;
  }
  v11 = *(LARGE_INTEGER **)(v8 + 56);
  if ( !v11 || a3 != *(_QWORD *)(v8 + 48) )
    goto LABEL_7;
  v12.QuadPart = 16LL << *(_BYTE *)(v8 + 492);
  v13 = v11[4];
  if ( v13.QuadPart < v12.QuadPart )
    v12 = v13;
  if ( FileOffset.QuadPart < v12.QuadPart && *(_BYTE *)(v8 + 778) )
  {
    IoStatus = 0LL;
    if ( (*(_DWORD *)(v8 + 24) & 0x400000) != 0 )
    {
LABEL_40:
      v14 = 0;
    }
    else
    {
      v16 = NtfsMapUserBufferNoRaise(a2, 32LL);
      v43 = v16;
      if ( v16 )
      {
        v42 = 0LL;
        v41 = 0LL;
        v37 = 0;
        v17 = -*(_DWORD *)(v8 + 360);
        v18 = FileOffset;
        v19 = v17 & (FileOffset.QuadPart + *(_DWORD *)(v8 + 360) - 1);
        v42 = v19;
        v20 = v17 & (FileOffset.QuadPart + v9);
        v44 = v20;
        while ( v19 < v20 )
        {
          WORD2(v41) = 0;
          LODWORD(v41) = v19 >> *(_BYTE *)(v8 + 492);
          v37 = 0;
          if ( (unsigned int)v41 < 4 )
          {
            if ( !(unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v37) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x2616B8u);
              v10 = -1073741566;
              v38 = -1073741566;
              goto LABEL_40;
            }
            v18 = FileOffset;
            v19 = v42;
            v16 = v43;
          }
          v19 += *(unsigned int *)(v8 + 360);
          v42 = v19;
          v20 = v44;
        }
        v21 = *(_QWORD *)(v8 + 56);
        v22 = *(_QWORD *)(v21 + 32);
        v23 = 16LL << *(_BYTE *)(v8 + 492);
        LODWORD(v24) = v23;
        if ( v22 < v23 )
          v24 = *(_QWORD *)(v21 + 32);
        if ( (unsigned int)v9 < (int)v24 - v18.LowPart )
        {
          v25 = (unsigned int)v9;
        }
        else
        {
          if ( v22 < v23 )
            v23 = *(_QWORD *)(v21 + 32);
          v25 = (unsigned int)(v23 - v18.LowPart);
        }
        LOBYTE(v18.LowPart) = 1;
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))CcCopyWriteEx)(
          *(_QWORD *)(v21 + 280),
          &FileOffset,
          v25,
          (LARGE_INTEGER)v18.QuadPart,
          v16,
          *(_QWORD *)(a2 + 152));
        v26 = 16LL << *(_BYTE *)(v8 + 492);
        v27 = *(_QWORD *)(v8 + 56);
        v28 = *(_QWORD *)(v27 + 32);
        LODWORD(v29) = v26;
        if ( v28 < v26 )
          v29 = *(_QWORD *)(v27 + 32);
        if ( (unsigned int)v9 >= (int)v29 - FileOffset.LowPart )
        {
          if ( v28 < v26 )
            v26 = *(_QWORD *)(v27 + 32);
          v30 = v26 - FileOffset.LowPart;
        }
        else
        {
          v30 = v9;
        }
        CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v27 + 288) + 16LL), &FileOffset, v30, &IoStatus);
        if ( IoStatus.Status >= 0 )
        {
          v10 = 0;
          goto LABEL_40;
        }
      }
      v14 = 1;
      v10 = 0;
    }
  }
  else
  {
LABEL_7:
    v14 = 0;
  }
  if ( v14 && !v10 )
  {
    v31 = 16LL << *(_BYTE *)(v8 + 492);
    v32 = *(_QWORD *)(v8 + 56);
    v33 = *(_QWORD *)(v32 + 32);
    LODWORD(v34) = v31;
    if ( v33 < v31 )
      v34 = *(_QWORD *)(v32 + 32);
    if ( (unsigned int)v9 >= (int)v34 - FileOffset.LowPart )
    {
      if ( v33 < v31 )
        v31 = *(_QWORD *)(v32 + 32);
      v35 = v31 - FileOffset.LowPart;
    }
    else
    {
      v35 = v9;
    }
    v36 = NtfsNonCachedIo(
            a1,
            (PIRP)a2,
            v32,
            -*(_DWORD *)(v8 + 364) & (unsigned int)(*(_DWORD *)(v8 + 364) + v35 - 1),
            0);
    NtfsCleanupTransaction(a1, v36, 1);
  }
  result = NtfsNonCachedIo(a1, (PIRP)a2, a3, v40, 0);
  if ( !(_DWORD)result )
  {
    result = (unsigned int)v9;
    *(_QWORD *)(a2 + 56) = (unsigned int)v9;
  }
  return result;
}
