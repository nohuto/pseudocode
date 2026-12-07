/*
 * XREFs of ?CheckPrimaryContentWorker@VIDPNSOURCEINFO@@AEAAJPEAVDXGALLOCATION@@@Z
 * Callers:
 *     ?CheckPrimaryContent@VIDPNSOURCEINFO@@QEAAJXZ
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?Blt@DXGCONTEXT@@QEAAJIIIPEAPEAV1@PEAUtagRECT@@IPEBU2@PEAVCOREDEVICEACCESS@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?CheckPrimaryContentTile@VIDPNSOURCEINFO@@AEAAJPEAVDXGDEVICE@@IIPEBUtagRECT@@PEAVCOREDEVICEACCESS@@PEAI3@Z
 *     ?CreateStagingSurface2@DXGDEVICE@@QEAAJPEAU_D3DKMDT_STAGINGSURFACEDATA@@PEAVCOREDEVICEACCESS@@PEAI2@Z
 *     ?DdiDescribeAllocation@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESCRIBEALLOCATION@@@Z
 *     ?DestroyStagingSurface@DXGDEVICE@@QEAAXIIPEAVCOREDEVICEACCESS@@@Z
 *     ?GetPresentContext@DXGDEVICE@@QEAAPEAVDXGCONTEXT@@XZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDPNSOURCEINFO::CheckPrimaryContentWorker(VIDPNSOURCEINFO *this, struct DXGALLOCATION *a2)
{
  DXGDEVICE *v2; // r14
  struct DXGCONTEXT *PresentContext; // rax
  __int64 v7; // r9
  int v8; // ebx
  unsigned __int64 *v9; // rcx
  struct DXGHWQUEUE *v10; // rcx
  __int64 v11; // rax
  int v12; // r15d
  int v13; // eax
  __int64 v14; // rsi
  int v15; // edx
  UINT Height; // eax
  unsigned int v17; // ebx
  signed int Width; // r10d
  signed int v19; // r11d
  UINT v20; // r12d
  UINT v21; // r12d
  unsigned int v22; // r15d
  unsigned int v23; // ebx
  LONG v24; // edx
  LONG v25; // r9d
  unsigned int v26; // r8d
  LONG v27; // r10d
  unsigned int v28; // edx
  __int64 v29; // rax
  int v30; // eax
  unsigned int v31; // ecx
  unsigned int v32; // edx
  int v33; // ecx
  unsigned int v34; // ecx
  __int64 i; // rbx
  unsigned int v36; // edx
  unsigned __int64 *v37; // rcx
  VIDPNSOURCEINFO *v38; // [rsp+20h] [rbp-E0h]
  unsigned int v39; // [rsp+50h] [rbp-B0h]
  struct DXGCONTEXT *v40; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v41; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v42; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v43[2]; // [rsp+68h] [rbp-98h] BYREF
  int v44; // [rsp+70h] [rbp-90h]
  struct DXGHWQUEUE *v45; // [rsp+78h] [rbp-88h] BYREF
  struct _DXGKARG_DESCRIBEALLOCATION v46; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v47[24]; // [rsp+B0h] [rbp-50h] BYREF
  struct _D3DKMDT_STAGINGSURFACEDATA v48; // [rsp+C8h] [rbp-38h] BYREF
  struct tagRECT v49; // [rsp+D8h] [rbp-28h] BYREF
  _KAPC_STATE ApcState; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v51[192]; // [rsp+120h] [rbp+20h] BYREF

  v2 = (DXGDEVICE *)*((_QWORD *)a2 + 1);
  PresentContext = DXGDEVICE::GetPresentContext(v2);
  v40 = PresentContext;
  if ( PresentContext )
  {
    DXGPUSHLOCK::AcquireExclusive((struct DXGCONTEXT *)((char *)PresentContext + 440));
    DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
      (DXGADAPTERSTOPRESETLOCKSHARED *)v47,
      *(struct DXGADAPTER **)(*((_QWORD *)v2 + 2) + 16LL),
      1);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v51, (__int64)v2, 1, v7, 0);
    v8 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v51, 0LL);
    if ( v8 >= 0 )
    {
      v45 = 0LL;
      if ( (*((_DWORD *)v40 + 98) & 0x10) != 0 )
      {
        v10 = 0LL;
        if ( *((struct DXGCONTEXT **)v40 + 50) != (struct DXGCONTEXT *)((char *)v40 + 400) )
        {
          v10 = (struct DXGHWQUEUE *)*((_QWORD *)v40 + 50);
        }
        v45 = v10;
      }
      v11 = *((_QWORD *)a2 + 6);
      *(_QWORD *)v43 = 0LL;
      memset(&v46, 0, sizeof(v46));
      v12 = 0;
      memset(&ApcState, 0, sizeof(ApcState));
      v46.hAllocation = *(HANDLE *)(v11 + 16);
      v13 = ADAPTER_RENDER::DdiDescribeAllocation(*(ADAPTER_RENDER **)(*((_QWORD *)v40 + 2) + 16LL), &v46, (__int64)v40);
      v14 = v13;
      if ( v13 < 0 )
      {
        WdLogSingleEntry1(2LL, v13);
        WdLogGlobalForLineNumber = 2038;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"DdiDescribeAllocation() failed with status : 0x%I64x",
          v14,
          0LL,
          0LL,
          0LL,
          0LL);
        *((_DWORD *)this + 12) = 1;
        goto LABEL_54;
      }
      v15 = *((_DWORD *)this + 7);
      if ( (v15 & 0x20) != 0 )
      {
        v39 = 1;
      }
      else
      {
        Height = v46.Height;
        if ( v46.Width > v46.Height )
        {
          Height = v46.Width;
        }
        v39 = 2 * Height;
      }
      if ( v46.Format != D3DDDIFMT_A8R8G8B8
        && v46.Format != D3DDDIFMT_X8R8G8B8
        && v46.Format != D3DDDIFMT_A8B8G8R8
        && v46.Format != D3DDDIFMT_X8B8G8R8 )
      {
        v15 |= 0x40u;
        *((_DWORD *)this + 12) = 1;
        *((_DWORD *)this + 7) = v15;
      }
      if ( (*(_DWORD *)(*((_QWORD *)a2 + 6) + 4LL) & 0xC000) != 0 )
      {
        v15 |= 0x80u;
        *((_DWORD *)this + 12) = 1;
        *((_DWORD *)this + 7) = v15;
      }
      if ( !*((_DWORD *)this + 12) )
      {
        if ( (v15 & 0x1000) == 0 && (*(_DWORD *)(*((_QWORD *)a2 + 6) + 4LL) & 0x2000) != 0 )
        {
          *((_DWORD *)this + 7) = v15 | 0x2000;
        }
        KeStackAttachProcess(*(PRKPROCESS *)(*((_QWORD *)v2 + 5) + 56LL), &ApcState);
        v44 = 1;
        v48.Width = 512;
        v17 = 0;
        *(_QWORD *)&v48.Height = 512LL;
        do
        {
          LODWORD(v14) = DXGDEVICE::CreateStagingSurface2(
                           (ADAPTER_RENDER **)v2,
                           &v48,
                           (struct COREDEVICEACCESS *)v51,
                           &v43[v17],
                           0LL);
          if ( (int)v14 < 0 )
          {
            break;
          }
          ++v17;
        }
        while ( v17 < 2 );
        Width = v46.Width;
        v19 = v46.Height;
        v42 = 0;
        v41 = 0;
        v20 = v46.Width + 511;
        *(_QWORD *)((char *)this + 52) = 0LL;
        v21 = v20 >> 9;
        v22 = v21 * ((unsigned int)(v19 + 511) >> 9);
        v23 = 0;
        v49 = 0LL;
        while ( v23 < v22 + 1 )
        {
          if ( v23 < v22 )
          {
            v24 = (v23 % v21) << 9;
            v25 = (v23 / v21) << 9;
            v49.left = v24;
            v49.top = v25;
            if ( v24 + 512 < Width )
            {
              Width = v24 + 512;
            }
            v49.right = Width;
            if ( v25 + 512 < v19 )
            {
              v19 = v25 + 512;
            }
            v26 = v43[v23 & 1];
            v27 = Width - v24;
            v28 = *((_DWORD *)a2 + 4);
            v29 = 16LL * (v23 & 1);
            v49.bottom = v19;
            *(_DWORD *)&v51[v29 + 164] = 0;
            *(_DWORD *)&v51[v29 + 168] = v27;
            *(_DWORD *)&v51[v29 + 172] = v19 - v25;
            *(_DWORD *)&v51[v29 + 160] = 0;
            LODWORD(v14) = DXGCONTEXT::Blt(
                             v40,
                             v28,
                             v26,
                             0,
                             &v40,
                             (__m128i *)&v49,
                             1u,
                             (struct tagRECT *)&v51[v29 + 160],
                             (struct COREDEVICEACCESS *)v51,
                             &v45);
            if ( (int)v14 < 0 )
            {
              break;
            }
            v19 = v46.Height;
            Width = v46.Width;
          }
          if ( v23 )
          {
            v38 = (VIDPNSOURCEINFO *)&v51[16 * (((_BYTE)v23 - 1) & 1) + 160];
            v30 = VIDPNSOURCEINFO::CheckPrimaryContentTile(
                    v38,
                    v2,
                    v43[((_BYTE)v23 - 1) & 1],
                    v48.Pitch,
                    (const struct tagRECT *)v38,
                    (struct COREDEVICEACCESS *)v51,
                    &v42,
                    &v41);
            v14 = v30;
            if ( v30 < 0 )
            {
              WdLogSingleEntry1(2LL, v30);
              WdLogGlobalForLineNumber = 2171;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"CheckPrimaryContentTile() failed with status : 0x%I64x",
                v14,
                0LL,
                0LL,
                0LL,
                0LL);
              v33 = *((_DWORD *)this + 7);
              goto LABEL_63;
            }
            v31 = v42;
            if ( v41 == v42 )
            {
              *((_DWORD *)this + 7) &= 0xFFFFFFE7;
              v33 = *((_DWORD *)this + 7);
LABEL_48:
              v32 = v39;
              goto LABEL_49;
            }
            *((_DWORD *)this + 14) += v41;
            *((_DWORD *)this + 13) += v31;
            if ( v23 >= 2 )
            {
              v32 = v39;
              if ( *((_DWORD *)this + 14) >= v39 )
              {
                *((_DWORD *)this + 7) &= 0xFFFFFFE7;
                v33 = *((_DWORD *)this + 7);
LABEL_49:
                if ( v33 << 27 >> 30 && *((_DWORD *)this + 14) < v32 )
                {
                  v34 = v33 & 0xFFFFFFE7 | 8;
LABEL_52:
                  *((_DWORD *)this + 7) = v34;
                }
                v12 = v44;
                goto LABEL_54;
              }
            }
            v19 = v46.Height;
            Width = v46.Width;
          }
          ++v23;
        }
        v33 = *((_DWORD *)this + 7);
        if ( (int)v14 >= 0 )
        {
          goto LABEL_48;
        }
LABEL_63:
        v34 = v33 & 0xFFFFFFE7 | 0x10;
        goto LABEL_52;
      }
LABEL_54:
      for ( i = 0LL; i != 2; ++i )
      {
        v36 = v43[i];
        if ( v36 )
        {
          DXGDEVICE::DestroyStagingSurface((ADAPTER_RENDER **)v2, v36, 0, (struct COREDEVICEACCESS *)v51);
        }
      }
      if ( v12 )
      {
        KeUnstackDetachProcess(&ApcState);
      }
      v37 = (unsigned __int64 *)((char *)v40 + 440);
      *((_QWORD *)v40 + 56) = 0LL;
      ExReleasePushLockExclusiveEx(v37, 0);
      KeLeaveCriticalRegion();
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v51);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v47);
      return (unsigned int)v14;
    }
    else
    {
      v9 = (unsigned __int64 *)((char *)v40 + 440);
      *((_QWORD *)v40 + 56) = 0LL;
      ExReleasePushLockExclusiveEx(v9, 0);
      KeLeaveCriticalRegion();
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v51);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v47);
      return (unsigned int)v8;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)v2);
    WdLogGlobalForLineNumber = 1989;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The rendering device (0x%I64x) has not been used for Present",
      (__int64)v2,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225860LL;
  }
}
