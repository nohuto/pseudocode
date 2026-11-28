/*
 * XREFs of NtfsFindExistingLcb @ 0x14001EB70
 * Callers:
 *     NtfsFindPrefixHashEntry @ 0x140198FD0 (NtfsFindPrefixHashEntry.c)
 *     NtfsFindPrefix @ 0x1401A9E90 (NtfsFindPrefix.c)
 *     NtfsCreateLcb @ 0x1401B49C0 (NtfsCreateLcb.c)
 * Callees:
 *     memcmp @ 0x14005AB60 (memcmp.c)
 */

_QWORD *__fastcall NtfsFindExistingLcb(__int64 a1, __int64 a2, __int64 a3, const void **a4, char a5, char a6)
{
  _QWORD *v6; // rdi
  _QWORD *v10; // rbx
  _QWORD *v11; // rcx
  _QWORD *v12; // rdx
  _QWORD *v13; // rax
  __int64 v14; // rax

  v6 = (_QWORD *)(a3 + 48);
  v10 = 0LL;
  while ( 1 )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
    v11 = (_QWORD *)*v6;
    if ( (_QWORD *)*v6 == v6 )
      break;
    v12 = (_QWORD *)*v6;
    do
    {
      v13 = v11;
      if ( v10 )
      {
        v13 = (_QWORD *)v10[7];
        if ( v13 == v6 )
          goto LABEL_16;
        v11 = v12;
      }
      else
      {
        v12 = (_QWORD *)*v6;
      }
      v10 = v13 - 7;
    }
    while ( (*((_DWORD *)v13 - 13) & 2) != 0 );
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
    if ( !v10 )
      return 0LL;
    v14 = v10[3];
    if ( v14
      && a2 == *(_QWORD *)(v14 + 184)
      && (*((_DWORD *)v10 + 1) & 2) == 0
      && *(_WORD *)a4 == *((_WORD *)v10 + 36)
      && (a6 || a5 == *(_BYTE *)(v10[24] + 65LL))
      && !memcmp(a4[1], (const void *)v10[10], *(unsigned __int16 *)a4) )
    {
      return v10;
    }
  }
LABEL_16:
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
  return 0LL;
}
