/*
 * XREFs of EtwWriteString
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwpEventWriteFull
 *     EtwpLevelKeywordEnabled
 */

NTSTATUS __stdcall EtwWriteString(
        REGHANDLE RegHandle,
        UCHAR Level,
        ULONGLONG Keyword,
        LPCGUID ActivityId,
        PCWSTR String)
{
  __int64 v10; // rax
  int v11; // r9d
  void *v12; // r14
  __int64 v13; // rax
  __int16 v14; // r10
  __int16 v15; // r10
  __int64 v16; // rcx
  unsigned __int64 v17; // [rsp+90h] [rbp-21h] BYREF
  PCWSTR v18; // [rsp+98h] [rbp-19h] BYREF
  int v19; // [rsp+A0h] [rbp-11h]
  int v20; // [rsp+A4h] [rbp-Dh]
  _QWORD v21[2]; // [rsp+A8h] [rbp-9h] BYREF
  __int128 v22; // [rsp+B8h] [rbp+7h] BYREF
  __int128 v23; // [rsp+C8h] [rbp+17h]

  v17 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  if ( !RegHandle )
  {
    return STATUS_INVALID_HANDLE;
  }
  v10 = *(_QWORD *)(RegHandle + 112);
  v11 = 0;
  v21[0] = 0LL;
  BYTE4(v21[0]) = Level;
  v21[1] = Keyword;
  v12 = (void *)((v10 + 28) & -(__int64)(v10 != 0));
  v18 = String;
  v13 = -1LL;
  do
  {
    ++v13;
  }
  while ( String[v13] );
  v20 = 0;
  v19 = 2 * v13 + 2;
  if ( *(_WORD *)(RegHandle + 100) && EtwpLevelKeywordEnabled(*(_QWORD *)(RegHandle + 32) + 96LL, Level, Keyword) )
  {
    v11 = EtwpEventWriteFull(
            *(_QWORD *)(RegHandle + 32),
            *(unsigned __int16 *)(RegHandle + 100),
            0,
            v11,
            (__int16 *)v21,
            v14,
            0,
            ActivityId,
            0LL,
            1u,
            (char *)&v18,
            0LL,
            (__int64)&v22,
            0LL,
            *(_WORD *)(RegHandle + 98),
            v12,
            &v17);
  }
  if ( *(_WORD *)(RegHandle + 102) && EtwpLevelKeywordEnabled(*(_QWORD *)(RegHandle + 40) + 96LL, Level, Keyword) )
  {
    v11 = EtwpEventWriteFull(
            *(_QWORD *)(RegHandle + 32),
            *(unsigned __int16 *)(RegHandle + 102),
            0,
            0,
            (__int16 *)v21,
            v15,
            0,
            ActivityId,
            0LL,
            1u,
            (char *)&v18,
            0LL,
            (__int64)&v22,
            *(_QWORD *)(RegHandle + 40),
            *(_WORD *)(RegHandle + 98),
            v12,
            &v17);
  }
  v16 = *(_QWORD *)(RegHandle + 32);
  if ( *(_QWORD *)(v16 + 656) )
  {
    v22 = 0LL;
    v23 = 0LL;
    if ( *(_WORD *)(RegHandle + 104) && EtwpLevelKeywordEnabled(*(_QWORD *)(v16 + 656) + 96LL, Level, Keyword) )
    {
      v11 = EtwpEventWriteFull(
              *(_QWORD *)(*(_QWORD *)(RegHandle + 32) + 656LL),
              *(unsigned __int16 *)(RegHandle + 104),
              0,
              0,
              (__int16 *)v21,
              4,
              0,
              ActivityId,
              0LL,
              1u,
              (char *)&v18,
              0LL,
              (__int64)&v22,
              0LL,
              *(_WORD *)(RegHandle + 98),
              v12,
              &v17);
    }
    if ( *(_WORD *)(RegHandle + 106) )
    {
      if ( EtwpLevelKeywordEnabled(*(_QWORD *)(*(_QWORD *)(RegHandle + 40) + 656LL) + 96LL, Level, Keyword) )
      {
        return EtwpEventWriteFull(
                 *(_QWORD *)(*(_QWORD *)(RegHandle + 32) + 656LL),
                 *(unsigned __int16 *)(RegHandle + 102),
                 0,
                 0,
                 (__int16 *)v21,
                 4,
                 0,
                 ActivityId,
                 0LL,
                 1u,
                 (char *)&v18,
                 0LL,
                 (__int64)&v22,
                 *(_QWORD *)(*(_QWORD *)(RegHandle + 40) + 656LL),
                 *(_WORD *)(RegHandle + 98),
                 v12,
                 &v17);
      }
    }
  }
  return v11;
}
