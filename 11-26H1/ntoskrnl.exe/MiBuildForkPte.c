/*
 * XREFs of MiBuildForkPte
 * Callers:
 *     MiCloneVad
 * Callees:
 *     MiHandleForkDemandZeroPte
 *     MiHandleForkPagefilePte
 *     MiHandleForkProtoPte
 *     MiHandleForkTransitionPte
 *     MiHandleForkValidPrivatePte
 *     MiHandleForkValidProtoPte
 *     MiHandleForkValidPteCopy
 *     MiHandleForkZeroPte
 *     MiLockWorkingSetShared
 *     MiMakeSystemAddressValid
 *     MiPrefetchVirtualMemory
 *     MiUnlockClonePageTable
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiBuildForkPte(__int64 a1)
{
  __int64 v2; // rcx
  ULONG_PTR v3; // rsi
  unsigned __int64 v4; // rdx
  __int64 v6; // r8
  _DWORD *v7; // r12
  int v8; // r14d
  __int64 v9; // rax
  __int16 v10; // ax
  __int64 v11; // rdx
  __int128 v12; // [rsp+20h] [rbp-58h] BYREF

  v2 = *(_QWORD *)a1;
  v3 = *(_QWORD *)(a1 + 304);
  v4 = *(_QWORD *)v3;
  if ( *(_QWORD *)v3 )
  {
    v6 = 0xFFFFF68000000000uLL;
    v7 = (_DWORD *)(v2 + 1024);
    v8 = 0;
    while ( 1 )
    {
      if ( (v4 & 1) != 0 )
      {
        if ( v8
          || (unsigned __int16)*(_DWORD *)(48 * ((v4 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL + 32) > 1u
          && *(__int64 *)(48 * ((v4 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL + 40) >= 0 )
        {
          return MiHandleForkValidPteCopy((_QWORD *)a1, v4);
        }
        v9 = *(_QWORD *)(48 * ((v4 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL + 16);
        if ( (v9 & 0x400) == 0 && (v9 & 0x8000000) != 0 )
        {
          return MiHandleForkValidPteCopy((_QWORD *)a1, v4);
        }
        if ( *(__int64 *)(48 * ((v4 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL + 40) < 0 )
        {
          MiHandleForkValidProtoPte(a1, v4);
          return 0LL;
        }
        if ( (unsigned int)MiHandleForkValidPrivatePte(a1, v4) != -1073741267 )
        {
          return 0LL;
        }
        MiUnlockClonePageTable(a1, ((v3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
        v8 = 1;
      }
      else
      {
        if ( (v4 & 0x400) != 0 )
        {
          MiHandleForkProtoPte(a1, v4);
          return 0LL;
        }
        if ( (v4 & 0x800) != 0 )
        {
          if ( (int)MiHandleForkTransitionPte(a1) >= 0 )
          {
            return 0LL;
          }
        }
        else
        {
          if ( !qword_140E2DB00 || (v4 & 0x10) != 0 )
          {
            v10 = v4;
          }
          else
          {
            v10 = v4 & qword_140E2DB08;
          }
          if ( (v10 & 0x400) == 0 && (v10 & 0x800) == 0 && (v10 & 8) == 0 )
          {
            MiHandleForkDemandZeroPte((_QWORD *)a1, v4);
            return 0LL;
          }
          if ( ((v4 >> 5) & 0x1F) >> 3 != 2 && (v4 & 0x8000000) == 0 )
          {
            MiHandleForkPagefilePte(a1, v4, v6, 1024LL);
            return 0LL;
          }
          v12 = 0LL;
          MiUnlockClonePageTable(a1, ((v3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
          LOBYTE(v11) = *(_BYTE *)(a1 + 40);
          MiUnlockWorkingSetShared((__int64)v7, v11);
          *(_QWORD *)&v12 = (__int64)(v3 << 25) >> 16;
          *((_QWORD *)&v12 + 1) = 4096LL;
          MiPrefetchVirtualMemory(1uLL, (__int64)&v12, v7, 173);
          *(_BYTE *)(a1 + 40) = MiLockWorkingSetShared((__int64)v7);
        }
      }
      MiMakeSystemAddressValid(v3, 0, *(_BYTE *)(a1 + 40), 0);
      v4 = *(_QWORD *)v3;
    }
  }
  MiHandleForkZeroPte(a1);
  return 0LL;
}
