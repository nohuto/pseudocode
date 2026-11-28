/*
 * XREFs of NtfsGetVolumeData @ 0x1C0103DF8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsDecodeFileObject @ 0x1C00150E4 (NtfsDecodeFileObject.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 *     NtfsScanEntireBitmap @ 0x1C00B79A4 (NtfsScanEntireBitmap.c)
 *     LfsQueryLogFileInformation @ 0x1C00F2BC0 (LfsQueryLogFileInformation.c)
 */

__int64 __fastcall NtfsGetVolumeData(__int64 a1, _QWORD *a2)
{
  int v4; // esi
  __int64 v5; // rbx
  unsigned int v6; // r13d
  __int64 v7; // rdi
  __int64 v8; // rbx
  int v9; // ecx
  NTSTATUS v10; // r14d
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned int v13; // r14d
  unsigned __int64 v14; // rcx
  int v15; // edx
  int v16; // eax
  unsigned __int64 v17; // rcx
  int v18; // r8d
  unsigned __int64 v19; // rcx
  int v20; // eax
  unsigned __int32 v21; // ebx
  int v23; // r8d
  char v24; // [rsp+40h] [rbp-C8h]
  char v25; // [rsp+41h] [rbp-C7h]
  unsigned int v26; // [rsp+44h] [rbp-C4h]
  NTSTATUS v27; // [rsp+48h] [rbp-C0h]
  __int64 v28; // [rsp+50h] [rbp-B8h] BYREF
  int v29; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v30[2]; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 v31; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v32; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v33[72]; // [rsp+80h] [rbp-88h] BYREF
  __int16 v34; // [rsp+C8h] [rbp-40h]
  __int16 v35; // [rsp+CAh] [rbp-3Eh]

  v30[1] = a1;
  v4 = 0;
  v25 = 0;
  v5 = a2[23];
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v28, &v31, (__int64)v30, (__int64)&v32, 1) == 1 )
  {
    v21 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1194747);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v23 = 1194748;
