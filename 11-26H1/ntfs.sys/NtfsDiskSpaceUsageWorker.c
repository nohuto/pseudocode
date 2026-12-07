/*
 * XREFs of NtfsDiskSpaceUsageWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IoPerfPrintByteSizeW
 *     McTemplateK0jmztzzzzzqjqtzxzzzxxxxxxxxxzxzxqqq_EtwWriteTransfer
 *     McTemplateK0jmztzzzzzqjqtzxzzzxxxxxxxxxzxzxqqqxzqqq_EtwWriteTransfer
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireSharedVcb
 *     NtfsFillVcbVolumeGuid
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsRepairGetVolumeId
 */

void __fastcall NtfsDiskSpaceUsageWorker(_QWORD *a1)
{
  __int64 v2; // rdi
  ULONG v3; // r12d
  char v4; // r15
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // r9d
  int v11; // r10d
  int v12; // r11d
  __int64 v13; // rbx
  __int64 v14; // rax
  int v15; // r14d
  __int64 v16; // r13
  const wchar_t *v17; // r10
  const wchar_t *v18; // rcx
  int v19; // ecx
  const wchar_t *v20; // rcx
  const wchar_t *v21; // rcx
  const wchar_t *v22; // rcx
  const wchar_t *v23; // rcx
  __int64 v24; // rax
  __int64 v25; // r8
  __int64 v26; // r8
  const wchar_t *v27; // r10
  const wchar_t *v28; // rcx
  int v29; // r12d
  int v30; // ecx
  const wchar_t *v31; // rcx
  const wchar_t *v32; // rcx
  const wchar_t *v33; // rcx
  const wchar_t *v34; // rcx
  __int64 v35; // rax
  __int64 v36; // r8
  __int64 v37; // r8
  _BYTE v38[2]; // [rsp+152h] [rbp-1F6h] BYREF
  int v39; // [rsp+154h] [rbp-1F4h]
  int v40; // [rsp+158h] [rbp-1F0h]
  int v41; // [rsp+15Ch] [rbp-1ECh]
  int v42; // [rsp+160h] [rbp-1E8h]
  int v43; // [rsp+164h] [rbp-1E4h]
  int v44; // [rsp+168h] [rbp-1E0h]
  __int64 v45; // [rsp+170h] [rbp-1D8h]
  __int64 v46; // [rsp+178h] [rbp-1D0h]
  const wchar_t *v47; // [rsp+180h] [rbp-1C8h]
  const wchar_t *v48; // [rsp+188h] [rbp-1C0h]
  const wchar_t *v49; // [rsp+190h] [rbp-1B8h]
  const wchar_t *v50; // [rsp+198h] [rbp-1B0h]
  const wchar_t *v51; // [rsp+1A0h] [rbp-1A8h]
  __int64 v52; // [rsp+1A8h] [rbp-1A0h]
  _QWORD *v53; // [rsp+1B0h] [rbp-198h]
  UNICODE_STRING UnicodeString; // [rsp+1B8h] [rbp-190h] BYREF
  __int128 v55; // [rsp+1D0h] [rbp-178h]
  __int128 v56; // [rsp+1E0h] [rbp-168h]
  __int128 v57; // [rsp+1F0h] [rbp-158h]
  __int128 v58; // [rsp+200h] [rbp-148h]
  __int128 v59; // [rsp+210h] [rbp-138h]
  wchar_t v60[20]; // [rsp+220h] [rbp-128h] BYREF
  wchar_t v61[20]; // [rsp+248h] [rbp-100h] BYREF
  wchar_t v62[20]; // [rsp+270h] [rbp-D8h] BYREF
  wchar_t v63[20]; // [rsp+298h] [rbp-B0h] BYREF
  wchar_t v64[20]; // [rsp+2C0h] [rbp-88h] BYREF
  wchar_t v65[20]; // [rsp+2E8h] [rbp-60h] BYREF

  v53 = a1;
  UnicodeString = 0LL;
  v38[0] = 0;
  v52 = a1[13];
  v2 = v52;
  v45 = 0LL;
  v3 = 0;
  v43 = 0;
  NtfsFillVcbVolumeGuid((__int64)a1);
  NtfsRepairGetVolumeId((__int64)a1, v52, 1, (__int64)&UnicodeString, v38);
  NtfsAcquireSharedVcb((__int64)a1, v2, 1);
  v4 = 1;
  if ( (*(_DWORD *)(v2 + 4) & 0x8000823) == 1 )
  {
    v5 = *(_QWORD *)(v2 + 72);
    if ( v5 )
    {
      NtfsAcquireExclusiveScbEx(a1, v5, 0);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 720));
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v2 + 6376));
      v55 = *(_OWORD *)(v2 + 8288);
      v56 = *(_OWORD *)(v2 + 8304);
      v57 = *(_OWORD *)(v2 + 8320);
      v58 = *(_OWORD *)(v2 + 8336);
      v59 = *(_OWORD *)(v2 + 8352);
      v6 = *(_QWORD *)(v2 + 304);
      *(_QWORD *)(v2 + 8304) = v6;
      *(_QWORD *)(v2 + 8296) = v6;
      v7 = *(_QWORD *)(v2 + 328);
      *(_QWORD *)(v2 + 8320) = v7;
      *(_QWORD *)(v2 + 8312) = v7;
      v8 = *(_QWORD *)(v2 + 6368);
      *(_QWORD *)(v2 + 8336) = v8;
      *(_QWORD *)(v2 + 8328) = v8;
      v9 = v6 - (v7 >> 8) - v8 - v7;
      if ( v9 <= 0 )
      {
        v9 = 0LL;
      }
      *(_QWORD *)(v2 + 8352) = v9;
      *(_QWORD *)(v2 + 8344) = v9;
      *(_DWORD *)(v2 + 8360) = *(_DWORD *)(v2 + 8168);
      v46 = *(_QWORD *)(v2 + 296);
      if ( *(_QWORD *)(v2 + 8144) )
      {
        v45 = *(unsigned int *)(v2 + 8160);
        v3 = RtlNumberOfSetBits((PRTL_BITMAP)(v2 + 8136));
        v43 = *(_DWORD *)(v2 + 8136);
      }
      v10 = *(_DWORD *)(v2 + 1384);
      v41 = v10;
      v11 = *(_DWORD *)(v2 + 1388);
      v40 = v11;
      v12 = *(_DWORD *)(v2 + 1392);
      v39 = v12;
      *(_QWORD *)(v2 + 1384) = 0LL;
      *(_DWORD *)(v2 + 1392) = 0;
      v13 = ((*(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)(v2 + 8288)) & -(__int64)(*(_QWORD *)(v2 + 8288) != 0LL))
          / 10000000;
      *(_QWORD *)(v2 + 8288) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      v14 = v2 + 8968;
      if ( v13 )
      {
        v14 = v2 + 9160;
      }
      *(_BYTE *)v14 = 1;
      if ( *(_QWORD *)(v2 + 8144) )
      {
        *(_DWORD *)(v14 + 144) = v3;
      }
      *(_DWORD *)(v14 + 176) = v10;
      *(_DWORD *)(v14 + 180) = v11;
      *(_DWORD *)(v14 + 184) = v12;
      *(_BYTE *)v14 = 0;
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v2 + 6376));
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 720));
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v2 + 72) + 184LL), 0);
      NtfsReleaseVcb((__int64)a1, v2);
      v4 = 0;
      v15 = *(_DWORD *)(v2 + 8360) - DWORD2(v59);
      DWORD2(v59) = v15;
      v16 = v59;
      if ( (_QWORD)v59 != *((_QWORD *)&v58 + 1) || v15 && *(_QWORD *)(v2 + 8144) || v41 | v40 | v39 || !v13 )
      {
        IoPerfPrintByteSizeW(v46 << *(_BYTE *)(v2 + 488), v60);
        IoPerfPrintByteSizeW(*(_QWORD *)(v2 + 1440), v61);
        IoPerfPrintByteSizeW(*((_QWORD *)&v58 + 1) << *(_BYTE *)(v2 + 488), v64);
        IoPerfPrintByteSizeW(v16 << *(_BYTE *)(v2 + 488), v63);
        IoPerfPrintByteSizeW((v16 - *((_QWORD *)&v58 + 1)) << *(_BYTE *)(v2 + 488), v62);
        if ( *(_QWORD *)(v2 + 8144) )
        {
          IoPerfPrintByteSizeW(v45 << *(_BYTE *)(v2 + 488), v65);
          if ( (Microsoft_Windows_NtfsEnableBits & 0x800) != 0 )
          {
            v17 = &word_140066E08;
            v18 = &word_140066E08;
            if ( *(_QWORD *)(v2 + 6736) )
            {
              v18 = *(const wchar_t **)(v2 + 6736);
            }
            v47 = v18;
            v44 = (*(_DWORD *)(v2 + 28) >> 2) & 1;
            v19 = *(_DWORD *)(v2 + 6660);
            if ( (unsigned int)(v19 - 1) > 0x13 )
            {
              v19 = 0;
            }
            v42 = v19;
            v20 = &word_140066E08;
            if ( *(_QWORD *)(v2 + 6720) )
            {
              v20 = *(const wchar_t **)(v2 + 6720);
            }
            v48 = v20;
            v21 = &word_140066E08;
            if ( *(_QWORD *)(v2 + 6704) )
            {
              v21 = *(const wchar_t **)(v2 + 6704);
            }
            v49 = v21;
            v22 = &word_140066E08;
            if ( *(_QWORD *)(v2 + 6688) )
            {
              v22 = *(const wchar_t **)(v2 + 6688);
            }
            v50 = v22;
            v23 = &word_140066E08;
            if ( *(_QWORD *)(v2 + 6672) )
            {
              v23 = *(const wchar_t **)(v2 + 6672);
            }
            v51 = v23;
            if ( *(_QWORD *)(v2 + 7864) )
            {
              v17 = *(const wchar_t **)(v2 + 7864);
            }
            if ( (*(_DWORD *)(v2 + 4) & 0xC00) != 0x800
              && (v24 = *(_QWORD *)(v2 + 248)) != 0
              && (v25 = *(_QWORD *)(v24 + 16)) != 0 )
            {
              v26 = (*(_DWORD *)(v25 + 48) >> 8) & 1;
            }
            else
            {
              v26 = 0LL;
            }
            McTemplateK0jmztzzzzzqjqtzxzzzxxxxxxxxxzxzxqqqxzqqq_EtwWriteTransfer(
              v2 + 7808,
              v2 + 8528,
              v26,
              v2 + 7824,
              v2 + 8528,
              UnicodeString.Buffer,
              v26,
              v17,
              v51,
              v50,
              v49,
              v48,
              v42,
              v2 + 7808,
              *(_DWORD *)(v2 + 6792),
              v44,
              v47,
              v13,
              v64,
              v63,
              v62,
              SBYTE8(v58),
              v16,
              SBYTE8(v55),
              v56,
              SBYTE8(v56),
              v57,
              SBYTE8(v57),
              v58,
              *(_QWORD *)(v2 + 1440),
              v61,
              v46 << *(_BYTE *)(v2 + 488),
              v60,
              *(_DWORD *)(v2 + 356),
              v41,
              v40,
              v39,
              v45,
              v65,
              v3,
              v43,
              v15);
          }
        }
        else if ( (Microsoft_Windows_NtfsEnableBits & 0x800) != 0 )
        {
          v27 = &word_140066E08;
          v28 = &word_140066E08;
          if ( *(_QWORD *)(v2 + 6736) )
          {
            v28 = *(const wchar_t **)(v2 + 6736);
          }
          v51 = v28;
          v29 = (*(_DWORD *)(v2 + 28) >> 2) & 1;
          v30 = *(_DWORD *)(v2 + 6660);
          if ( (unsigned int)(v30 - 1) > 0x13 )
          {
            v30 = 0;
          }
          v42 = v30;
          v31 = &word_140066E08;
          if ( *(_QWORD *)(v2 + 6720) )
          {
            v31 = *(const wchar_t **)(v2 + 6720);
          }
          v50 = v31;
          v32 = &word_140066E08;
          if ( *(_QWORD *)(v2 + 6704) )
          {
            v32 = *(const wchar_t **)(v2 + 6704);
          }
          v49 = v32;
          v33 = &word_140066E08;
          if ( *(_QWORD *)(v2 + 6688) )
          {
            v33 = *(const wchar_t **)(v2 + 6688);
          }
          v48 = v33;
          v34 = &word_140066E08;
          if ( *(_QWORD *)(v2 + 6672) )
          {
            v34 = *(const wchar_t **)(v2 + 6672);
          }
          v47 = v34;
          if ( *(_QWORD *)(v2 + 7864) )
          {
            v27 = *(const wchar_t **)(v2 + 7864);
          }
          if ( (*(_DWORD *)(v2 + 4) & 0xC00) != 0x800
            && (v35 = *(_QWORD *)(v2 + 248)) != 0
            && (v36 = *(_QWORD *)(v35 + 16)) != 0 )
          {
            v37 = (*(_DWORD *)(v36 + 48) >> 8) & 1;
          }
          else
          {
            v37 = 0LL;
          }
          McTemplateK0jmztzzzzzqjqtzxzzzxxxxxxxxxzxzxqqq_EtwWriteTransfer(
            v2 + 7808,
            v2 + 8528,
            v37,
            v2 + 7824,
            v2 + 8528,
            UnicodeString.Buffer,
            v37,
            v27,
            v47,
            v48,
            v49,
            v50,
            v42,
            v2 + 7808,
            *(_DWORD *)(v2 + 6792),
            v29,
            v51,
            v13,
            v64,
            v63,
            v62,
            SBYTE8(v58),
            v16,
            SBYTE8(v55),
            v56,
            SBYTE8(v56),
            v57,
            SBYTE8(v57),
            v58,
            *(_QWORD *)(v2 + 1440),
            v61,
            v46 << *(_BYTE *)(v2 + 488),
            v60,
            *(_DWORD *)(v2 + 356),
            v41,
            v40,
            v39);
        }
      }
    }
  }
  if ( v4 )
  {
    NtfsReleaseVcb((__int64)a1, v2);
  }
  if ( v38[0] )
  {
    RtlFreeUnicodeString(&UnicodeString);
  }
}
