/*
 * XREFs of ??$try_lock_for@_JV?$ratio@$00$00@utl@@@?$unique_lock@Vtimed_mutex@utl@@@utl@@QEAA_NAEBV?$duration@_JV?$ratio@$00$00@utl@@@chrono@1@@Z @ 0x18000A184
 * Callers:
 *     ?UploadEtlFilesMain@@YAXXZ @ 0x180008B88 (-UploadEtlFilesMain@@YAXXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall utl::unique_lock<utl::timed_mutex>::try_lock_for<__int64,utl::ratio<1,1>>(__int64 a1, _QWORD *a2)
{
  signed __int32 *v2; // rdi
  char v3; // si
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  signed __int64 v7; // rbx
  signed __int64 TickCount64; // rax
  signed __int64 v9; // rcx
  DWORD v10; // ebp
  DWORD v11; // eax
  char result; // al

  v2 = *(signed __int32 **)a1;
  v3 = 0;
  if ( !*(_QWORD *)a1 || *(_BYTE *)(a1 + 8) )
    __int2c();
  _m_prefetchw(v2);
  v5 = *v2;
  do
  {
    v6 = v5;
    v5 = _InterlockedCompareExchange(v2, v5 | 0x80000000, v5);
  }
  while ( v6 != v5 );
  if ( v5 < 0 )
  {
    v7 = 1000LL * *a2 + GetTickCount64();
    while ( 1 )
    {
      _m_prefetchw(v2);
      if ( _InterlockedOr(v2, 0x80000000) >= 0 )
        break;
      TickCount64 = GetTickCount64();
      v9 = TickCount64;
      if ( TickCount64 >= v7 )
        goto LABEL_17;
      v10 = 0x7FFFFFFF;
      v11 = v7 - TickCount64;
      if ( (unsigned __int64)(v7 - v9) < 0x7FFFFFFF )
        v10 = v11;
      if ( !v10 )
        goto LABEL_17;
      AcquireSRWLockExclusive((PSRWLOCK)v2 + 1);
      if ( _InterlockedIncrement(v2) < 0 )
        SleepConditionVariableSRW((PCONDITION_VARIABLE)v2 + 2, (PSRWLOCK)v2 + 1, v10, 0);
      _InterlockedDecrement(v2);
      ReleaseSRWLockExclusive((PSRWLOCK)v2 + 1);
    }
  }
  v3 = 1;
LABEL_17:
  result = v3;
  *(_BYTE *)(a1 + 8) = v3;
  return result;
}
