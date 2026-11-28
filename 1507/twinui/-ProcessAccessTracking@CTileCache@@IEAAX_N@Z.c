/*
 * XREFs of ?ProcessAccessTracking@CTileCache@@IEAAX_N@Z @ 0x1801024A0
 * Callers:
 *     ?_CloseMapping@CTileCache@@IEAAXXZ @ 0x1801012B8 (-_CloseMapping@CTileCache@@IEAAXXZ.c)
 *     ?Initialize@CTileCache@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_CACHE_OPEN_FLAGS@@PEAUITileCache@@@Z @ 0x180102830 (-Initialize@CTileCache@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_CACHE_OPE.c)
 *     ?ReleaseSwapoutLock@CTileCache@@UEAAJXZ @ 0x1801BA110 (-ReleaseSwapoutLock@CTileCache@@UEAAJXZ.c)
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     Template_qqxx @ 0x180100EC4 (Template_qqxx.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileCache::ProcessAccessTracking(CTileCache *this, char a2)
{
  __int64 v2; // rax
  char v3; // bl
  unsigned int v5; // edi
  RTL_SRWLOCK *v6; // r12
  __int64 v7; // r15
  __int64 (__fastcall *v8)(CTileCacheLogo *); // rbx
  int v9; // ebx
  __int64 (__fastcall *v10)(CTileCacheLogo *); // rbp
  unsigned int v11; // eax
  __int64 v12; // r14
  unsigned __int64 v13; // rbx
  __int64 v14; // r14
  __int64 (__fastcall *v15)(CTileCacheLogo *); // rbp
  unsigned __int8 *v16; // r13
  int v17; // r11d
  unsigned int v18; // r11d
  __int64 v19; // rcx
  __int64 v20; // r8
  unsigned int v21; // r10d
  unsigned __int8 *v22; // rax
  __int64 v23; // rbp
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // rbx
  unsigned __int64 v26; // rdx
  unsigned __int64 v27; // r9
  unsigned __int64 v28; // r8
  unsigned __int64 v29; // rdx
  __int64 v30; // rdi
  _TP_TIMER *ThreadpoolTimer; // rax
  unsigned int v32; // [rsp+70h] [rbp+8h]
  _FILETIME pftDueTime; // [rsp+80h] [rbp+18h] BYREF

  v2 = *((_QWORD *)this + 14);
  v3 = a2;
  if ( v2 )
  {
    if ( *((_BYTE *)this + 168) && *((_QWORD *)this + 7) )
    {
      v5 = 0;
      if ( *(_DWORD *)(v2 + 20) )
      {
        v6 = (RTL_SRWLOCK *)((char *)this + 48);
        do
        {
          AcquireSRWLockExclusive(v6);
          if ( v5 < *(_DWORD *)(*((_QWORD *)this + 14) + 24LL) )
          {
            v7 = v5;
            if ( (*(_BYTE *)(v5 + *((_QWORD *)this + 7)) & 4) != 0 )
            {
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
                Template_q(Microsoft_Windows_Immersive_ShellHandle, &Tiles_Cache_UpdateEntryCRC_Start, v5);
              v8 = *(__int64 (__fastcall **)(CTileCacheLogo *))(*(_QWORD *)this + 160LL);
              if ( v8 == CTileCacheLogo::_GetHeaderSlotSize )
                v9 = 568;
              else
                v9 = v8(this);
              v10 = *(__int64 (__fastcall **)(CTileCacheLogo *))(*(_QWORD *)this + 152LL);
              if ( v10 == CTileCacheLogo::_GetHeaderSize )
                v11 = 56;
              else
                v11 = v10(this);
              v12 = v5 * v9;
              v13 = 0LL;
              v14 = *((_QWORD *)this + 14) + v11 + v12;
              v15 = *(__int64 (__fastcall **)(CTileCacheLogo *))(*(_QWORD *)this + 160LL);
              v16 = (unsigned __int8 *)(v14 + 536);
              if ( v15 == CTileCacheLogo::_GetHeaderSlotSize )
                v17 = 568;
              else
                v17 = v15(this);
              v18 = v17 - 536;
              v32 = v18;
              v19 = v18 - 1;
              if ( (unsigned int)v19 > 0xFFF )
                v32 = 4096;
              if ( v18 )
              {
                v20 = v32;
                do
                {
                  v21 = v18;
                  v22 = v16;
                  if ( v32 < v18 )
                    v21 = v32;
                  v18 -= v21;
                  if ( v21 > 4 )
                  {
                    v23 = ((v21 - 5) >> 2) + 1;
                    do
                    {
                      v21 -= 4;
                      v24 = (v13 >> 8) ^ qword_18062FFD0[(unsigned __int8)v13 ^ (unsigned __int64)*v22];
                      v25 = v22[3];
                      v26 = v22[2];
                      v27 = (v24 >> 8) ^ qword_18062FFD0[(unsigned __int8)v24 ^ (unsigned __int64)v22[1]];
                      v22 += 4;
                      v28 = (v27 >> 8) ^ qword_18062FFD0[(unsigned __int8)v27 ^ v26];
                      v19 = (unsigned __int8)v28;
                      v13 = (v28 >> 8) ^ qword_18062FFD0[(unsigned __int8)v28 ^ v25];
                      --v23;
                    }
                    while ( v23 );
                    v20 = v32;
                  }
                  for ( ; v21; --v21 )
                  {
                    v29 = *v22++;
                    v19 = v13 >> 8;
                    v13 = (v13 >> 8) ^ qword_18062FFD0[(unsigned __int8)v13 ^ v29];
                  }
                  v16 += v20;
                }
                while ( v18 );
                v7 = v5;
                v6 = (RTL_SRWLOCK *)((char *)this + 48);
              }
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
                Template_qqxx(v19, &Tiles_Cache_UpdateEntryCRC_Stop, v5, 0, *(_QWORD *)(v14 + 528), v13);
              if ( *(_QWORD *)(v14 + 528) != v13 )
              {
                *(_QWORD *)(v14 + 528) = v13;
                if ( !CTileCacheManager::s_ptpFlushFileTimer )
                {
                  ThreadpoolTimer = CreateThreadpoolTimer(
                                      (PTP_TIMER_CALLBACK)CTileCacheManager::s_FlushFileTimerProc,
                                      0LL,
                                      0LL);
                  if ( ThreadpoolTimer )
                  {
                    if ( _InterlockedCompareExchange64(
                           (volatile signed __int64 *)&CTileCacheManager::s_ptpFlushFileTimer,
                           (signed __int64)ThreadpoolTimer,
                           0LL) )
                    {
                      CloseThreadpoolTimer(ThreadpoolTimer);
                    }
                    else
                    {
                      pftDueTime.dwLowDateTime = -1705032704;
                      pftDueTime.dwHighDateTime = -2;
                      SetThreadpoolTimer(CTileCacheManager::s_ptpFlushFileTimer, &pftDueTime, 0, 0xEA60u);
                    }
                  }
                }
              }
              if ( v5 < *(_DWORD *)(*((_QWORD *)this + 14) + 24LL) )
                *(_BYTE *)(v7 + *((_QWORD *)this + 7)) &= ~4u;
            }
          }
          ReleaseSRWLockExclusive(v6);
          ++v5;
        }
        while ( v5 < *(_DWORD *)(*((_QWORD *)this + 14) + 20LL) );
        v3 = a2;
      }
      *((_BYTE *)this + 168) = v3 == 0;
    }
    if ( v3 )
    {
      v30 = *((_QWORD *)this + 14);
      if ( *(_DWORD *)(v30 + 24) - *(_DWORD *)(v30 + 20) <= (*(unsigned int (__fastcall **)(CTileCache *))(*(_QWORD *)this + 176LL))(this) )
      {
        if ( CTileCacheManager::s_hReorderEvent )
          SetEvent(CTileCacheManager::s_hReorderEvent);
      }
    }
  }
}
