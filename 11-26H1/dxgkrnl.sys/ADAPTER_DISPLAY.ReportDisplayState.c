/*
 * XREFs of ?ReportDisplayState@ADAPTER_DISPLAY@@QEAAJPEAU_D3DKMT_DXGK_DIAGNOSTICS@@I@Z
 * Callers:
 *     DxgkEscape
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetLatestPlaneConfigInternal@DISPLAY_SOURCE@@QEAAPEAU_DISPLAY_PLANE_CONFIG@@I@Z
 *     ?GetLatestPostCompositionConfigInternal@DISPLAY_SOURCE@@AEAAPEAU_POST_COMPOSITION_CONFIG@@XZ
 *     memset
 */

__int64 __fastcall ADAPTER_DISPLAY::ReportDisplayState(
        ADAPTER_DISPLAY *this,
        struct _D3DKMT_DXGK_DIAGNOSTICS *a2,
        int a3)
{
  unsigned int v5; // esi
  size_t v6; // r8
  unsigned int v7; // ebp
  unsigned __int64 v8; // r13
  unsigned int v9; // r15d
  __int64 v10; // rsi
  __int64 v11; // r12
  unsigned int v12; // eax
  unsigned int v13; // r14d
  unsigned int v14; // esi
  struct _DISPLAY_PLANE_CONFIG *LatestPlaneConfigInternal; // rax
  struct _DISPLAY_PLANE_CONFIG *v16; // r8
  __int64 v17; // r9
  int v18; // eax
  int v19; // eax
  int v20; // ecx
  int v21; // edx
  unsigned int v22; // eax
  unsigned int v23; // esi
  DISPLAY_SOURCE *v24; // rcx
  struct _POST_COMPOSITION_CONFIG *LatestPostCompositionConfigInternal; // rax
  __int64 v26; // rcx
  __int128 v27; // xmm1
  _BYTE v29[88]; // [rsp+20h] [rbp-58h] BYREF

  v5 = -1073741811;
  if ( *(_DWORD *)a2 < 0xFFFFFFFC && *(_DWORD *)a2 + 4 == a3 )
  {
    v6 = (unsigned int)(a3 - 4);
    v7 = 20;
    if ( (unsigned int)v6 >= 0x14 )
    {
      v8 = (unsigned int)v6;
      v5 = 0;
      memset((char *)a2 + 4, 0, v6);
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v29, (ADAPTER_DISPLAY *)((char *)this + 624), 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v29);
      v9 = 0;
      if ( *((_DWORD *)this + 24) )
      {
        do
        {
          v10 = *((_QWORD *)this + 16);
          v11 = 4024LL * v9;
          if ( *(_BYTE *)(v10 + v11 + 762) )
          {
            v12 = *(_DWORD *)(v10 + v11 + 3784);
            v13 = 0;
            v14 = *(_DWORD *)(v10 + v11 + 3788);
            if ( v14 <= v12 )
            {
              v14 = v12;
            }
            if ( v14 )
            {
              do
              {
                LatestPlaneConfigInternal = DISPLAY_SOURCE::GetLatestPlaneConfigInternal(
                                              (DISPLAY_SOURCE *)(v11 + *((_QWORD *)this + 16)),
                                              v13);
                v16 = LatestPlaneConfigInternal;
                if ( LatestPlaneConfigInternal )
                {
                  if ( (*((_DWORD *)LatestPlaneConfigInternal + 2) & 1) != 0 )
                  {
                    v17 = v7;
                    if ( (unsigned __int64)v7 + 72 <= v8 )
                    {
                      *(_DWORD *)((char *)a2 + v7 + 12) = 0;
                      *(_DWORD *)((char *)a2 + v7 + 4) = v9;
                      v7 += 72;
                      *(_DWORD *)((char *)a2 + v17 + 8) = v13;
                      *(_OWORD *)((char *)a2 + v17 + 20) = *(_OWORD *)((char *)LatestPlaneConfigInternal + 12);
                      *(_OWORD *)((char *)a2 + v17 + 36) = *(_OWORD *)((char *)LatestPlaneConfigInternal + 28);
                      *(_OWORD *)((char *)a2 + v17 + 52) = *(_OWORD *)((char *)LatestPlaneConfigInternal + 44);
                      *(_DWORD *)((char *)a2 + v17 + 68) = *((_DWORD *)LatestPlaneConfigInternal + 15);
                      *(_DWORD *)((char *)a2 + v17 + 72) = *((_DWORD *)LatestPlaneConfigInternal + 16);
                      v18 = *((_DWORD *)LatestPlaneConfigInternal + 18);
                      *(_DWORD *)((char *)a2 + v17 + 16) = 0;
                      if ( !v18 )
                      {
                        v18 = 21;
                      }
                      *(_DWORD *)((char *)a2 + v17 + 12) = v18;
                      v19 = (*((_DWORD *)v16 + 2) >> 2) & 1;
                      *(_DWORD *)((char *)a2 + v17 + 16) = v19;
                      v20 = v19 | (*((_DWORD *)v16 + 2) >> 4) & 2;
                      *(_DWORD *)((char *)a2 + v17 + 16) = v20;
                      v21 = v20 | (*((_DWORD *)v16 + 2) >> 2) & 4;
                      *(_DWORD *)((char *)a2 + v17 + 16) = v21;
                      *(_DWORD *)((char *)a2 + v17 + 16) = v21 | (2 * (*((_DWORD *)v16 + 2) & 8)) | 8;
                      ++*((_DWORD *)a2 + 1);
                    }
                  }
                }
                ++v13;
              }
              while ( v13 < v14 );
            }
          }
          v22 = *((_DWORD *)this + 24);
          ++v9;
        }
        while ( v9 < v22 );
        v23 = 0;
        if ( v22 )
        {
          do
          {
            v24 = (DISPLAY_SOURCE *)(*((_QWORD *)this + 16) + 4024LL * v23);
            if ( *((_BYTE *)v24 + 762) )
            {
              LatestPostCompositionConfigInternal = DISPLAY_SOURCE::GetLatestPostCompositionConfigInternal(v24);
              if ( LatestPostCompositionConfigInternal )
              {
                if ( *(_BYTE *)LatestPostCompositionConfigInternal )
                {
                  v26 = v7;
                  if ( (unsigned __int64)v7 + 44 <= v8 )
                  {
                    *(_DWORD *)((char *)a2 + v7 + 4) = v23;
                    v7 += 44;
                    *(_OWORD *)((char *)a2 + v26 + 12) = *(_OWORD *)((char *)LatestPostCompositionConfigInternal + 4);
                    v27 = *(_OWORD *)((char *)LatestPostCompositionConfigInternal + 20);
                    *(_DWORD *)((char *)a2 + v26 + 8) = 0;
                    *(_DWORD *)((char *)a2 + v26 + 44) = 1;
                    *(_OWORD *)((char *)a2 + v26 + 28) = v27;
                    ++*((_DWORD *)a2 + 2);
                  }
                }
              }
            }
            ++v23;
          }
          while ( v23 < *((_DWORD *)this + 24) );
        }
        v5 = 0;
      }
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v29);
    }
  }
  return v5;
}
