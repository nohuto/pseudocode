/*
 * XREFs of ?vLock@NEEDGRELOCK@@QEAAXAEAVXDCOBJ@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphore@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 */

void __fastcall NEEDGRELOCK::vLock(NEEDGRELOCK *this, _ERESOURCE ***a2, __int64 a3)
{
  _ERESOURCE *v5; // rbx
  __int64 v6; // rdx
  __int64 ExclusiveWaiters_low; // rcx
  __int64 v8; // rax
  __int64 v9; // rdi
  _ERESOURCE **v10; // rcx

  *(_QWORD *)this = 0LL;
  v5 = (*a2)[6];
  if ( *a2 )
  {
    if ( (v6 = *((unsigned int *)*a2 + 9), (v6 & 0x200) != 0) && (v6 & 0x8000) == 0
      || (ExclusiveWaiters_low = LODWORD(v5->ExclusiveWaiters), ((__int64)v5->ExclusiveWaiters & 0x1000001) != 1)
      || HIDWORD(v5[25].SystemResourcesList.Flink) != 5
      && (ExclusiveWaiters_low & 0x20000) == 0
      && ((v8 = *(_QWORD *)&v5[24].NumberOfSharedWaiters) == 0 || v8 == -4 || (*(_DWORD *)(v8 + 160) & 0x800000) == 0)
      || (v9 = *(_QWORD *)&v5->ActiveCount,
          v6 = *(_QWORD *)(W32GetSessionState(ExclusiveWaiters_low) + 88),
          ((__int64)v5[20].SharedWaiters & 0x400) != 0)
      || ((__int64)v5->ExclusiveWaiters & 0x48000000) != 0
      || ((__int64)v5[17].ExclusiveWaiters & 0x8000000) != 0
      || (*(_DWORD *)(v9 + 40) & 0x1000000) != 0
      || !*(_DWORD *)(v6 + 4232) )
    {
      if ( ((__int64)(*a2)[6]->ExclusiveWaiters & 0x8000) == 0 )
      {
        v10 = a2[2];
        *(_QWORD *)this = *v10 + 11;
        GreAcquireSemaphore<2,>(v10, v6, a3);
      }
    }
  }
}
