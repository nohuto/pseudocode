/*
 * XREFs of ?PrepareStagingBuffer@DXGPRESENT@@QEAAJPEAVDXGDEVICE@@IPEAVCOREDEVICEACCESS@@PEAI@Z
 * Callers:
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?CreateStagingSurface2@DXGDEVICE@@QEAAJPEAU_D3DKMDT_STAGINGSURFACEDATA@@PEAVCOREDEVICEACCESS@@PEAI2@Z
 *     ?DestroyStagingSurface@DXGDEVICE@@QEAAXIIPEAVCOREDEVICEACCESS@@@Z
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGPRESENT::PrepareStagingBuffer(
        DXGPRESENT *this,
        ADAPTER_RENDER **a2,
        unsigned int a3,
        struct COREDEVICEACCESS *a4,
        unsigned int *a5)
{
  __int64 v7; // rbp
  int v9; // eax
  int v10; // ebx
  unsigned int v12; // r8d
  ADAPTER_RENDER *v13; // rbx
  unsigned int v14; // eax
  __int64 v15; // r9
  unsigned int v16; // edx
  int v17; // edx
  _EX_RUNDOWN_REF *v18; // rdx
  UINT Pitch; // eax
  _EX_RUNDOWN_REF *v20; // [rsp+50h] [rbp-68h] BYREF
  struct _D3DKMDT_STAGINGSURFACEDATA v21; // [rsp+58h] [rbp-60h] BYREF

  v7 = a3;
  if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(a2[2]) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 11601;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDevice->GetRenderCore()->IsCoreResourceSharedOwner()",
      11601LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v9 = *((_DWORD *)this + 1);
  v10 = 0;
  if ( (v9 & 0x40) != 0 )
  {
    v12 = *((_DWORD *)this + 105);
    *((_DWORD *)this + 1) = v9 & 0xFFFFFFBF;
    if ( v12 )
    {
      DXGDEVICE::DestroyStagingSurface(a2, 0, v12, a4);
      *((_QWORD *)this + 52) = 0LL;
    }
  }
  if ( !*((_DWORD *)this + 105) )
  {
    v13 = a2[5];
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)v13 + 31);
    v14 = ((unsigned int)v7 >> 6) & 0xFFFFFF;
    if ( v14 < *((_DWORD *)v13 + 74) )
    {
      v15 = *((_QWORD *)v13 + 35);
      v16 = *(_DWORD *)(v15 + 16LL * v14 + 8);
      if ( (unsigned int)v7 >> 30 == ((v16 >> 5) & 3) && (v16 & 0x2000) == 0 )
      {
        v17 = v16 & 0x1F;
        if ( v17 )
        {
          if ( v17 == 5 )
          {
            v18 = *(_EX_RUNDOWN_REF **)(v15 + 16LL * v14);
LABEL_14:
            DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v20, v18);
            _InterlockedDecrement((volatile signed __int32 *)v13 + 66);
            ExReleasePushLockSharedEx((PULONG_PTR)v13 + 31, 0);
            KeLeaveCriticalRegion();
            if ( v20 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(v20[1].Count + 16) + 16LL) == *((_QWORD *)a2[2] + 2) )
              {
                v21.Width = *((_DWORD *)this + 19);
                v21.Height = *((_DWORD *)this + 20);
                v21.Pitch = 0;
                v10 = DXGDEVICE::CreateStagingSurface2(
                        a2,
                        &v21,
                        a4,
                        (unsigned int *)this + 104,
                        (unsigned int *)this + 105);
                if ( v10 >= 0 )
                {
                  if ( !*((_DWORD *)this + 104) )
                  {
                    WdLogSingleEntry0(1LL);
                    WdLogGlobalForLineNumber = 11648;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      262146LL,
                      0xFFFFFFFFLL,
                      L"NULL != m_hStagingBufferAllocation",
                      11648LL,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
                  }
                  Pitch = v21.Pitch;
                  if ( !v21.Pitch )
                  {
                    WdLogSingleEntry0(1LL);
                    WdLogGlobalForLineNumber = 11650;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      262146LL,
                      0xFFFFFFFFLL,
                      L"0 != StagingSurfaceData.Pitch",
                      11650LL,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
                    Pitch = v21.Pitch;
                  }
                  *((_DWORD *)this + 106) = Pitch;
                }
              }
              else
              {
                v10 = -1073741811;
                WdLogSingleEntry3(2LL, (__int64)a2, (__int64)v20, -1073741811LL);
                WdLogGlobalForLineNumber = 11630;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
                  (__int64)a2,
                  (__int64)v20,
                  -1073741811LL,
                  0LL,
                  0LL);
              }
            }
            else
            {
              v10 = -1073741811;
              WdLogSingleEntry3(3LL, -1073741811LL, (__int64)this, v7);
              WdLogGlobalForLineNumber = 11658;
            }
            DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v20);
            goto LABEL_5;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v18 = 0LL;
    goto LABEL_14;
  }
LABEL_5:
  *a5 = *((_DWORD *)this + 104);
  return (unsigned int)v10;
}
