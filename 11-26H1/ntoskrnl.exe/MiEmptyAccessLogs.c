/*
 * XREFs of MiEmptyAccessLogs
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiCheckAndProcessCcAccessLog
 *     MiDrainSystemAccessLog
 *     PsDereferencePartition
 *     PsGetNextProcess
 */

void __fastcall MiEmptyAccessLogs(__int64 a1)
{
  LONG *v1; // rsi
  void *v3; // rbp
  KIRQL v4; // al
  __int64 *i; // rcx
  ULONG_PTR *v6; // rax
  _QWORD *v7; // rax
  __int64 *NextProcess; // rax
  __int64 *v9; // rdi
  __int64 j; // rdi
  _OWORD v11[3]; // [rsp+20h] [rbp-78h] BYREF

  v1 = (LONG *)(a1 + 18240);
  v3 = 0LL;
  memset(v11, 0, sizeof(v11));
  v4 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 18240));
  if ( !*(_DWORD *)(a1 + 18156) )
  {
    do
    {
      *(_DWORD *)(a1 + 18152) = 2;
      if ( v4 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v1);
      }
      else
      {
        ExReleaseSpinLockExclusive(v1, v4);
      }
      for ( i = 0LL; ; i = v9 )
      {
        NextProcess = PsGetNextProcess(i);
        v9 = NextProcess;
        if ( !NextProcess )
        {
          break;
        }
        if ( (NextProcess[151] & 0xF) == 1 )
        {
          v6 = &MiSystemPartition;
        }
        else
        {
          v6 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + *((unsigned __int16 *)NextProcess + 599));
        }
        if ( v6 == (ULONG_PTR *)a1 )
        {
          v7 = &unk_140E37BE8;
          if ( (v9[151] & 0xF) != 1 )
          {
            v7 = v9 + 157;
          }
          if ( *v7 )
          {
            KiStackAttachProcess((_KPROCESS *)v9, 0, (__int64)v11);
            MiDrainSystemAccessLog((__int64)(v9 + 128));
            KiUnstackDetachProcess((__int64)v11, 0);
          }
        }
      }
      if ( (ULONG_PTR *)a1 == &MiSystemPartition )
      {
        for ( j = 0LL; j != 4; ++j )
        {
          if ( *((_QWORD *)&MiState + 40 * j + 5367) )
          {
            MiDrainSystemAccessLog((__int64)(&MiState + 80 * j + 10704));
          }
        }
      }
      MiCheckAndProcessCcAccessLog(a1, 0LL, 1);
      v4 = ExAcquireSpinLockExclusive(v1);
    }
    while ( *(_DWORD *)(a1 + 18152) != 2 );
    if ( !*(_DWORD *)(a1 + 18156) )
    {
      v3 = *(void **)(a1 + 18168);
      *(_QWORD *)(a1 + 18168) = 0LL;
    }
  }
  *(_DWORD *)(a1 + 18152) = 0;
  if ( v4 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v1);
  }
  else
  {
    ExReleaseSpinLockExclusive(v1, v4);
  }
  PsDereferencePartition(*(_QWORD *)(a1 + 256));
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
}
