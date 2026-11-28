/*
 * XREFs of NtfsGetVolumeBitmap @ 0x1C0090300
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0006AD0 (NtfsAcquireSharedFcb.c)
 *     NtfsMapUserBuffer @ 0x1C0006C18 (NtfsMapUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C003A9C4 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     NtfsSetBitmapBits @ 0x1C0185B7C (NtfsSetBitmapBits.c)
 */

__int64 __fastcall NtfsGetVolumeBitmap(__int64 a1, __int64 a2)
{
  int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // rcx
  _WORD *v8; // rbx
  unsigned int v9; // r15d
  _QWORD *v10; // r12
  unsigned int v11; // r14d
  __int64 v12; // r8
  __int64 *v13; // r12
  int v14; // r9d
  int v15; // eax
  NTSTATUS v16; // ebx
  __int64 v17; // rbx
  __int64 v18; // rcx
  unsigned int v19; // r14d
  signed __int64 v20; // rbx
  ULONG v21; // r15d
  ULONG v22; // r8d
  __int64 v23; // r12
  ULONG v24; // ebx
  unsigned __int64 v25; // rcx
  _QWORD *v26; // r12
  __int64 v27; // r15
  unsigned __int32 v28; // ebx
  int v30; // r8d
  NTSTATUS v31; // [rsp+34h] [rbp-C4h]
  unsigned int v32; // [rsp+38h] [rbp-C0h]
  PVOID Bcb; // [rsp+40h] [rbp-B8h] BYREF
  unsigned int v34; // [rsp+48h] [rbp-B0h]
  __int64 v35; // [rsp+50h] [rbp-A8h]
  volatile void *Address; // [rsp+58h] [rbp-A0h]
  __int64 v37; // [rsp+60h] [rbp-98h]
  __int64 v38; // [rsp+68h] [rbp-90h]
  __int64 v39; // [rsp+70h] [rbp-88h]
  __int64 v40; // [rsp+78h] [rbp-80h]
  _RTL_BITMAP BitMapHeader; // [rsp+80h] [rbp-78h] BYREF
  __int64 *v42; // [rsp+90h] [rbp-68h]
  PVOID Buffer[2]; // [rsp+98h] [rbp-60h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+A8h] [rbp-50h] BYREF
  __int64 v45; // [rsp+B0h] [rbp-48h]
  __int64 v46; // [rsp+108h] [rbp+10h] BYREF
  unsigned int v47; // [rsp+110h] [rbp+18h]
  unsigned int v48; // [rsp+118h] [rbp+20h]

  v4 = 0;
  BitMapHeader.SizeOfBitMap = 0;
  BitMapHeader.Buffer = 0LL;
  Bcb = 0LL;
  LOBYTE(v46) = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = *(_QWORD *)(v5 + 48);
  v7 = *(_QWORD *)(v6 + 24);
  v40 = v7;
  if ( v7 )
  {
    v35 = *(_QWORD *)(v7 + 176);
    v8 = *(_WORD **)(v6 + 32);
    v45 = *(_QWORD *)(v7 + 168);
  }
  else
  {
    v8 = 0LL;
  }
  Buffer[1] = v8;
  v9 = *(_DWORD *)(v5 + 16);
  v10 = *(_QWORD **)(v5 + 32);
  v11 = *(_DWORD *)(v5 + 8);
  Address = NtfsMapUserBuffer(a2, 16);
  if ( !v8 || (v8[52] & 0x200) == 0 )
  {
    v28 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1195118);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v28;
    v30 = 1195119;
    goto LABEL_75;
  }
  if ( v11 < 0x18 )
  {
    v28 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741789, 1195123);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v28;
    v30 = 1195124;
    goto LABEL_75;
  }
  if ( v9 >= 8 )
  {
    if ( *(_BYTE *)(a2 + 64) )
    {
      ProbeForRead(v10, v9, 1u);
      ProbeForWrite(Address, v11, 1u);
    }
    v39 = *v10;
    LOBYTE(v12) = 1;
    NtfsAcquireSharedVcb(a1, v35, v12);
    if ( (*(_DWORD *)(v35 + 4) & 1) != 0 )
    {
      v13 = (__int64 *)(v35 + 72);
      v42 = (__int64 *)(v35 + 72);
      v40 = *(_QWORD *)(v35 + 72);
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v40 + 168), v40, 0);
      ExReleaseResourceLite((PERESOURCE)(v35 + 2176));
      v15 = *(_DWORD *)(v40 + 496);
      if ( (v15 & 0x10000) != 0 )
        v16 = -1073741202;
      else
        v16 = (v15 & 0x1000000) != 0 ? 0xC0000008 : 0;
      v31 = v16;
      if ( v16 < 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, v16, 1195186);
      }
      else
      {
        v17 = v39;
        if ( v39 < 0 || (v18 = v35, v37 = v35, v39 >= *(_QWORD *)(v35 + 280)) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1195193);
          v31 = -1073741811;
        }
        else
        {
          v19 = v11 - 16;
          v34 = v19;
          v48 = v19;
          v38 = v39;
          v32 = 0;
          while ( v17 < *(_QWORD *)(v18 + 280) )
          {
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
              v18 = v37;
            }
            v20 = v17 & 0xFFFFFFFFFFFF8000uLL;
            v38 = v20;
            if ( *(_QWORD *)(v18 + 280) - v20 < 0x8000 )
              v21 = *(_DWORD *)(v18 + 280) - v20;
            else
              v21 = 0x8000;
            v22 = (v21 + 7) >> 3;
            FileOffset.QuadPart = v20 >> 3;
            v23 = *v13;
            if ( v20 >> 3 < 0 || (v20 >> 3) + v22 > *(_QWORD *)(v23 + 24) )
            {
              NtfsAttachCorruption_BadFRS(a1, 2, 328789, v14, *(_QWORD *)(v23 + 168) + 8LL, *(_QWORD *)(v23 + 168));
              NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6200050455LL);
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, -1073741566, 328789);
              NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v23 + 168) + 8, *(_QWORD *)(v23 + 168), 328789LL);
            }
            if ( !CcMapData(*(PFILE_OBJECT *)(v23 + 264), &FileOffset, v22, 1u, &Bcb, Buffer) )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, -1073741608, 328816);
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 328816LL);
            }
            RtlInitializeBitMap(&BitMapHeader, (PULONG)Buffer[0], v21);
            if ( !v32 )
              v47 = (unsigned int)(v39 - v20) >> 3;
            v24 = ((BitMapHeader.SizeOfBitMap + 7) >> 3) - v47;
            if ( v24 > v19 )
            {
              v24 = v19;
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, -2147483643, 1195246);
              v31 = -2147483643;
              if ( !v34 )
                break;
            }
            LOBYTE(v46) = 1;
            memmove((char *)Address + ((unsigned __int64)v32 >> 3) + 16, (char *)BitMapHeader.Buffer + v47, v24);
            LOBYTE(v46) = 0;
            if ( v31 == -2147483643 )
            {
              v32 += 8 * v24;
              break;
            }
            v32 += BitMapHeader.SizeOfBitMap - 8 * v47;
            v19 = v34 - v24;
            v34 -= v24;
            v47 = 0;
            v17 = BitMapHeader.SizeOfBitMap + v38;
            v38 = v17;
            v18 = v37;
            v13 = v42;
          }
          LOBYTE(v46) = 1;
          v25 = v39 & 0xFFFFFFFFFFFFFFF8uLL;
          v26 = Address;
          *(_QWORD *)Address = v39 & 0xFFFFFFFFFFFFFFF8uLL;
          v26[1] = *(_QWORD *)(v37 + 280) - v25;
          LOBYTE(v46) = 0;
          *(_QWORD *)(a2 + 56) = ((v32 + 7) >> 3) + 16;
          v27 = v35;
          if ( (*(_DWORD *)(v35 + 4) & 0x2000000) != 0 )
          {
            NtfsSetBitmapBits(a1, *(_QWORD *)(*(_QWORD *)(v35 + 48) + 168LL), (__int64)&v46);
            NtfsSetBitmapBits(a1, *(_QWORD *)(*v42 + 168), (__int64)&v46);
            NtfsSetBitmapBits(a1, *(_QWORD *)(*(_QWORD *)(v27 + 104) + 168LL), (__int64)&v46);
          }
        }
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      NtfsReleaseFcb(a1, *(_QWORD *)(v40 + 168));
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        if ( v31 )
          NtfsStatusTraceAndDebugInternal(a1, v31, 1195345);
      }
      v28 = v31;
      LOBYTE(v4) = v31 >= 0;
      NtfsExtendedCompleteRequestInternal(a1, a2, v31, 1u, v4);
      return v28;
    }
    ExReleaseResourceLite((PERESOURCE)(v35 + 2176));
    v28 = -1073741202;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741202, 1195161);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v28;
    v30 = 1195162;
LABEL_75:
    NtfsStatusTraceAndDebugInternal(0LL, v28, v30);
    return v28;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1195128);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1195129);
  return 3221225485LL;
}
