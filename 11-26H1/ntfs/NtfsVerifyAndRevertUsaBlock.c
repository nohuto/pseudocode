/*
 * XREFs of NtfsVerifyAndRevertUsaBlock @ 0x1401E08F0
 * Callers:
 *     NtfsFixDataError @ 0x140013CE4 (NtfsFixDataError.c)
 *     NtfsNonCachedIo @ 0x1401595D0 (NtfsNonCachedIo.c)
 *     NtfsPerformVerifyOperation @ 0x140261568 (NtfsPerformVerifyOperation.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1400073C0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsMapUserBufferNoRaise @ 0x14001CCB0 (NtfsMapUserBufferNoRaise.c)
 *     NtfsReservedMapBuffer @ 0x1400394C8 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x140039F34 (NtfsReservedUnmapBuffer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLogTornWrite @ 0x1400CF854 (NtfsLogTornWrite.c)
 *     NtfsLookupRealAllocationInternal @ 0x14014C450 (NtfsLookupRealAllocationInternal.c)
 */

char __fastcall NtfsVerifyAndRevertUsaBlock(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char *a4,
        unsigned int a5,
        ULONG a6,
        __int64 a7)
{
  _DWORD *v7; // r15
  ULONG v11; // ebp
  __int64 v12; // rdi
  char v13; // r14
  __int64 v14; // r11
  unsigned int v15; // r9d
  char *v16; // rbx
  __int64 v17; // rax
  ULONG v18; // r15d
  char v19; // r10
  int v20; // eax
  int v21; // ecx
  int v22; // edx
  ULONG v23; // r13d
  __int64 v24; // rsi
  unsigned int v25; // r8d
  char *v26; // r14
  int v27; // r9d
  __int64 v28; // r8
  unsigned __int16 v29; // di
  __int16 *v30; // r10
  __int16 *v31; // rax
  __int64 v32; // rsi
  __int16 v33; // bx
  __int16 v34; // cx
  char v35; // bl
  bool v37; // cf
  char *v38; // rax
  struct _MDL *v39; // rdx
  char *v40; // rax
  __int64 v41; // rbx
  char v42; // bl
  char v43; // [rsp+40h] [rbp-E8h]
  char v44; // [rsp+41h] [rbp-E7h]
  char v45; // [rsp+42h] [rbp-E6h]
  __int64 v46; // [rsp+50h] [rbp-D8h]
  _DWORD *v48; // [rsp+60h] [rbp-C8h]
  __int64 v51; // [rsp+78h] [rbp-B0h] BYREF
  __int64 v52; // [rsp+80h] [rbp-A8h]
  __int64 v53; // [rsp+88h] [rbp-A0h] BYREF
  _BYTE v54[64]; // [rsp+90h] [rbp-98h] BYREF

  v7 = *(_DWORD **)(a2 + 192);
  v11 = a6;
  v48 = v7;
  memset(v54, 0, sizeof(v54));
  v12 = a7;
  v13 = 0;
  v43 = 0;
  v44 = 1;
  v45 = 1;
  v52 = a7;
  if ( a3 )
    a4 = (char *)NtfsMapUserBufferNoRaise(a3, 32);
  v14 = (__int64)(v7 + 1346);
  v46 = (__int64)(v7 + 1346);
  if ( a4 )
  {
    v15 = a5;
    v16 = &a4[a5];
  }
  else
  {
    v39 = *(struct _MDL **)(a3 + 8);
    *(_QWORD *)&v54[32] = 0LL;
    *(_DWORD *)&v54[8] = 64;
    *(_QWORD *)&v54[40] = 0x2000LL;
    v40 = (char *)NtfsReservedMapBuffer((__int64)(v7 + 1346), v39, (struct _MDL *)v54, a5, v7[91]);
    v15 = a5;
    v14 = (__int64)(v7 + 1346);
    v13 = 1;
    v16 = v40;
    v43 = 1;
  }
  if ( a3 )
  {
    v17 = *(_QWORD *)(a3 + 8);
    if ( v17 )
    {
      if ( !_bittest16((const signed __int16 *)(v17 + 10), 0xEu) )
      {
        if ( *(_WORD *)a2 != 1797 )
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Torn-write detection was not possible because MDL_PAGE_CONTENT"
                                                          "S_INVARIANT flag is not set!");
          v15 = a5;
          v14 = (__int64)(v7 + 1346);
        }
        v45 = 0;
      }
    }
  }
  if ( *(_WORD *)a2 == 1798 )
  {
    v18 = v7[90];
  }
  else if ( *(_WORD *)a2 == 1797 )
  {
    if ( *(_DWORD *)v16 == -1 )
    {
      v18 = v7[1209];
    }
    else
    {
      v18 = (unsigned __int16)(*((_WORD *)v16 + 3) - 1) << 9;
      if ( v18 != 4096 && v18 != 0x2000 )
        v18 = 4096;
    }
  }
  else
  {
    v18 = *(_DWORD *)(a2 + 736);
  }
  if ( v13 )
  {
    NtfsReservedUnmapBuffer(v14, (__int64)v54);
    v15 = a5;
    v19 = 0;
    v14 = v46;
    v43 = 0;
  }
  else
  {
    v19 = v43;
  }
  if ( v18 )
  {
    v20 = FileSignature;
    v21 = IndexSignature;
    v22 = ChkdskSignature;
    v23 = v18 >> 9;
    v24 = v18;
    while ( 1 )
    {
      v25 = v15 + a6 - v11;
      if ( a4 )
      {
        v26 = &a4[v25];
      }
      else
      {
        v38 = (char *)NtfsReservedMapBuffer(v14, *(struct _MDL **)(a3 + 8), (struct _MDL *)v54, v25, v18);
        v21 = IndexSignature;
        v19 = 1;
        v22 = ChkdskSignature;
        v26 = v38;
        v20 = FileSignature;
        v14 = v46;
        v43 = 1;
      }
      v27 = *(_DWORD *)v26;
      if ( *(_DWORD *)v26 == -1 || !v27 )
        goto LABEL_30;
      if ( (_WORD)v23 != *((_WORD *)v26 + 3) - 1
        || (v28 = *((unsigned __int16 *)v26 + 2), !(_WORD)v28)
        || (v28 & 1) != 0
        || (v27 != v20 || (unsigned int)v28 < 0x2A)
        && (v27 != v21 || (unsigned int)v28 < 0x28)
        && (v27 == v20 || v27 == v21 || (unsigned int)v28 < 8)
        || (unsigned __int16)v28 >= 0x200u
        || v18 > v11 )
      {
        if ( a2 == *((_QWORD *)v48 + 8) )
        {
          if ( *(_DWORD *)v26 != v22 )
          {
LABEL_43:
            v35 = 0;
            *(_DWORD *)v26 = BaadSignature;
            v20 = FileSignature;
            v21 = IndexSignature;
            v22 = ChkdskSignature;
            v44 = 0;
            goto LABEL_31;
          }
        }
        else
        {
          v41 = v12 >> *((_BYTE *)v48 + 488);
          v53 = 0LL;
          v51 = 0LL;
          if ( v19 )
          {
            NtfsReservedUnmapBuffer(v14, (__int64)v54);
            v26 = 0LL;
            v43 = 0;
          }
          v42 = NtfsLookupRealAllocationInternal(a1, a2, 0, v41, &v53, &v51, 0LL, 0LL);
          if ( !a4 )
          {
            v26 = (char *)NtfsReservedMapBuffer(v46, *(struct _MDL **)(a3 + 8), (struct _MDL *)v54, a5 + a6 - v11, v18);
            v43 = 1;
          }
          if ( v42 || v51 < (v24 + (unsigned int)v48[120]) >> *((_BYTE *)v48 + 488) )
            goto LABEL_43;
          *(_DWORD *)v26 = HoleSignature;
          v20 = FileSignature;
          v21 = IndexSignature;
          v22 = ChkdskSignature;
        }
LABEL_30:
        v35 = v44;
        goto LABEL_31;
      }
      v29 = v18 >> 9;
      v30 = (__int16 *)&v26[v28 + 2];
      v31 = (__int16 *)(v26 + 510);
      v32 = *((unsigned __int16 *)v26 + 2);
      while ( 1 )
      {
        v33 = *(_WORD *)&v26[v32];
        if ( *v31 == v33 )
        {
          v34 = *v30++;
          *v31 = v34;
          v31 += 256;
          v21 = IndexSignature;
          v22 = ChkdskSignature;
          goto LABEL_28;
        }
        if ( a2 == *((_QWORD *)v48 + 8) && *(_DWORD *)v26 == v22 )
        {
LABEL_29:
          v20 = FileSignature;
          v12 = a7;
          v24 = v18;
          goto LABEL_30;
        }
        if ( a2 == *((_QWORD *)v48 + 6) || a2 == *((_QWORD *)v48 + 7) )
        {
          v37 = *((_DWORD *)v26 + 6) < ((unsigned __int16)v23 - (unsigned int)v29) << 9;
          goto LABEL_50;
        }
        if ( *(_DWORD *)v26 != v21 )
          break;
        v37 = *((_DWORD *)v26 + 7) < ((unsigned __int16)v23 - (unsigned int)v29) << 9;
LABEL_50:
        if ( !v37 )
          break;
LABEL_28:
        if ( !--v29 )
          goto LABEL_29;
      }
      if ( v45 )
        NtfsLogTornWrite(a1, a2, v52, a5 + a6 - v11, v23 - v29, v33, *v31, (__int64)v26);
      v35 = 0;
      v12 = a7;
      *(_DWORD *)v26 = BaadSignature;
      v20 = FileSignature;
      v21 = IndexSignature;
      v22 = ChkdskSignature;
      v44 = 0;
      v24 = v18;
LABEL_31:
      if ( v43 )
      {
        NtfsReservedUnmapBuffer(v46, (__int64)v54);
        v20 = FileSignature;
        v19 = 0;
        v21 = IndexSignature;
        v22 = ChkdskSignature;
        v43 = 0;
      }
      else
      {
        v19 = 0;
      }
      if ( v11 > v18 )
      {
        v15 = a5;
        v12 += v24;
        v14 = v46;
        a7 = v12;
        v11 -= v18;
        if ( v11 )
          continue;
      }
      return v35;
    }
  }
  return 1;
}
