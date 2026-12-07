/*
 * XREFs of ?PinDirectFlipResources@DXGDEVICE@@QEAAJIPEBVDXGRESOURCEREFERENCE@@_N@Z
 * Callers:
 *     ?DxgkPinResourcesInternal@@YAJPEAU_D3DKMT_PINRESOURCES@@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?DdiDescribeAllocation@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESCRIBEALLOCATION@@@Z
 *     ?InsertDirectFlipResourceToRequestedPinnedList@DXGDEVICE@@AEAAEIIPEBVDXGRESOURCEREFERENCE@@@Z
 *     ?IsDirectFlipAllocationRequestedPinned@DXGDEVICE@@QEAAEPEBVDXGALLOCATION@@@Z
 *     ?RemoveDirectFlipResourceFromRequestedPinnedList@DXGDEVICE@@AEAAXIIPEBVDXGRESOURCEREFERENCE@@@Z
 *     ?ValidateDirectFlipResource@DXGDEVICE@@QEAAJPEAVDXGRESOURCE@@IIIW4_D3DDDIFORMAT@@I@Z
 *     ?VidMmPinAllocation@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@PEAUVIDMM_PAGING_QUEUE@@PEAKPEAT_LARGE_INTEGER@@PEA_K@Z
 *     ?VidMmUnpinAllocation@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDEVICE::PinDirectFlipResources(
        DXGDEVICE *this,
        unsigned int a2,
        const struct DXGRESOURCEREFERENCE *a3,
        char a4)
{
  ADAPTER_RENDER *v5; // rcx
  __int64 v8; // r13
  unsigned int v9; // r15d
  int v10; // eax
  __int64 v11; // r9
  __int64 v12; // rsi
  __int64 v13; // r15
  unsigned int v14; // ebx
  unsigned int v16; // r13d
  unsigned int v17; // ebx
  __int64 v18; // rdi
  int v19; // eax
  __int64 v20; // r13
  const struct DXGALLOCATION *v21; // rdx
  __int64 v22; // rdx
  unsigned int v23; // ecx
  __int64 v24; // r8
  __int64 v25; // rax
  __int64 v26; // rbx
  struct DXGFASTMUTEX *v27; // rdx
  __int64 v28; // rbx
  unsigned int v29; // edi
  __int64 i; // rdi
  unsigned int v31; // [rsp+20h] [rbp-59h]
  enum _D3DDDIFORMAT v32; // [rsp+28h] [rbp-51h]
  unsigned __int64 *v33; // [rsp+30h] [rbp-49h]
  _QWORD v34[2]; // [rsp+50h] [rbp-29h] BYREF
  _BYTE v35[16]; // [rsp+60h] [rbp-19h] BYREF
  struct _DXGKARG_DESCRIBEALLOCATION v36; // [rsp+70h] [rbp-9h] BYREF
  int v37; // [rsp+E0h] [rbp+67h]
  LARGE_INTEGER Interval; // [rsp+F0h] [rbp+77h] BYREF

  v5 = (ADAPTER_RENDER *)*((_QWORD *)this + 2);
  v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a3 + 56LL) + 136LL);
  v9 = *(_DWORD *)(v8 - 44);
  memset(&v36, 0, sizeof(v36));
  v36.hAllocation = *(HANDLE *)(v8 - 32);
  v10 = ADAPTER_RENDER::DdiDescribeAllocation(v5, &v36, (__int64)a3);
  v12 = v10;
  if ( v10 >= 0 )
  {
    v13 = (v9 >> 6) & 0xF;
    if ( (unsigned int)v13 < *((_DWORD *)this + 476) )
    {
      if ( !a4 || *((_DWORD *)this + 477) )
      {
        v16 = a2;
        v17 = 0;
        v18 = 0LL;
        if ( a2 )
        {
          while ( 2 )
          {
            v19 = DXGDEVICE::ValidateDirectFlipResource(
                    (DXGDEVICE *)*(unsigned int *)(*(_QWORD *)(*((_QWORD *)a3 + v18) + 56LL) + 132LL),
                    *((struct DXGRESOURCE **)a3 + v18),
                    v13,
                    v11,
                    v31,
                    v32,
                    *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a3 + v18) + 56LL) + 132LL));
            LODWORD(v12) = v19;
            if ( v19 < 0 )
            {
              WdLogSingleEntry2(3LL, *((_QWORD *)a3 + v18), v19);
              WdLogGlobalForLineNumber = 7020;
              return (unsigned int)v12;
            }
            DXGAUTOMUTEX::DXGAUTOMUTEX(
              (DXGAUTOMUTEX *)v34,
              (struct DXGFASTMUTEX *const)(*((_QWORD *)a3 + v18) + 80LL),
              0);
            DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v34);
            v20 = *((_QWORD *)a3 + v18);
            v21 = *(const struct DXGALLOCATION **)(v20 + 24);
            while ( v21 )
            {
              if ( DXGDEVICE::IsDirectFlipAllocationRequestedPinned(this, v21) )
              {
                v14 = -1073741811;
                WdLogSingleEntry2(3LL, v20, -1073741811LL);
                WdLogGlobalForLineNumber = 7037;
                DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v34);
                return v14;
              }
              v21 = *(const struct DXGALLOCATION **)(v22 + 64);
              ++v17;
            }
            DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v34);
            v16 = a2;
            v18 = (unsigned int)(v18 + 1);
            if ( (unsigned int)v18 < a2 )
            {
              continue;
            }
            break;
          }
        }
        v23 = *((_DWORD *)this + v13 + 378);
        if ( v23 + v17 <= 0x300 )
        {
          if ( DXGDEVICE::InsertDirectFlipResourceToRequestedPinnedList((struct _KTHREAD **)this, v13, v16, a3) )
          {
            v25 = 0LL;
            v37 = 0;
            if ( v16 )
            {
              while ( (int)v12 >= 0 )
              {
                v26 = (unsigned int)v25;
                v27 = (struct DXGFASTMUTEX *)(*((_QWORD *)a3 + v25) + 80LL);
                v34[0] = (unsigned int)v25;
                DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v35, v27, 0);
                DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v35);
                v28 = *(_QWORD *)(*((_QWORD *)a3 + v26) + 24LL);
                if ( v28 )
                {
                  while ( (int)v12 >= 0 )
                  {
                    v29 = 0;
                    while ( 1 )
                    {
                      LODWORD(v12) = VIDMM_EXPORT::VidMmPinAllocation(
                                       *(VIDMM_EXPORT **)(*((_QWORD *)this + 2) + 760LL),
                                       *(struct VIDMM_GLOBAL **)(*((_QWORD *)this + 2) + 768LL),
                                       *(struct VIDMM_MULTI_ALLOC **)(v28 + 24),
                                       0LL,
                                       0LL,
                                       0LL,
                                       0LL);
                      if ( (int)v12 >= 0 )
                      {
                        break;
                      }
                      Interval.QuadPart = -150LL;
                      KeDelayExecutionThread(0, 0, &Interval);
                      ++v29;
                      LODWORD(v12) = -1071775488;
                      if ( v29 >= 4 )
                      {
                        goto LABEL_31;
                      }
                    }
                    v28 = *(_QWORD *)(v28 + 64);
LABEL_31:
                    if ( !v28 )
                    {
                      if ( (int)v12 >= 0 )
                      {
                        goto LABEL_37;
                      }
                      break;
                    }
                  }
                  for ( i = *(_QWORD *)(*((_QWORD *)a3 + v34[0]) + 24LL); i && i != v28; i = *(_QWORD *)(i + 64) )
                  {
                    VIDMM_EXPORT::VidMmUnpinAllocation(
                      *(VIDMM_EXPORT **)(*((_QWORD *)this + 2) + 760LL),
                      *(struct VIDMM_GLOBAL **)(*((_QWORD *)this + 2) + 768LL),
                      *(struct VIDMM_MULTI_ALLOC **)(i + 24));
                  }
                }
LABEL_37:
                DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v35);
                v25 = (unsigned int)(v37 + 1);
                v37 = v25;
                if ( (unsigned int)v25 >= v16 )
                {
                  goto LABEL_38;
                }
              }
            }
            else
            {
LABEL_38:
              if ( (int)v12 >= 0 )
              {
                return (unsigned int)v12;
              }
            }
            DXGDEVICE::RemoveDirectFlipResourceFromRequestedPinnedList((struct _KTHREAD **)this, v13, v16, a3);
            return (unsigned int)v12;
          }
          v14 = -1073741670;
          WdLogSingleEntry1(3LL, -1073741670LL);
          WdLogGlobalForLineNumber = 7067;
        }
        else
        {
          v24 = v17;
          v14 = -1073741811;
          WdLogSingleEntry4(3LL, v23, v24, 768LL, -1073741811LL);
          WdLogGlobalForLineNumber = 7052;
        }
      }
      else
      {
        v14 = -1073741790;
        WdLogSingleEntry1(3LL, -1073741790LL);
        WdLogGlobalForLineNumber = 7003;
      }
    }
    else
    {
      v14 = -1073741811;
      WdLogSingleEntry2(3LL, *(_QWORD *)a3, -1073741811LL);
      WdLogGlobalForLineNumber = 6993;
    }
    return v14;
  }
  WdLogSingleEntry4(2LL, v10, (__int64)this, *(_QWORD *)(v8 - 32), v8 - 48);
  v33 = *(unsigned __int64 **)(v8 - 32);
  WdLogGlobalForLineNumber = 6982;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"ret = 0x%I64x Context 0x%I64x: DdiDescribeAllocation failed 0x%I64x 0x%I64x",
    v12,
    (__int64)this,
    (__int64)v33,
    v8 - 48,
    0LL);
  return (unsigned int)v12;
}
