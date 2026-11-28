/*
 * XREFs of IpAttachNsiClient @ 0x1C00A5160
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00B4400 (memset.c)
 *     WPP_SF_s @ 0x1C01550A4 (WPP_SF_s_ea_1C01550A4.c)
 */

__int64 __fastcall IpAttachNsiClient(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7)
{
  __int64 v7; // rdi
  _QWORD *PoolWithTag; // rax
  _QWORD *v11; // rbx

  v7 = a2 - 17288;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x190uLL, 0x636D4C4Eu);
  v11 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, 0x190uLL);
  v11[1] = a5;
  *v11 = a4;
  v11[4] = v7;
  *((_DWORD *)v11 + 10) = 1667460430;
  v11[3] = a1;
  *a6 = v11;
  *a7 = *(_QWORD *)(v7 + 17368);
  *((_DWORD *)v11 + 12) = 1;
  *((_DWORD *)v11 + 20) = 1;
  *((_DWORD *)v11 + 28) = 1;
  *((_DWORD *)v11 + 36) = 1;
  *((_DWORD *)v11 + 44) = 1;
  *((_DWORD *)v11 + 52) = 1;
  *((_DWORD *)v11 + 60) = 1;
  *((_DWORD *)v11 + 68) = 1;
  *((_DWORD *)v11 + 76) = 1;
  *((_DWORD *)v11 + 84) = 1;
  *((_DWORD *)v11 + 92) = 1;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 20360), (signed __int64)v11, 0LL) )
  {
    ExFreePoolWithTag(v11, 0);
    return 3221225473LL;
  }
  else
  {
    *(_DWORD *)(v7 + 20368) = 2;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        35LL,
        &WPP_be70a99265754a18279666f70f958642_Traceguids,
        *(_QWORD *)(v7 + 8));
    }
    return 0LL;
  }
}
