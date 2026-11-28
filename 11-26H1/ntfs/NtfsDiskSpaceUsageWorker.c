/*
 * XREFs of NtfsDiskSpaceUsageWorker @ 0x140115A40
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     McTemplateK0jmztzzzzzqjqtzxzzzxxxxxxxxxzxzxqqq_EtwWriteTransfer @ 0x14002E738 (McTemplateK0jmztzzzzzqjqtzxzzzxxxxxxxxxzxzxqqq_EtwWriteTransfer.c)
 *     McTemplateK0jmztzzzzzqjqtzxzzzxxxxxxxxxzxzxqqqxzqqq_EtwWriteTransfer @ 0x14005562C (McTemplateK0jmztzzzzzqjqtzxzzzxxxxxxxxxzxzxqqqxzqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 *     NtfsFillVcbVolumeGuid @ 0x1401BFDD0 (NtfsFillVcbVolumeGuid.c)
 *     NtfsRepairGetVolumeId @ 0x1401C08D8 (NtfsRepairGetVolumeId.c)
 *     IoPerfPrintByteSizeW @ 0x14022ADE0 (IoPerfPrintByteSizeW.c)
 */

void __fastcall NtfsDiskSpaceUsageWorker(__int64 a1)
{
  __int64 v2; // rdi
  ULONG v3; // r12d
  int v4; // r8d
  __int64 v5; // r8
  char v6; // r15
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // r9d
  int v13; // r10d
  int v14; // r11d
  __int64 v15; // rbx
  __int64 v16; // rax
  int v17; // r14d
  __int64 v18; // r13
  const wchar_t *v19; // r10
  const wchar_t *v20; // rcx
  int v21; // ecx
  const wchar_t *v22; // rcx
  const wchar_t *v23; // rcx
  const wchar_t *v24; // rcx
  const wchar_t *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // r8
  __int64 v28; // r8
  const wchar_t *v29; // r10
  const wchar_t *v30; // rcx
  int v31; // r12d
  int v32; // ecx
  const wchar_t *v33; // rcx
  const wchar_t *v34; // rcx
  const wchar_t *v35; // rcx
  const wchar_t *v36; // rcx
  __int64 v37; // rax
  __int64 v38; // r8
  __int64 v39; // r8
  _BYTE v40[2]; // [rsp+152h] [rbp-1F6h] BYREF
  int v41; // [rsp+154h] [rbp-1F4h]
  int v42; // [rsp+158h] [rbp-1F0h]
  int v43; // [rsp+15Ch] [rbp-1ECh]
  int v44; // [rsp+160h] [rbp-1E8h]
  int v45; // [rsp+164h] [rbp-1E4h]
  int v46; // [rsp+168h] [rbp-1E0h]
  __int64 v47; // [rsp+170h] [rbp-1D8h]
  __int64 v48; // [rsp+178h] [rbp-1D0h]
  const wchar_t *v49; // [rsp+180h] [rbp-1C8h]
  const wchar_t *v50; // [rsp+188h] [rbp-1C0h]
  const wchar_t *v51; // [rsp+190h] [rbp-1B8h]
  const wchar_t *v52; // [rsp+198h] [rbp-1B0h]
  const wchar_t *v53; // [rsp+1A0h] [rbp-1A8h]
  __int64 v54; // [rsp+1A8h] [rbp-1A0h]
  __int64 v55; // [rsp+1B0h] [rbp-198h]
  _UNICODE_STRING UnicodeString; // [rsp+1B8h] [rbp-190h] BYREF
  __int128 v57; // [rsp+1D0h] [rbp-178h]
  __int128 v58; // [rsp+1E0h] [rbp-168h]
  __int128 v59; // [rsp+1F0h] [rbp-158h]
  __int128 v60; // [rsp+200h] [rbp-148h]
  __int128 v61; // [rsp+210h] [rbp-138h]
  wchar_t v62[20]; // [rsp+220h] [rbp-128h] BYREF
  wchar_t v63[20]; // [rsp+248h] [rbp-100h] BYREF
  wchar_t v64[20]; // [rsp+270h] [rbp-D8h] BYREF
  wchar_t v65[20]; // [rsp+298h] [rbp-B0h] BYREF
  wchar_t v66[20]; // [rsp+2C0h] [rbp-88h] BYREF
  wchar_t v67[20]; // [rsp+2E8h] [rbp-60h] BYREF

  v55 = a1;
  UnicodeString = 0LL;
  v40[0] = 0;
  v54 = *(_QWORD *)(a1 + 104);
  v2 = v54;
  v47 = 0LL;
  v3 = 0;
  v45 = 0;
  NtfsFillVcbVolumeGuid(a1);
  LOBYTE(v4) = 1;
  NtfsRepairGetVolumeId(a1, v54, v4, (unsigned int)&UnicodeString, (__int64)v40);
  LOBYTE(v5) = 1;
  NtfsAcquireSharedVcb(a1, v2, v5);
  v6 = 1;
  if ( (*(_DWORD *)(v2 + 4) & 0x8000823) == 1 )
  {
    v7 = *(_QWORD *)(v2 + 72);
    if ( v7 )
    {
      NtfsAcquireExclusiveScbEx(a1, v7, 0);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 720));
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v2 + 6376));
      v57 = *(_OWORD *)(v2 + 8288);
      v58 = *(_OWORD *)(v2 + 8304);
      v59 = *(_OWORD *)(v2 + 8320);
      v60 = *(_OWORD *)(v2 + 8336);
      v61 = *(_OWORD *)(v2 + 8352);
      v8 = *(_QWORD *)(v2 + 304);
      *(_QWORD *)(v2 + 8304) = v8;
      *(_QWORD *)(v2 + 8296) = v8;
      v9 = *(_QWORD *)(v2 + 328);
      *(_QWORD *)(v2 + 8320) = v9;
      *(_QWORD *)(v2 + 8312) = v9;
      v10 = *(_QWORD *)(v2 + 6368);
      *(_QWORD *)(v2 + 8336) = v10;
      *(_QWORD *)(v2 + 8328) = v10;
      v11 = v8 - (v9 >> 8) - v10 - v9;
      if ( v11 <= 0 )
        v11 = 0LL;
      *(_QWORD *)(v2 + 8352) = v11;
      *(_QWORD *)(v2 + 8344) = v11;
      *(_DWORD *)(v2 + 8360) = *(_DWORD *)(v2 + 8168);
      v48 = *(_QWORD *)(v2 + 296);
      if ( *(_QWORD *)(v2 + 8144) )
      {
        v47 = *(unsigned int *)(v2 + 8160);
        v3 = RtlNumberOfSetBits((PRTL_BITMAP)(v2 + 8136));
        v45 = *(_DWORD *)(v2 + 8136);
      }
      v12 = *(_DWORD *)(v2 + 1384);
      v43 = v12;
      v13 = *(_DWORD *)(v2 + 1388);
      v42 = v13;
      v14 = *(_DWORD *)(v2 + 1392);
      v41 = v14;
      *(_QWORD *)(v2 + 1384) = 0LL;
      *(_DWORD *)(v2 + 1392) = 0;
      v15 = ((MEMORY[0xFFFFF78000000014] - *(_QWORD *)(v2 + 8288)) & -(__int64)(*(_QWORD *)(v2 + 8288) != 0LL))
          / 10000000;
      *(_QWORD *)(v2 + 8288) = MEMORY[0xFFFFF78000000014];
      v16 = v2 + 8968;
      if ( v15 )
        v16 = v2 + 9160;
      *(_BYTE *)v16 = 1;
      if ( *(_QWORD *)(v2 + 8144) )
        *(_DWORD *)(v16 + 144) = v3;
      *(_DWORD *)(v16 + 176) = v12;
      *(_DWORD *)(v16 + 180) = v13;
      *(_DWORD *)(v16 + 184) = v14;
      *(_BYTE *)v16 = 0;
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v2 + 6376));
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 720));
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v2 + 72) + 184LL), 0);
      NtfsReleaseVcb(a1, v2);
      v6 = 0;
      v17 = *(_DWORD *)(v2 + 8360) - DWORD2(v61);
      DWORD2(v61) = v17;
      v18 = v61;
      if ( (_QWORD)v61 != *((_QWORD *)&v60 + 1) || v17 && *(_QWORD *)(v2 + 8144) || v43 | v42 | v41 || !v15 )
      {
        IoPerfPrintByteSizeW(v48 << *(_BYTE *)(v2 + 488), v62);
        IoPerfPrintByteSizeW(*(_QWORD *)(v2 + 1440), v63);
        IoPerfPrintByteSizeW(*((_QWORD *)&v60 + 1) << *(_BYTE *)(v2 + 488), v66);
        IoPerfPrintByteSizeW(v18 << *(_BYTE *)(v2 + 488), v65);
        IoPerfPrintByteSizeW((v18 - *((_QWORD *)&v60 + 1)) << *(_BYTE *)(v2 + 488), v64);
        if ( *(_QWORD *)(v2 + 8144) )
        {
          IoPerfPrintByteSizeW(v47 << *(_BYTE *)(v2 + 488), v67);
          if ( (Microsoft_Windows_NtfsEnableBits & 0x800) != 0 )
          {
            v19 = (const wchar_t *)&word_140066E08;
            v20 = (const wchar_t *)&word_140066E08;
            if ( *(_QWORD *)(v2 + 6736) )
              v20 = *(const wchar_t **)(v2 + 6736);
            v49 = v20;
            v46 = (*(_DWORD *)(v2 + 28) >> 2) & 1;
            v21 = *(_DWORD *)(v2 + 6660);
            if ( (unsigned int)(v21 - 1) > 0x13 )
              v21 = 0;
            v44 = v21;
            v22 = (const wchar_t *)&word_140066E08;
            if ( *(_QWORD *)(v2 + 6720) )
              v22 = *(const wchar_t **)(v2 + 6720);
            v50 = v22;
            v23 = (const wchar_t *)&word_140066E08;
            if ( *(_QWORD *)(v2 + 6704) )
              v23 = *(const wchar_t **)(v2 + 6704);
            v51 = v23;
            v24 = (const wchar_t *)&word_140066E08;
            if ( *(_QWORD *)(v2 + 6688) )
              v24 = *(const wchar_t **)(v2 + 6688);
            v52 = v24;
            v25 = (const wchar_t *)&word_140066E08;
            if ( *(_QWORD *)(v2 + 6672) )
              v25 = *(const wchar_t **)(v2 + 6672);
            v53 = v25;
            if ( *(_QWORD *)(v2 + 7864) )
              v19 = *(const wchar_t **)(v2 + 7864);
            if ( (*(_DWORD *)(v2 + 4) & 0xC00) != 0x800
              && (v26 = *(_QWORD *)(v2 + 248)) != 0
              && (v27 = *(_QWORD *)(v26 + 16)) != 0 )
            {
              v28 = (*(_DWORD *)(v27 + 48) >> 8) & 1;
            }
            else
            {
              v28 = 0LL;
            }
            McTemplateK0jmztzzzzzqjqtzxzzzxxxxxxxxxzxzxqqqxzqqq_EtwWriteTransfer(
              v2 + 7808,
              v2 + 8528,
              v28,
              v2 + 7824,
              v2 + 8528,
              (const wchar_t *)UnicodeString.Buffer,
              v28,
              v19,
              v53,
              v52,
              v51,
              v50,
              v44,
              v2 + 7808,
              *(_DWORD *)(v2 + 6792),
              v46,
              v49,
              v15,
              v66,
              v65,
              v64,
              SBYTE8(v60),
              v18,
              SBYTE8(v57),
              v58,
              SBYTE8(v58),
              v59,
              SBYTE8(v59),
              v60,
              *(_QWORD *)(v2 + 1440),
              v63,
              v48 << *(_BYTE *)(v2 + 488),
              v62,
              *(_DWORD *)(v2 + 356),
              v43,
              v42,
              v41,
              v47,
              v67,
              v3,
              v45,
              v17);
          }
        }
        else if ( (Microsoft_Windows_NtfsEnableBits & 0x800) != 0 )
        {
          v29 = (const wchar_t *)&word_140066E08;
          v30 = (const wchar_t *)&word_140066E08;
          if ( *(_QWORD *)(v2 + 6736) )
            v30 = *(const wchar_t **)(v2 + 6736);
          v53 = v30;
          v31 = (*(_DWORD *)(v2 + 28) >> 2) & 1;
          v32 = *(_DWORD *)(v2 + 6660);
          if ( (unsigned int)(v32 - 1) > 0x13 )
            v32 = 0;
          v44 = v32;
          v33 = (const wchar_t *)&word_140066E08;
          if ( *(_QWORD *)(v2 + 6720) )
            v33 = *(const wchar_t **)(v2 + 6720);
          v52 = v33;
          v34 = (const wchar_t *)&word_140066E08;
          if ( *(_QWORD *)(v2 + 6704) )
            v34 = *(const wchar_t **)(v2 + 6704);
          v51 = v34;
          v35 = (const wchar_t *)&word_140066E08;
          if ( *(_QWORD *)(v2 + 6688) )
            v35 = *(const wchar_t **)(v2 + 6688);
          v50 = v35;
          v36 = (const wchar_t *)&word_140066E08;
          if ( *(_QWORD *)(v2 + 6672) )
            v36 = *(const wchar_t **)(v2 + 6672);
          v49 = v36;
          if ( *(_QWORD *)(v2 + 7864) )
            v29 = *(const wchar_t **)(v2 + 7864);
          if ( (*(_DWORD *)(v2 + 4) & 0xC00) != 0x800
            && (v37 = *(_QWORD *)(v2 + 248)) != 0
            && (v38 = *(_QWORD *)(v37 + 16)) != 0 )
          {
            v39 = (*(_DWORD *)(v38 + 48) >> 8) & 1;
          }
          else
          {
            v39 = 0LL;
          }
          McTemplateK0jmztzzzzzqjqtzxzzzxxxxxxxxxzxzxqqq_EtwWriteTransfer(
            v2 + 7808,
            v2 + 8528,
            v39,
            v2 + 7824,
            v2 + 8528,
            (const wchar_t *)UnicodeString.Buffer,
            v39,
            v29,
            v49,
            v50,
            v51,
            v52,
            v44,
            v2 + 7808,
            *(_DWORD *)(v2 + 6792),
            v31,
            v53,
            v15,
            v66,
            v65,
            v64,
            SBYTE8(v60),
            v18,
            SBYTE8(v57),
            v58,
            SBYTE8(v58),
            v59,
            SBYTE8(v59),
            v60,
            *(_QWORD *)(v2 + 1440),
            v63,
            v48 << *(_BYTE *)(v2 + 488),
            v62,
            *(_DWORD *)(v2 + 356),
            v43,
            v42,
            v41);
        }
      }
    }
  }
  if ( v6 )
    NtfsReleaseVcb(a1, v2);
  if ( v40[0] )
    RtlFreeUnicodeString(&UnicodeString);
}
