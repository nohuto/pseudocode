/*
 * XREFs of NtfsIoPerfWriteIoSummaryToEventLog @ 0x1401C4270
 * Callers:
 *     NtfsIoPerfSendVolumeData @ 0x1401C2330 (NtfsIoPerfSendVolumeData.c)
 * Callees:
 *     McTemplateK0jmztzzzzzqjqtzxzxzxzqxxxxzxxzxzxzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxhXR84_EtwWriteTransfer @ 0x14002BBE4 (McTemplateK0jmztzzzzzqjqtzxzxzxzqxxxxzxxzxzxzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx.c)
 *     McTemplateK0jmztzzzzzqjqtzxzxzxzqxxxxzxxzxzxzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer @ 0x14002C6D8 (McTemplateK0jmztzzzzzqjqtzxzxzxzqxxxxzxxzxzxzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer.c)
 *     McTemplateK0jmztzzzzzqjqtzxzxzxzqxxxxzxxzxzxzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer @ 0x14002CFB4 (McTemplateK0jmztzzzzzqjqtzxzxzxzqxxxxzxxzxzxzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsIoPerfWriteVcbSummaryToEventLog @ 0x1400BB2FC (NtfsIoPerfWriteVcbSummaryToEventLog.c)
 *     NtfsFillVcbVolumeName @ 0x1401BEDF0 (NtfsFillVcbVolumeName.c)
 *     IoPerfPrintLatencyLevels @ 0x1401C5464 (IoPerfPrintLatencyLevels.c)
 *     IoPerfPrintTimeInterval @ 0x1401C5A0C (IoPerfPrintTimeInterval.c)
 */