LABEL_63:
      NtfsStatusTraceAndDebugInternal(0LL, v21, v23);
    }
  }
  else
  {
    v6 = *(_DWORD *)(v5 + 8);
    v26 = v6;
    v7 = a2[3];
    if ( v6 >= 0x60 )
    {
      v8 = v28;
      NtfsAcquireSharedVcb(a1, v28, 1);
      v24 = 1;
      if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
      {
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v8 + 72));
        v25 = 1;
        ExReleaseResourceLite((PERESOURCE)(v8 + 2176));
        v24 = 0;
        v9 = *(_DWORD *)(v30[0] + 496LL);
        if ( (v9 & 0x10000) != 0 )
          v10 = -1073741202;
        else
          v10 = (v9 & 0x1000000) != 0 ? 0xC0000008 : 0;
        v27 = v10;
        if ( v10 >= 0 )
        {
          if ( (*(_BYTE *)(v8 + 4) & 0x81) == 0x81 )
            NtfsScanEntireBitmap(a1, v8, 0);
          *(_QWORD *)v7 = *(_QWORD *)(v8 + 424);
          *(_QWORD *)(v7 + 8) = *(_QWORD *)(v8 + 408);
          *(_QWORD *)(v7 + 16) = *(_QWORD *)(v8 + 280);
          *(_QWORD *)(v7 + 24) = *(_QWORD *)(v8 + 288);
          *(_QWORD *)(v7 + 32) = *(_QWORD *)(v8 + 312);
          *(_DWORD *)(v7 + 44) = *(_DWORD *)(v8 + 340);
          *(_DWORD *)(v7 + 48) = *(_DWORD *)(v8 + 344);
          *(_DWORD *)(v7 + 52) = *(_DWORD *)(v8 + 376);
          *(_QWORD *)(v7 + 56) = *(_QWORD *)(*(_QWORD *)(v8 + 48) + 40LL);
          *(_QWORD *)(v7 + 64) = *(_QWORD *)(v8 + 392);
          *(_QWORD *)(v7 + 72) = *(_QWORD *)(v8 + 400);
          *(_QWORD *)(v7 + 80) = *(_QWORD *)(v8 + 1496);
          v11 = *(_QWORD *)(v8 + 1504);
          *(_QWORD *)(v7 + 88) = v11;
          *(_DWORD *)(v7 + 40) = *(_DWORD *)(v8 + 348);
          v12 = *(_QWORD *)(v8 + 280);
          if ( v11 > v12 )
            *(_QWORD *)(v7 + 88) = v12;
          v13 = v6 - 96;
          v26 = 96;
          if ( v6 - 96 >= 0xE )
          {
            v29 = 80;
            LfsQueryLogFileInformation(*(_QWORD *)(v8 + 216), (__int64)v33, &v29);
          }
          if ( v13 >= 0x20 )
          {
            *(_DWORD *)(v7 + 96) = 32;
            *(_WORD *)(v7 + 100) = *(unsigned __int8 *)(v8 + 786);
            *(_WORD *)(v7 + 102) = *(unsigned __int8 *)(v8 + 787);
            *(_DWORD *)(v7 + 104) = *(_DWORD *)(v8 + 360);
            *(_WORD *)(v7 + 108) = v34;
            *(_WORD *)(v7 + 110) = v35;
            *(_DWORD *)(v7 + 112) = *(_DWORD *)(v8 + 1528);
            v14 = *(unsigned int *)(v8 + 348) * (unsigned __int64)*(unsigned int *)(v8 + 1532);
            v31 = v14;
            v15 = -1;
            v16 = -1;
            if ( v14 <= 0xFFFFFFFF )
              v16 = v14;
            *(_DWORD *)(v7 + 116) = v16;
            if ( *(_DWORD *)(v8 + 1536) == -1 )
              *(_DWORD *)(v7 + 120) = -1;
            else
              *(_DWORD *)(v7 + 120) = *(_DWORD *)(v8 + 1536) >> 4;
            v17 = *(unsigned int *)(v8 + 340) * (unsigned __int64)*(unsigned int *)(v8 + 1540);
            v32 = v17;
            if ( v17 <= 0xFFFFFFFF )
              v15 = v17;
            *(_DWORD *)(v7 + 124) = v15;
            v26 = 128;
          }
          else if ( v13 >= 4 )
          {
            v18 = 0;
            if ( v13 >= 6 )
            {
              v18 = 6;
              *(_WORD *)(v7 + 100) = *(unsigned __int8 *)(v8 + 786);
            }
            if ( v13 >= 8 )
            {
              v18 = 8;
              *(_WORD *)(v7 + 102) = *(unsigned __int8 *)(v8 + 787);
            }
            if ( v13 >= 0xC )
            {
              v18 = 12;
              *(_DWORD *)(v7 + 104) = *(_DWORD *)(v8 + 360);
            }
            if ( v13 >= 0xE )
            {
              v18 = 14;
              *(_WORD *)(v7 + 108) = v34;
            }
            if ( v13 >= 0x10 )
            {
              v18 = 16;
              *(_WORD *)(v7 + 110) = v35;
            }
            if ( v13 >= 0x14 )
            {
              v18 = 20;
              *(_DWORD *)(v7 + 112) = *(_DWORD *)(v8 + 1528);
            }
            if ( v13 >= 0x18 )
            {
              v18 = 24;
              v19 = *(unsigned int *)(v8 + 348) * (unsigned __int64)*(unsigned int *)(v8 + 1532);
              v30[0] = v19;
              v20 = -1;
              if ( v19 <= 0xFFFFFFFF )
                v20 = v19;
              *(_DWORD *)(v7 + 116) = v20;
            }
            if ( v13 >= 0x1C )
            {
              v18 = 28;
              if ( *(_DWORD *)(v8 + 1536) == -1 )
                *(_DWORD *)(v7 + 120) = -1;
              else
                *(_DWORD *)(v7 + 120) = *(_DWORD *)(v8 + 1536) >> 4;
            }
            *(_DWORD *)(v7 + 96) = v18;
            v26 = v18 + 96;
          }
          goto LABEL_52;
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, v10, 1194797);
      }
      else
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1194779);
        v27 = -1073741202;
      }
      v8 = v28;
LABEL_52:
      if ( v25 )
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 72) + 168LL));
      if ( v24 )
        ExReleaseResourceLite((PERESOURCE)(v8 + 2176));
      a2[7] = v26;
      if ( (_BYTE)NtfsStatusDebugFlags && v27 )
        NtfsStatusTraceAndDebugInternal(a1, v27, 1195015);
      v21 = v27;
      LOBYTE(v4) = v27 >= 0;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v27, 1u, v4);
      return v21;
    }
    v21 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741789, 1194764);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v23 = 1194765;
      goto LABEL_63;
    }
  }
  return v21;
}
