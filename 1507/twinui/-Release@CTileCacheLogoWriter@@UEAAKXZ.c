/*
 * XREFs of ?Release@CTileCacheLogoWriter@@UEAAKXZ @ 0x180100780
 * Callers:
 *     ?Initialize@CTileCacheLogo@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_CACHE_OPEN_FLAGS@@PEAUITileCache@@@Z @ 0x1800FFAA0 (-Initialize@CTileCacheLogo@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_CACHE.c)
 *     ?InternalRelease@?$ComPtr@UITileCache@@@WRL@Microsoft@@IEAAKXZ @ 0x180100730 (-InternalRelease@-$ComPtr@UITileCache@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Make@VCTileCacheLogoWriter@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileCacheLogoWriter@@@12@XZ @ 0x180134C2C (--$Make@VCTileCacheLogoWriter@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCTileCacheLogoWriter@@@12@.c)
 *     ??1CTileCacheLogo@@MEAA@XZ @ 0x1803187EC (--1CTileCacheLogo@@MEAA@XZ.c)
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?s_FlushCacheFilesAsync@CTileCacheManager@@SAXXZ @ 0x180100EA4 (-s_FlushCacheFilesAsync@CTileCacheManager@@SAXXZ.c)
 *     Template_qqxx @ 0x180100EC4 (Template_qqxx.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCTileCacheLogoRWBase@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180318BD0 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCTileCacheLogoRWBase@@VNil@Details@2.c)
 */

