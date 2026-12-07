/*
 * XREFs of MiSmallVaStillMapsFrame
 * Callers:
 *     MiCopyTradePageMetaData
 *     MiLockStealSystemVm
 *     MiLockStealUserVm
 * Callees:
 *     MiPteHasShadow
 *     MiReadPteShadow
 */

__int64 __fastcall MiSmallVaStillMapsFrame(unsigned __int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // r10
  int v4; // r11d
  int v5; // ebx
  int v6; // edi
  __int64 *v7; // r9
  __int64 v8; // rdx
  __int64 v9; // r9
  unsigned __int64 PteShadow; // rax
  _KPROCESS *v12; // rax
  char v13; // r8
  unsigned __int64 v14; // r9
  unsigned __int64 KernelWaitTime; // rax
  __int64 v16; // rax
  _OWORD v17[4]; // [rsp+20h] [rbp-48h] BYREF

  v2 = 0LL;
  v3 = a2;
  memset(v17, 0, 32);
  v4 = 4;
  do
  {
    a1 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    *((_QWORD *)v17 + v2++) = a1;
  }
  while ( v2 != 4 );
  v5 = 0;
  while ( 1 )
  {
    v6 = v4--;
    v7 = (__int64 *)*((_QWORD *)v17 + v4);
    v8 = *v7;
    if ( (unsigned __int64)v7 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v7 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      if ( (v8 & 1) == 0 )
      {
        return 0LL;
      }
      if ( (v8 & 0x20) == 0 || (v8 & 0x42) == 0 )
      {
        v12 = MiPteHasShadow();
        if ( v12 )
        {
          KernelWaitTime = v12[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            v16 = *(_QWORD *)(KernelWaitTime + 8 * ((v14 >> 3) & 0x1FF));
            if ( (v16 & 0x20) != 0 )
            {
              v13 |= 0x20u;
            }
            LOBYTE(v8) = v13 | 0x42;
            if ( (v16 & 0x42) == 0 )
            {
              LOBYTE(v8) = v13;
            }
          }
        }
      }
    }
    if ( (v8 & 1) == 0 )
    {
      return 0LL;
    }
    if ( (v8 & 0x80u) != 0LL )
    {
      break;
    }
    if ( v6 == 2 )
    {
      goto LABEL_8;
    }
  }
  v5 = v4;
LABEL_8:
  if ( !v5 )
  {
    if ( v3 == -1 )
    {
      return 1LL;
    }
    v9 = *(_QWORD *)&v17[0];
    PteShadow = **(_QWORD **)&v17[0];
    if ( *(_QWORD *)&v17[0] >= 0xFFFFF6FB7DBED000uLL && *(_QWORD *)&v17[0] <= 0xFFFFF6FB7DBED7F8uLL )
    {
      PteShadow = MiReadPteShadow(*(unsigned __int64 *)&v17[0], **(_QWORD **)&v17[0]);
    }
    if ( (PteShadow & 1) != 0
      && (((PteShadow >> 12) & 0xFFFFFFFFFFLL) == v3
       || v9 == 0xFFFFF6FB7DBEDF68uLL
       && (*(_QWORD *)(48 * v3 - 0x21FFFFFFFFD8LL) & 0xFFFFFFFFFFLL) == v3
       && v3 == KeGetCurrentThread()->ApcState.Process->UserDirectoryTableBase >> 12) )
    {
      return 1LL;
    }
  }
  return 0LL;
}
