/*
 * XREFs of NtfsGetVolumeBitmap
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     NtfsAcquireSharedFcb
 *     NtfsAcquireSharedVcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsMapOrPinPageInBitmap
 *     NtfsMapUserBuffer
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsSetBitmapBits
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUserDataAccessExceptionFilter
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall NtfsGetVolumeBitmap(__int64 a1, __int64 a2)
{
  __int64 v4; // r12
  __int64 v5; // rbx
  __int64 v6; // rsi
  __int64 v7; // rsi
  __int64 v8; // rbx
  SIZE_T v9; // r13
  _QWORD *v10; // r15
  SIZE_T v11; // r12
  signed int v12; // ebx
  unsigned int v13; // r8d
  __int64 ULong64FromUser; // r15
  __int64 v15; // r13
  int v16; // eax
  unsigned int v17; // r12d
  unsigned int v18; // r13d
  __int64 i; // rcx
  __int64 v20; // rdx
  unsigned int v21; // ecx
  char *v22; // rdx
  size_t v23; // r8
  char *v24; // rcx
  __int64 v25; // r15
  char *v26; // r12
  _QWORD *v27; // rcx
  int v28; // r13d
  int v29; // r9d
  __int64 v30; // rcx
  unsigned __int16 v31; // ax
  PVOID Bcb; // [rsp+58h] [rbp-90h] BYREF
  unsigned int v34; // [rsp+60h] [rbp-88h]
  int v35; // [rsp+64h] [rbp-84h]
  int v36[2]; // [rsp+68h] [rbp-80h] BYREF
  volatile void *Address; // [rsp+70h] [rbp-78h]
  unsigned int v38; // [rsp+78h] [rbp-70h]
  unsigned int v39; // [rsp+7Ch] [rbp-6Ch]
  __int64 v40; // [rsp+80h] [rbp-68h]
  __int64 v41; // [rsp+88h] [rbp-60h]
  RTL_BITMAP BitMapHeader; // [rsp+90h] [rbp-58h] BYREF
  __int64 v43; // [rsp+A0h] [rbp-48h]
  __int64 v44; // [rsp+F8h] [rbp+10h] BYREF
  __int64 v45; // [rsp+100h] [rbp+18h]
  __int64 v46; // [rsp+108h] [rbp+20h]

  BitMapHeader = 0LL;
  Bcb = 0LL;
  LOBYTE(v44) = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = *(_QWORD *)(v4 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  v40 = v6;
  if ( v6 )
  {
    v7 = *(_QWORD *)(v6 + 192);
    v8 = *(_QWORD *)(v5 + 32);
  }
  else
  {
    v7 = 0LL;
    v8 = 0LL;
  }
  v41 = v7;
  v9 = *(unsigned int *)(v4 + 16);
  v10 = *(_QWORD **)(v4 + 32);
  v11 = *(unsigned int *)(v4 + 8);
  Address = NtfsMapUserBuffer((PIRP)a2, 16);
  if ( v8 && _bittest16((const signed __int16 *)(v8 + 104), 9u) )
  {
    if ( (unsigned int)v11 >= 0x18 )
    {
      if ( (unsigned int)v9 >= 8 )
      {
        if ( *(_BYTE *)(a2 + 64) && (ProbeForRead(v10, v9, 1u), ProbeForWrite(Address, v11, 1u), *(_BYTE *)(a2 + 64)) )
        {
          ULong64FromUser = RtlReadULong64FromUser(v10);
        }
        else
        {
          ULong64FromUser = *v10;
        }
        v45 = ULong64FromUser;
        NtfsAcquireSharedVcb(a1, v7, 1);
        if ( (*(_DWORD *)(v7 + 4) & 1) != 0 )
        {
          v15 = *(_QWORD *)(v7 + 72);
          v43 = v15;
          v40 = v15;
          NtfsAcquireSharedFcb((GUID *)a1, *(_QWORD *)(v15 + 184), v15, 0);
          NtfsReleaseVcb(a1, v7);
          v16 = *(_DWORD *)(v15 + 512);
          if ( (v16 & 0x10000) != 0 )
          {
            v12 = -1073741202;
          }
          else
          {
            v12 = (v16 & 0x1000000) != 0 ? 0xC0000008 : 0;
          }
          v35 = v12;
          if ( v12 >= 0 )
          {
            if ( ULong64FromUser < 0 || ULong64FromUser >= *(_QWORD *)(v7 + 296) )
            {
              v12 = -1073741811;
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x1220A5u);
              }
              v35 = -1073741811;
            }
            else
            {
              v17 = v11 - 16;
              v38 = v17;
              v39 = v17;
              *(_QWORD *)v36 = ULong64FromUser;
              v18 = 0;
              v34 = 0;
              for ( i = ULong64FromUser; i < *(_QWORD *)(v7 + 296); *(_QWORD *)v36 = i )
              {
                if ( Bcb )
                {
                  CcUnpinData(Bcb);
                  Bcb = 0LL;
                }
                NtfsMapOrPinPageInBitmap(a1, v7, *(__int64 *)v36, (signed __int64 *)v36, &BitMapHeader, &Bcb, 0);
                v20 = 0LL;
                LODWORD(v46) = 0;
                if ( !v18 )
                {
                  v20 = (unsigned int)(ULong64FromUser - v36[0]) >> 3;
                  LODWORD(v46) = (unsigned int)(ULong64FromUser - v36[0]) >> 3;
                }
                v21 = ((BitMapHeader.SizeOfBitMap + 7) >> 3) - v20;
                LODWORD(v45) = v21;
                if ( v21 > v17 )
                {
                  v21 = v17;
                  LODWORD(v45) = v17;
                  v12 = -2147483643;
                  v35 = -2147483643;
                  if ( !v17 )
                  {
                    break;
                  }
                }
                LOBYTE(v44) = 1;
                v22 = (char *)BitMapHeader.Buffer + v20;
                v23 = v21;
                v24 = (char *)Address + ((unsigned __int64)v18 >> 3) + 16;
                if ( *(_BYTE *)(a2 + 64) )
                {
                  RtlCopyToUser(v24, v22, v23);
                }
                else
                {
                  RtlCopyVolatileMemory(v24, v22, v23);
                }
                LOBYTE(v44) = 0;
                if ( v12 == -2147483643 )
                {
                  v18 += 8 * v45;
                  v34 = v18;
                  break;
                }
                v18 += BitMapHeader.SizeOfBitMap - 8 * v46;
                v34 = v18;
                v17 -= v45;
                v38 = v17;
                i = BitMapHeader.SizeOfBitMap + *(_QWORD *)v36;
              }
              v25 = ULong64FromUser & 0x7FFFFFFFFFFFFFF8LL;
              v45 = v25;
              LOBYTE(v44) = 1;
              v26 = (char *)Address;
              if ( *(_BYTE *)(a2 + 64) )
              {
                RtlWriteULong64ToUser(Address, v25);
              }
              else
              {
                *(_QWORD *)Address = v25;
              }
              v27 = v26 + 8;
              if ( *(_BYTE *)(a2 + 64) )
              {
                RtlWriteULong64ToUser(v27, *(_QWORD *)(v7 + 296) - v25);
              }
              else
              {
                *v27 = *(_QWORD *)(v7 + 296) - v25;
              }
              LOBYTE(v44) = 0;
              *(_QWORD *)(a2 + 56) = ((v18 + 7) >> 3) + 16;
              if ( (*(_DWORD *)(v7 + 4) & 0x2000000) != 0 )
              {
                v28 = v39;
                NtfsSetBitmapBits(a1, *(_QWORD *)(*(_QWORD *)(v7 + 48) + 184LL), (__int64)v26, v39, v25, &v44);
                NtfsSetBitmapBits(a1, *(_QWORD *)(*(_QWORD *)(v7 + 72) + 184LL), (__int64)v26, v28, v25, &v44);
                NtfsSetBitmapBits(a1, *(_QWORD *)(*(_QWORD *)(v7 + 104) + 184LL), (__int64)v26, v28, v25, &v44);
              }
              v15 = v43;
            }
          }
          else if ( NtfsStatusDebugFlags && (unsigned int)(v12 + 2147483643) > 1 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v12, 0x12209Eu);
          }
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v15 + 184), 0);
          if ( NtfsStatusDebugFlags
            && v12
            && v12 != 294
            && (unsigned int)(v12 - 298) > 1
            && (unsigned int)(v12 + 2147483643) > 1
            && v12 != 259 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v12, 0x122157u);
          }
          NtfsExtendedCompleteRequestInternal(a1, a2, v12, a2 != 0, v12 >= 0);
        }
        else
        {
          NtfsReleaseVcb(a1, v7);
          v12 = -1073741202;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x122085u);
          }
          NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, a2 != 0, 0);
          if ( NtfsStatusDebugFlags )
          {
            v13 = 1187974;
            goto LABEL_83;
          }
        }
      }
      else
      {
        v12 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12205Du);
        }
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
        if ( NtfsStatusDebugFlags )
        {
          v13 = 1187934;
          goto LABEL_83;
        }
      }
    }
    else
    {
      v12 = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x122058u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
      {
        v13 = 1187929;
LABEL_83:
        NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
      }
    }
  }
  else
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      if ( v8 )
      {
        v29 = *(unsigned __int16 *)(v8 + 104);
      }
      else
      {
        v29 = 0;
      }
      v30 = *(_QWORD *)(v7 + 248);
      v31 = *(_WORD *)(v30 + 6);
      if ( v31 > 0x40u || (v31 & 1) != 0 )
      {
        v31 = 0;
      }
      McTemplateU0ppwwd_EtwWriteTransfer(
        v30 + 32,
        &fsctrl_c8264,
        KeGetCurrentThread(),
        v7,
        *(unsigned __int16 *)(v7 + 7872) >> 1,
        *(_QWORD *)(v7 + 7880),
        v31 >> 1,
        v30 + 32,
        v29);
    }
    v12 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x122053u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
    {
      v13 = 1187924;
      goto LABEL_83;
    }
  }
  return (unsigned int)v12;
}
