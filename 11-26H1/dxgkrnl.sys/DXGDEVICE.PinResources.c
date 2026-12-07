/*
 * XREFs of ?PinResources@DXGDEVICE@@QEAAJIPEBVDXGRESOURCEREFERENCE@@PEAVDXGPAGINGQUEUE@@PEA_K@Z
 * Callers:
 *     ?DxgkPinResourcesInternal@@YAJPEAU_D3DKMT_PINRESOURCES@@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?DxgkpValidateResourcesForPinOperation@@YA_NIPEBVDXGRESOURCEREFERENCE@@@Z
 *     ?VidMmPinAllocation@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@PEAUVIDMM_PAGING_QUEUE@@PEAKPEAT_LARGE_INTEGER@@PEA_K@Z
 *     ?VidMmUnpinAllocation@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@@Z
 */

__int64 __fastcall DXGDEVICE::PinResources(
        DXGDEVICE *this,
        unsigned int a2,
        const struct DXGRESOURCEREFERENCE *a3,
        struct DXGPAGINGQUEUE *a4,
        unsigned __int64 *a5)
{
  DXGDEVICE *v6; // r14
  unsigned int v10; // edi
  __int64 v11; // rbx
  __int64 v12; // r15
  __int64 v13; // rsi
  struct VIDMM_PAGING_QUEUE *v14; // r9
  int v15; // r14d
  bool v16; // zf
  int v17; // esi
  __int64 v18; // rbp
  __int64 v19; // rbx
  __int64 j; // rbx
  __int64 i; // rdi
  _BYTE v22[88]; // [rsp+40h] [rbp-58h] BYREF

  v6 = this;
  if ( !DxgkpValidateResourcesForPinOperation(a2, a3) )
  {
    return 3221225485LL;
  }
  v10 = 0;
  v11 = 0LL;
  if ( a2 )
  {
    while ( 2 )
    {
      v12 = *((_QWORD *)a3 + v11);
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v22, (struct DXGFASTMUTEX *const)(v12 + 80), 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v22);
      v13 = *(_QWORD *)(v12 + 24);
      while ( v13 )
      {
        if ( a4 )
        {
          v14 = (struct VIDMM_PAGING_QUEUE *)*((_QWORD *)a4 + 4);
        }
        else
        {
          v14 = 0LL;
        }
        v15 = VIDMM_EXPORT::VidMmPinAllocation(
                *(VIDMM_EXPORT **)(*((_QWORD *)v6 + 2) + 760LL),
                *(struct VIDMM_GLOBAL **)(*((_QWORD *)v6 + 2) + 768LL),
                *(struct VIDMM_MULTI_ALLOC **)(v13 + 24),
                v14,
                0LL,
                0LL,
                a5);
        if ( v15 < 0 )
        {
          for ( i = *(_QWORD *)(v12 + 24); i != v13; i = *(_QWORD *)(i + 64) )
          {
            VIDMM_EXPORT::VidMmUnpinAllocation(
              *(VIDMM_EXPORT **)(*((_QWORD *)this + 2) + 760LL),
              *(struct VIDMM_GLOBAL **)(*((_QWORD *)this + 2) + 768LL),
              *(struct VIDMM_MULTI_ALLOC **)(i + 24));
          }
          v10 = v15;
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v22);
          v17 = v11;
          if ( (_DWORD)v11 )
          {
            v18 = (unsigned int)v11;
            do
            {
              v19 = *((_QWORD *)a3 + v18);
              DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v22, (struct DXGFASTMUTEX *const)(v19 + 80), 0);
              DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v22);
              for ( j = *(_QWORD *)(v19 + 24); j; j = *(_QWORD *)(j + 64) )
              {
                VIDMM_EXPORT::VidMmUnpinAllocation(
                  *(VIDMM_EXPORT **)(*((_QWORD *)this + 2) + 760LL),
                  *(struct VIDMM_GLOBAL **)(*((_QWORD *)this + 2) + 768LL),
                  *(struct VIDMM_MULTI_ALLOC **)(j + 24));
              }
              DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v22);
              --v17;
            }
            while ( v17 );
          }
          return v10;
        }
        *(_DWORD *)(v13 + 72) |= 0x800u;
        v13 = *(_QWORD *)(v13 + 64);
        v16 = v15 == 259;
        v6 = this;
        if ( v16 )
        {
          v10 = 259;
        }
      }
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v22);
      v11 = (unsigned int)(v11 + 1);
      if ( (unsigned int)v11 < a2 )
      {
        continue;
      }
      break;
    }
  }
  return v10;
}