void __fastcall NtfsIoPerfWriteIoSummaryToEventLog(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  unsigned __int16 i; // bx
  __int64 v5; // r13
  __int64 v6; // rdi
  __int64 v7; // r15
  __int64 v8; // r12
  int v9; // ecx
  const WCHAR *v10; // rcx
  int v11; // ecx
  const WCHAR *v12; // rcx
  const WCHAR *v13; // rcx
  const WCHAR *v14; // rcx
  const WCHAR *v15; // rcx
  const WCHAR *v16; // rcx
  __int64 v17; // rax
  _QWORD *v18; // rcx
  _QWORD *v19; // rdx
  int v20; // ecx
  const WCHAR *v21; // rcx
  int v22; // ecx
  const WCHAR *v23; // rcx
  const WCHAR *v24; // rcx
  const WCHAR *v25; // rcx
  const WCHAR *v26; // rcx
  const wchar_t *v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rax
  _QWORD *v30; // rdx
  _QWORD *v31; // r8
  const WCHAR *v32; // rcx
  int v33; // ecx
  const WCHAR *v34; // rcx
  const WCHAR *v35; // rcx
  const WCHAR *v36; // rcx
  const WCHAR *v37; // rcx
  const WCHAR *v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rax
  _QWORD *v41; // rdx
  _QWORD *v42; // r8
  __int64 v43; // [rsp+1E0h] [rbp-A48h]
  __int64 v44; // [rsp+1E0h] [rbp-A48h]
  __int64 v45; // [rsp+1E0h] [rbp-A48h]
  __int64 v46; // [rsp+1E8h] [rbp-A40h]
  __int64 v47; // [rsp+1E8h] [rbp-A40h]
  __int64 v48; // [rsp+1E8h] [rbp-A40h]
  __int64 v49; // [rsp+1F0h] [rbp-A38h]
  __int64 v50; // [rsp+1F0h] [rbp-A38h]
  __int64 v51; // [rsp+1F0h] [rbp-A38h]
  char v52; // [rsp+2D0h] [rbp-958h]
  char v53; // [rsp+2D8h] [rbp-950h]
  int v54; // [rsp+2D8h] [rbp-950h]
  int v55; // [rsp+2D8h] [rbp-950h]
  char v56; // [rsp+2DCh] [rbp-94Ch]
  int v57; // [rsp+2DCh] [rbp-94Ch]
  int v58; // [rsp+2E0h] [rbp-948h]
  int v59; // [rsp+2E0h] [rbp-948h]
  char v60; // [rsp+2E0h] [rbp-948h]
  const wchar_t *v61; // [rsp+2E8h] [rbp-940h]
  const wchar_t *v62; // [rsp+2E8h] [rbp-940h]
  const wchar_t *v63; // [rsp+2F0h] [rbp-938h]
  const wchar_t *v64; // [rsp+2F0h] [rbp-938h]
  const wchar_t *v65; // [rsp+2F0h] [rbp-938h]
  const wchar_t *v66; // [rsp+2F8h] [rbp-930h]
  const wchar_t *v67; // [rsp+2F8h] [rbp-930h]
  const wchar_t *v68; // [rsp+2F8h] [rbp-930h]
  const wchar_t *v69; // [rsp+300h] [rbp-928h]
  const wchar_t *v70; // [rsp+300h] [rbp-928h]
  const wchar_t *v71; // [rsp+300h] [rbp-928h]
  const wchar_t *v72; // [rsp+308h] [rbp-920h]
  const wchar_t *v73; // [rsp+308h] [rbp-920h]
  const wchar_t *v74; // [rsp+308h] [rbp-920h]
  _UNICODE_STRING StringOut; // [rsp+310h] [rbp-918h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+320h] [rbp-908h] BYREF
  __int64 v77; // [rsp+330h] [rbp-8F8h]
  __int64 v78; // [rsp+338h] [rbp-8F0h]
  wchar_t v79[56]; // [rsp+340h] [rbp-8E8h] BYREF
  wchar_t v80[56]; // [rsp+3B0h] [rbp-878h] BYREF
  unsigned __int16 v81[1000]; // [rsp+420h] [rbp-808h] BYREF

  *(_DWORD *)(&UnicodeString.MaximumLength + 1) = 0;
  LOBYTE(v3) = 0;
  StringOut = 0LL;
  UnicodeString.Buffer = 0LL;
  *(_DWORD *)&UnicodeString.Length = 0;
  v52 = 0;
  NtfsFillVcbVolumeName(a1, a2, 0);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 7888), 1u);
  if ( *(_WORD *)(a2 + 7872) && RtlDuplicateUnicodeString(3u, (PCUNICODE_STRING)(a2 + 7872), &StringOut) >= 0 )
  {
    UnicodeString = StringOut;
    v52 = 1;
  }
  else
  {
    StringOut.Length = 0;
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 7888));
  IoPerfPrintTimeInterval(qword_140098B88, 2LL, v79);
  IoPerfPrintLatencyLevels(v81);
  NtfsIoPerfWriteVcbSummaryToEventLog(a2, (__int64)&UnicodeString, v79);
  for ( i = 0; i < (unsigned __int16)dword_1400989D8; ++i )
  {
    v78 = i;
    v5 = 6LL * i;
    v6 = IoPerfGlobalContext;
    v77 = IoPerfGlobalContext;
    v7 = 448LL * i;
    v8 = qword_140098B68;
    if ( *(_QWORD *)(v7 + qword_140098B68 + 40) <= *(_QWORD *)(IoPerfGlobalContext + 48LL * i + 16) )
      continue;
    IoPerfPrintTimeInterval(*(_QWORD *)(IoPerfGlobalContext + 48LL * i + 24), 2LL, v80);
    v9 = *(_DWORD *)(v6 + 48LL * i + 40);
    if ( !v9 )
    {
      if ( (Microsoft_Windows_NtfsEnableBits & 0x20000) == 0 )
        continue;
      v10 = &word_140066E08;
      if ( *(_QWORD *)(a2 + 6736) )
        v10 = *(const WCHAR **)(a2 + 6736);
      *(_QWORD *)&StringOut.Length = v10;
      v11 = *(_DWORD *)(a2 + 6660);
      v53 = v11;
      if ( v11 <= 0 || v11 >= 21 )
        v53 = 0;
      v12 = &word_140066E08;
      if ( *(_QWORD *)(a2 + 6720) )
        v12 = *(const WCHAR **)(a2 + 6720);
      v72 = (const wchar_t *)v12;
      v13 = &word_140066E08;
      if ( *(_QWORD *)(a2 + 6704) )
        v13 = *(const WCHAR **)(a2 + 6704);
      v69 = (const wchar_t *)v13;
      v14 = &word_140066E08;
      if ( *(_QWORD *)(a2 + 6688) )
        v14 = *(const WCHAR **)(a2 + 6688);
      v66 = (const wchar_t *)v14;
      v15 = &word_140066E08;
      if ( *(_QWORD *)(a2 + 6672) )
        v15 = *(const WCHAR **)(a2 + 6672);
      v63 = (const wchar_t *)v15;
      v16 = &word_140066E08;
      if ( *(_QWORD *)(a2 + 7864) )
        v16 = *(const WCHAR **)(a2 + 7864);
      v61 = (const wchar_t *)v16;
      if ( (*(_DWORD *)(a2 + 4) & 0xC00) != 0x800 )
      {
        v17 = *(_QWORD *)(a2 + 248);
        if ( v17 )
        {
          v3 = *(_QWORD *)(v17 + 16);
          if ( v3 )
            LODWORD(v3) = (*(_DWORD *)(v3 + 48) >> 8) & 1;
        }
      }
      v18 = *(_QWORD **)(v7 + v8 + 16);
      v19 = *(_QWORD **)(v7 + v8);
      v49 = v18[10];
      v46 = v18[9];
      v43 = v18[8];
      v58 = (*(_DWORD *)(a2 + 28) >> 2) & 1;
      McTemplateK0jmztzzzzzqjqtzxzxzxzqxxxxzxxzxzxzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer(
        (__int64)NtfsGeneralEventProvider_Context,
        (__int64)&NTFS_IO_TYPE_LATENCY_SUMMARY_BASIC_16,
        0LL,
        a2 + 7824,
        a2 + 8528,
        (const wchar_t *)UnicodeString.Buffer,
        v3,
        v61,
        v63,
        v66,
        v69,
        v72,
        v53,
        a2 + 7808,
        *(_DWORD *)(a2 + 6792),
        v58,
        *(const wchar_t **)&StringOut.Length,
        qword_140098B90,
        (&NtfsIoTypeStringMap)[v78],
        qword_140098B88,
        v79,
        *(_QWORD *)(v77 + 8 * v5 + 24),
        v80,
        *(_DWORD *)(v7 + v8 + 440),
        *(_QWORD *)(v7 + v8 + 40),
        *(_QWORD *)(v7 + v8 + 48),
        *(_QWORD *)(v7 + v8 + 408),
        *(_QWORD *)(v7 + v8 + 56),
        (const wchar_t *)(v7 + v8 + 64),
        *(_QWORD *)(v7 + v8 + 288),
        *(_QWORD *)(v7 + v8 + 296),
        (const wchar_t *)(v7 + v8 + 304),
        *(_QWORD *)(v7 + v8 + 168),
        (const wchar_t *)(v7 + v8 + 176),
        *(_QWORD *)(v7 + v8 + 280),
        v81,
        *v19,
        v19[1],
        v19[2],
        v19[3],
        v19[4],
        v19[5],
        v19[6],
        v19[7],
        v19[8],
        v19[9],
        v19[10],
        v19[11],
        v19[12],
        v19[13],
        v19[14],
        v19[15],
        *v18,
        v18[1],
        v18[2],
        v18[3],
        v18[4],
        v18[5],
        v18[6],
        v18[7],
        v43,
        v46,
        v49);
      goto LABEL_29;
    }
    v20 = v9 - 1;
    if ( v20 )
    {
      if ( v20 == 1 && (Microsoft_Windows_NtfsEnableBits & 0x20000) != 0 )
      {
        v32 = &word_140066E08;
        if ( *(_QWORD *)(a2 + 6736) )
          v32 = *(const WCHAR **)(a2 + 6736);
        v62 = (const wchar_t *)v32;
        v55 = (*(_DWORD *)(a2 + 28) >> 2) & 1;
        v33 = *(_DWORD *)(a2 + 6660);
        if ( (unsigned int)(v33 - 1) > 0x13 )
          LOBYTE(v33) = 0;
        v60 = v33;
        v34 = &word_140066E08;
        if ( *(_QWORD *)(a2 + 6720) )
          v34 = *(const WCHAR **)(a2 + 6720);
        v65 = (const wchar_t *)v34;
        v35 = &word_140066E08;
        if ( *(_QWORD *)(a2 + 6704) )
          v35 = *(const WCHAR **)(a2 + 6704);
        v68 = (const wchar_t *)v35;
        v36 = &word_140066E08;
        if ( *(_QWORD *)(a2 + 6688) )
          v36 = *(const WCHAR **)(a2 + 6688);
        v71 = (const wchar_t *)v36;
        v37 = &word_140066E08;
        if ( *(_QWORD *)(a2 + 6672) )
          v37 = *(const WCHAR **)(a2 + 6672);
        v74 = (const wchar_t *)v37;
        v38 = &word_140066E08;
        if ( *(_QWORD *)(a2 + 7864) )
          v38 = *(const WCHAR **)(a2 + 7864);
        *(_QWORD *)&StringOut.Length = v38;
        if ( (*(_DWORD *)(a2 + 4) & 0xC00) != 0x800
          && (v39 = *(_QWORD *)(a2 + 248)) != 0
          && (v40 = *(_QWORD *)(v39 + 16)) != 0 )
        {
          v57 = (*(_DWORD *)(v40 + 48) >> 8) & 1;
        }
        else
        {
          LOBYTE(v57) = 0;
        }
        v41 = *(_QWORD **)(v7 + v8 + 16);
        v42 = *(_QWORD **)(v7 + v8);
        v51 = v41[10];
        v48 = v41[9];
        v45 = v41[8];
        McTemplateK0jmztzzzzzqjqtzxzxzxzqxxxxzxxzxzxzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxhXR84_EtwWriteTransfer(
          (__int64)NtfsGeneralEventProvider_Context,
          (__int64)&NTFS_IO_TYPE_LATENCY_SUMMARY_EXTENTS_16,
          0LL,
          a2 + 7824,
          a2 + 8528,
          (const wchar_t *)UnicodeString.Buffer,
          v57,
          *(const wchar_t **)&StringOut.Length,
          v74,
          v71,
          v68,
          v65,
          v60,
          a2 + 7808,
          *(_DWORD *)(a2 + 6792),
          v55,
          v62,
          qword_140098B90,
          (&NtfsIoTypeStringMap)[v78],
          qword_140098B88,
          v79,
          *(_QWORD *)(v77 + 8 * v5 + 24),
          v80,
          *(_DWORD *)(v7 + v8 + 440),
          *(_QWORD *)(v7 + v8 + 40),
          *(_QWORD *)(v7 + v8 + 48),
          *(_QWORD *)(v7 + v8 + 408),
          *(_QWORD *)(v7 + v8 + 56),
          (const wchar_t *)(v7 + v8 + 64),
          *(_QWORD *)(v7 + v8 + 288),
          *(_QWORD *)(v7 + v8 + 296),
          (const wchar_t *)(v7 + v8 + 304),
          *(_QWORD *)(v7 + v8 + 168),
          (const wchar_t *)(v7 + v8 + 176),
          *(_QWORD *)(v7 + v8 + 280),
          v81,
          *v42,
          v42[1],
          v42[2],
          v42[3],
          v42[4],
          v42[5],
          v42[6],
          v42[7],
          v42[8],
          v42[9],
          v42[10],
          v42[11],
          v42[12],
          v42[13],
          v42[14],
          v42[15],
          *v41,
          v41[1],
          v41[2],
          v41[3],
          v41[4],
          v41[5],
          v41[6],
          v41[7],
          v45,
          v48,
          v51);
        goto LABEL_29;
      }
    }
    else if ( (Microsoft_Windows_NtfsEnableBits & 0x20000) != 0 )
    {
      v21 = &word_140066E08;
      if ( *(_QWORD *)(a2 + 6736) )
        v21 = *(const WCHAR **)(a2 + 6736);
      *(_QWORD *)&StringOut.Length = v21;
      v22 = *(_DWORD *)(a2 + 6660);
      v56 = v22;
      if ( v22 <= 0 || v22 >= 21 )
        v56 = 0;
      v23 = &word_140066E08;
      if ( *(_QWORD *)(a2 + 6720) )
        v23 = *(const WCHAR **)(a2 + 6720);
      v73 = (const wchar_t *)v23;
      v24 = &word_140066E08;
      if ( *(_QWORD *)(a2 + 6704) )
        v24 = *(const WCHAR **)(a2 + 6704);
      v70 = (const wchar_t *)v24;
      v25 = &word_140066E08;
      if ( *(_QWORD *)(a2 + 6688) )
        v25 = *(const WCHAR **)(a2 + 6688);
      v67 = (const wchar_t *)v25;
      v26 = &word_140066E08;
      if ( *(_QWORD *)(a2 + 6672) )
        v26 = *(const WCHAR **)(a2 + 6672);
      v64 = (const wchar_t *)v26;
      v27 = (const wchar_t *)&word_140066E08;
      if ( *(_QWORD *)(a2 + 7864) )
        v27 = *(const wchar_t **)(a2 + 7864);
      if ( (*(_DWORD *)(a2 + 4) & 0xC00) != 0x800
        && (v28 = *(_QWORD *)(a2 + 248)) != 0
        && (v29 = *(_QWORD *)(v28 + 16)) != 0 )
      {
        v54 = (*(_DWORD *)(v29 + 48) >> 8) & 1;
      }
      else
      {
        LOBYTE(v54) = 0;
      }
      v30 = *(_QWORD **)(v7 + v8 + 16);
      v31 = *(_QWORD **)(v7 + v8);
      v50 = v30[10];
      v47 = v30[9];
      v44 = v30[8];
      v59 = (*(_DWORD *)(a2 + 28) >> 2) & 1;
      McTemplateK0jmztzzzzzqjqtzxzxzxzqxxxxzxxzxzxzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer(
        (__int64)NtfsGeneralEventProvider_Context,
        (__int64)&NTFS_IO_TYPE_LATENCY_SUMMARY_BYTES_16,
        0LL,
        a2 + 7824,
        a2 + 8528,
        (const wchar_t *)UnicodeString.Buffer,
        v54,
        v27,
        v64,
        v67,
        v70,
        v73,
        v56,
        a2 + 7808,
        *(_DWORD *)(a2 + 6792),
        v59,
        *(const wchar_t **)&StringOut.Length,
        qword_140098B90,
        (&NtfsIoTypeStringMap)[v78],
        qword_140098B88,
        v79,
        *(_QWORD *)(v77 + 8 * v5 + 24),
        v80,
        *(_DWORD *)(v7 + v8 + 440),
        *(_QWORD *)(v7 + v8 + 40),
        *(_QWORD *)(v7 + v8 + 48),
        *(_QWORD *)(v7 + v8 + 408),
        *(_QWORD *)(v7 + v8 + 56),
        (const wchar_t *)(v7 + v8 + 64),
        *(_QWORD *)(v7 + v8 + 288),
        *(_QWORD *)(v7 + v8 + 296),
        (const wchar_t *)(v7 + v8 + 304),
        *(_QWORD *)(v7 + v8 + 168),
        (const wchar_t *)(v7 + v8 + 176),
        *(_QWORD *)(v7 + v8 + 280),
        v81,
        *v31,
        v31[1],
        v31[2],
        v31[3],
        v31[4],
        v31[5],
        v31[6],
        v31[7],
        v31[8],
        v31[9],
        v31[10],
        v31[11],
        v31[12],
        v31[13],
        v31[14],
        v31[15],
        *v30,
        v30[1],
        v30[2],
        v30[3],
        v30[4],
        v30[5],
        v30[6],
        v30[7],
        v44,
        v47,
        v50);
LABEL_29:
      LOBYTE(v3) = 0;
      continue;
    }
  }
  if ( v52 )
    RtlFreeUnicodeString(&UnicodeString);
}
