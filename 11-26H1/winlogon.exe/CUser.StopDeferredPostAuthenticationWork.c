/*
 * XREFs of ?StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ
 * Callers:
 *     ?LogoffCleanup@CUser@@QEAAXXZ
 * Callees:
 *     WaitForAndDeleteTimer
 *     WaitForAndDeleteWait
 *     WPP_SF_
 */

void __fastcall CUser::StopDeferredPostAuthenticationWork(PTP_TIMER *this)
{
  PTP_TIMER v2; // rcx
  PTP_TIMER v3; // rcx
  PTP_TIMER v4; // rcx
  PTP_TIMER v5; // rcx
  PTP_TIMER v6; // rcx
  PTP_TIMER v7; // rcx
  PTP_TIMER v8; // rcx
  PTP_TIMER v9; // rcx

  if ( this[60] )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x91u, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
    }
    WaitForAndDeleteTimer(this + 60);
  }
  if ( this[40] )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x92u, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
    }
    WaitForAndDeleteWait(this + 40);
  }
  if ( this[42] )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x93u, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
    }
    WaitForAndDeleteWait(this + 42);
  }
  v2 = this[39];
  if ( v2 )
  {
    CloseHandle(v2);
    this[39] = 0LL;
  }
  v3 = this[41];
  if ( v3 )
  {
    CloseHandle(v3);
    this[41] = 0LL;
  }
  if ( this[44] )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x94u, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
    }
    WaitForAndDeleteWait(this + 44);
  }
  if ( this[46] )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x95u, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
    }
    WaitForAndDeleteWait(this + 46);
  }
  v4 = this[43];
  if ( v4 )
  {
    CloseHandle(v4);
    this[43] = 0LL;
  }
  v5 = this[45];
  if ( v5 )
  {
    CloseHandle(v5);
    this[45] = 0LL;
  }
  if ( this[48] )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x96u, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
    }
    WaitForAndDeleteWait(this + 48);
  }
  if ( this[50] )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x97u, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
    }
    WaitForAndDeleteWait(this + 50);
  }
  v6 = this[47];
  if ( v6 )
  {
    CloseHandle(v6);
    this[47] = 0LL;
  }
  v7 = this[49];
  if ( v7 )
  {
    CloseHandle(v7);
    this[49] = 0LL;
  }
  if ( this[52] )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x98u, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
    }
    WaitForAndDeleteWait(this + 52);
  }
  if ( this[54] )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x99u, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
    }
    WaitForAndDeleteWait(this + 54);
  }
  v8 = this[51];
  if ( v8 )
  {
    CloseHandle(v8);
    this[51] = 0LL;
  }
  v9 = this[53];
  if ( v9 )
  {
    CloseHandle(v9);
    this[53] = 0LL;
  }
}
