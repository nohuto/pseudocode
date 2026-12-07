/*
 * XREFs of NtDCompositionGetFrameStatistics
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCConnection@DirectComposition@@AEAAPEAXI@Z
 *     ?GetFrameStatistics@CConnection@DirectComposition@@QEAAJPEAUDCOMPOSITION_FRAME_STATISTICS@@PEAUCOMPOSITION_CAPABILITY_INFO@@@Z
 *     __security_check_cookie
 *     RtlCopyToUser
 */

__int64 __fastcall NtDCompositionGetFrameStatistics(volatile void *Destination, volatile void *a2)
{
  signed int FrameStatistics; // edi
  volatile signed __int32 *v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  _ERESOURCE *v11; // rbx
  __int64 DCompSessionState; // rdi
  _ERESOURCE *v13; // rsi
  __int128 v15; // [rsp+28h] [rbp-60h] BYREF
  int v16; // [rsp+38h] [rbp-50h]
  _OWORD Source[2]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v18; // [rsp+60h] [rbp-28h]

  memset(Source, 0, sizeof(Source));
  v18 = 0LL;
  v15 = 0LL;
  v16 = 0;
  FrameStatistics = Destination == 0LL ? 0xC000000D : 0;
  if ( Destination )
  {
    KeEnterCriticalRegion();
    v5 = 0LL;
    v6 = 0LL;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v7);
    v10 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v9 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      v10 = v9 & CurrentProcessWin32Process;
    }
    if ( v10 )
    {
      v6 = *(_QWORD *)(v10 + 256);
    }
    if ( v6 )
    {
      v11 = *(_ERESOURCE **)(v6 + 32);
      KeEnterCriticalRegion();
      ExAcquireResourceSharedLite(v11, 1u);
      v5 = *(volatile signed __int32 **)(v6 + 24);
      if ( v5 )
      {
        _InterlockedIncrement(v5 + 2);
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v6 + 32));
      KeLeaveCriticalRegion();
    }
    if ( v5 )
    {
      goto LABEL_16;
    }
    DCompSessionState = W32GetDCompSessionState(v9);
    v13 = *(_ERESOURCE **)(DCompSessionState + 32);
    if ( v13 )
    {
      KeEnterCriticalRegion();
      ExAcquireResourceExclusiveLite(v13, 1u);
      v5 = *(volatile signed __int32 **)(DCompSessionState + 16);
      if ( v5 )
      {
        _InterlockedIncrement(v5 + 2);
      }
      ExReleaseResourceLite(*(PERESOURCE *)(DCompSessionState + 32));
      KeLeaveCriticalRegion();
    }
    if ( v5 )
    {
LABEL_16:
      FrameStatistics = DirectComposition::CConnection::GetFrameStatistics(
                          (DirectComposition::CConnection *)v5,
                          (LARGE_INTEGER *)Source,
                          (struct COMPOSITION_CAPABILITY_INFO *)&v15);
      if ( _InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF) == 1 )
      {
        DirectComposition::CConnection::`scalar deleting destructor'((char **)v5);
      }
    }
    else
    {
      FrameStatistics = -1073741790;
    }
    KeLeaveCriticalRegion();
  }
  if ( FrameStatistics >= 0 )
  {
    RtlCopyToUser(Destination, Source, 0x28uLL);
    if ( a2 )
    {
      RtlCopyToUser(a2, &v15, 0x14uLL);
    }
  }
  return (unsigned int)FrameStatistics;
}