__int64 __fastcall CTileCacheLogoWriter::Release(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx
  RTL_SRWLOCK *v2; // rbp
  volatile int *v3; // rdx
  unsigned int v4; // eax
  unsigned int v5; // esi
  char *Ptr; // r15
  __int64 v7; // rax
  RTL_SRWLOCK *v8; // r14
  __int64 v9; // rbp
  RTL_SRWLOCK *v10; // rax
  __int64 v11; // r12
  PVOID v12; // rdi
  __int64 v13; // rdi
  unsigned __int64 v14; // rbx
  __int64 v15; // r13
  unsigned __int8 *v16; // rsi
  unsigned int v17; // r11d
  unsigned int v18; // r15d
  unsigned __int64 v19; // rcx
  __int64 v20; // r12
  unsigned int v21; // r10d
  unsigned __int8 *v22; // rax
  __int64 v23; // rdi
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // rbx
  unsigned __int64 v26; // rdx
  unsigned __int64 v27; // r9
  unsigned __int64 v28; // r8
  unsigned __int64 v29; // rdx
  _DWORD *v30; // rdi
  volatile int *v31; // rdx
  char *v32; // rdi
  unsigned int v35; // [rsp+90h] [rbp+18h]

  v1 = this + 2;
  v2 = this;
  AcquireSRWLockExclusive(this + 2);
  v4 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)((char *)&v2[3].Ptr + 4), v3);
  v35 = v4;
  v5 = v4;
  if ( v4 )
  {
    Ptr = (char *)v2[1].Ptr;
    if ( Ptr )
    {
      if ( v4 == 1 )
      {
        *((_DWORD *)Ptr + 43) = 0;
        v7 = *((_QWORD *)Ptr + 14);
        v8 = (RTL_SRWLOCK *)Ptr;
        if ( v7 )
        {
          if ( Ptr[168] && *((_QWORD *)Ptr + 7) )
          {
            v9 = 0LL;
            if ( *(_DWORD *)(v7 + 20) )
            {
              v10 = (RTL_SRWLOCK *)(Ptr + 48);
              do
              {
                AcquireSRWLockExclusive(v10);
                if ( (unsigned int)v9 < *((_DWORD *)v8[14].Ptr + 6) )
                {
                  v11 = (unsigned int)v9;
                  if ( (*((_BYTE *)v8[7].Ptr + v9) & 4) != 0 )
                  {
                    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
                      Template_q(Microsoft_Windows_Immersive_ShellHandle, &Tiles_Cache_UpdateEntryCRC_Start, v9);
                    v12 = v8[14].Ptr;
                    v13 = (__int64)v12 + (*((unsigned int (__fastcall **)(RTL_SRWLOCK *))v8->Ptr + 19))(v8);
                    v14 = 0LL;
                    v15 = v13 + (unsigned int)v9 * (*((unsigned int (__fastcall **)(RTL_SRWLOCK *))v8->Ptr + 20))(v8);
                    v16 = (unsigned __int8 *)(v15 + 536);
                    v17 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *))v8->Ptr + 20))(v8) - 536;
                    v18 = v17;
                    LODWORD(v19) = v17 - 1;
                    if ( v17 - 1 > 0xFFF )
                      v18 = 4096;
                    if ( v17 )
                    {
                      v20 = v18;
                      do
                      {
                        v21 = v17;
                        v22 = v16;
                        if ( v18 < v17 )
                          v21 = v18;
                        v17 -= v21;
                        if ( v21 > 4 )
                        {
                          v23 = ((v21 - 5) >> 2) + 1;
                          do
                          {
                            v21 -= 4;
                            v24 = (v14 >> 8) ^ qword_18062FFD0[(unsigned __int8)v14 ^ (unsigned __int64)*v22];
                            v25 = v22[3];
                            v26 = v22[2];
                            v27 = (v24 >> 8) ^ qword_18062FFD0[(unsigned __int8)v24 ^ (unsigned __int64)v22[1]];
                            v22 += 4;
                            v28 = (v27 >> 8) ^ qword_18062FFD0[(unsigned __int8)v27 ^ v26];
                            LODWORD(v19) = (unsigned __int8)v28;
                            v14 = (v28 >> 8) ^ qword_18062FFD0[(unsigned __int8)v28 ^ v25];
                            --v23;
                          }
                          while ( v23 );
                          v20 = v18;
                        }
                        for ( ; v21; --v21 )
                        {
                          v29 = *v22++;
                          v19 = v14 >> 8;
                          v14 = (v14 >> 8) ^ qword_18062FFD0[(unsigned __int8)v14 ^ v29];
                        }
                        v16 += v20;
                      }
                      while ( v17 );
                      v11 = (unsigned int)v9;
                    }
                    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
                      Template_qqxx(
                        v19,
                        (unsigned int)&Tiles_Cache_UpdateEntryCRC_Stop,
                        v9,
                        0,
                        *(_QWORD *)(v15 + 528),
                        v14);
                    if ( *(_QWORD *)(v15 + 528) != v14 )
                    {
                      *(_QWORD *)(v15 + 528) = v14;
                      CTileCacheManager::s_FlushCacheFilesAsync();
                    }
                    if ( (unsigned int)v9 < *((_DWORD *)v8[14].Ptr + 6) )
                      *((_BYTE *)v8[7].Ptr + v11) &= ~4u;
                  }
                }
                ReleaseSRWLockExclusive(v8 + 6);
                v9 = (unsigned int)(v9 + 1);
                v10 = v8 + 6;
              }
              while ( (unsigned int)v9 < *((_DWORD *)v8[14].Ptr + 5) );
              v5 = v35;
              Ptr = (char *)v8;
            }
            v2 = this;
            LOBYTE(v8[21].Ptr) = 0;
          }
          v30 = v8[14].Ptr;
          if ( v30[6] - v30[5] <= (*((unsigned int (__fastcall **)(RTL_SRWLOCK *))v8->Ptr + 22))(v8)
            && CTileCacheManager::s_hReorderEvent )
          {
            SetEvent(CTileCacheManager::s_hReorderEvent);
          }
          v1 = v2 + 2;
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)(Ptr + 128));
      }
    }
  }
  ReleaseSRWLockExclusive(v1);
  if ( v5 )
  {
    v32 = (char *)v2[1].Ptr;
    if ( v32 )
    {
      if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v32 + 196), v31) )
      {
        (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v32 + 136LL))(v32, 1LL);
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
          (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                               + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
    }
  }
  else
  {
    v2[1].Ptr = 0LL;
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CTileCacheLogoRWBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vector deleting destructor'(
      v2,
      1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v5;
}
