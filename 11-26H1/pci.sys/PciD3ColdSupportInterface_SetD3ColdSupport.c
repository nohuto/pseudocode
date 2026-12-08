/*
 * XREFs of PciD3ColdSupportInterface_SetD3ColdSupport
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     PciBus_PowerDereference
 *     PciBus_PowerReference
 *     PciEtwLogWrite
 *     WPP_RECORDER_SF_q
 */

void __fastcall PciD3ColdSupportInterface_SetD3ColdSupport(__int64 a1, char a2)
{
  void (__fastcall *v4)(_QWORD); // rax
  unsigned int v5; // eax
  int v6; // eax
  const wchar_t *v7; // r9
  int v8; // edx
  int v9; // ecx
  _IO_WORKITEM *v10; // rsi

  if ( *(_DWORD *)(a1 + 1420) == 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_q(
        *(PVOID *)(*(_QWORD *)(a1 + 144) + 1248LL),
        4u,
        6u,
        0x2Eu,
        (LPGUID)&WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
        a1);
    }
    PciEtwLogWrite(
      1,
      1,
      (int *)a1,
      (unsigned __int64)L"Device D3Cold cannot be enabled because it has been disabled in driver INF",
      75);
  }
  else
  {
    v4 = *(void (__fastcall **)(_QWORD))(a1 + 1592);
    if ( v4 )
    {
      v4(*(_QWORD *)(a1 + 1568));
    }
    v5 = *(_DWORD *)(a1 + 1420) - 3;
    if ( a2 )
    {
      if ( v5 > 1 )
      {
        PciBus_PowerDereference(*(_QWORD *)(a1 + 144), 0);
      }
      v6 = 46;
      v7 = L"Device D3Cold is enabled by driver at runtime";
      v8 = 2;
      v9 = 3;
    }
    else
    {
      if ( v5 <= 1 )
      {
        PciBus_PowerReference(*(_QWORD *)(a1 + 144), 0);
      }
      v6 = 47;
      v7 = L"Device D3Cold is disabled by driver at runtime";
      v8 = 1;
      v9 = 2;
    }
    *(_DWORD *)(a1 + 1420) = v9;
    *(_DWORD *)(a1 + 1632) = v8;
    PciEtwLogWrite(0, 1, (int *)a1, (unsigned __int64)v7, v6);
    v10 = *(_IO_WORKITEM **)(a1 + 2216);
    if ( v10 )
    {
      _m_prefetchw((const void *)(a1 + 2224));
      if ( !(unsigned __int8)_InterlockedOr((volatile signed __int32 *)(a1 + 2224), 1u) )
      {
        if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 176), 0LL, File, 1u, 0x20u) < 0 )
        {
          _InterlockedExchange((volatile __int32 *)(a1 + 2224), 0);
        }
        else
        {
          IoQueueWorkItem(v10, (PIO_WORKITEM_ROUTINE)PciD3ColdPropertyUpdateWorker, DelayedWorkQueue, 0LL);
        }
      }
    }
  }
}
