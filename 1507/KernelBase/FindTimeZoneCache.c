/*
 * XREFs of FindTimeZoneCache @ 0x180010448
 * Callers:
 *     GetTimeZoneInformation @ 0x1800100D0 (GetTimeZoneInformation.c)
 *     ConvertTimeZoneMuiStrings @ 0x1800528D0 (ConvertTimeZoneMuiStrings.c)
 *     GetDynamicTimeZoneInformationCacheForYear @ 0x180053054 (GetDynamicTimeZoneInformationCacheForYear.c)
 *     GetCutOverTime @ 0x1800534EC (GetCutOverTime.c)
 *     RtlpGetDynamicTimeZoneInformation @ 0x180053A80 (RtlpGetDynamicTimeZoneInformation.c)
 * Callees:
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 */

__int64 __fastcall FindTimeZoneCache(int a1, _DWORD *a2)
{
  unsigned int v2; // esi
  char *v5; // r14
  _RTL_SRWLOCK *v6; // rbx
  unsigned int v7; // r10d
  __int64 v8; // rdx
  char *v10; // rax
  signed __int64 v11; // r9
  int v12; // r8d
  int v13; // ecx
  bool v14; // zf
  char *v15; // rax
  char *v16; // rax
  char *v17; // rax
  signed __int64 v18; // r9
  int v19; // r8d

  v2 = 0;
  if ( a1 < 0 || (unsigned __int64)a1 >= 4 )
    v5 = 0LL;
  else
    v5 = (char *)&TimeZoneCaches + 24 * a1;
  if ( !v5 )
    return 0LL;
  v6 = *(_RTL_SRWLOCK **)v5;
  if ( !*(_QWORD *)v5 )
    return 0LL;
  RtlAcquireSRWLockExclusive(*(PRTL_SRWLOCK *)v5);
  v7 = 0;
  if ( !*((_DWORD *)v5 + 3) )
    goto LABEL_13;
  while ( 1 )
  {
    v8 = 56LL * v7;
    if ( HIDWORD(v6[v8 + 2].Ptr) )
      break;
LABEL_33:
    if ( ++v7 >= *((_DWORD *)v5 + 3) )
      goto LABEL_13;
  }
  if ( !a1 )
  {
    if ( LOWORD(v6[v8 + 3].Ptr) == *(_WORD *)a2 )
      v2 = 1;
    goto LABEL_11;
  }
  if ( a1 != 1 )
  {
    if ( a1 == 2 )
    {
      if ( LOWORD(v6[v8 + 3].Ptr) != *(_WORD *)a2 || HIDWORD(v6[v8 + 3].Ptr) != a2[1] )
        goto LABEL_11;
      v10 = (char *)&v6[v8 + 25].Ptr + 4;
      v11 = (char *)(a2 + 45) - v10;
      do
      {
        v12 = *(unsigned __int16 *)&v10[v11];
        v13 = *(unsigned __int16 *)v10 - v12;
        if ( v13 )
          break;
        v10 += 2;
      }
      while ( v12 );
    }
    else
    {
      if ( a1 != 3 )
        goto LABEL_11;
      v17 = (char *)&v6[v8 + 24].Ptr + 4;
      v18 = (char *)(a2 + 43) - v17;
      do
      {
        v19 = *(unsigned __int16 *)&v17[v18];
        v13 = *(unsigned __int16 *)v17 - v19;
        if ( v13 )
          break;
        v17 += 2;
      }
      while ( v19 );
    }
    v14 = v13 == 0;
    goto LABEL_31;
  }
  v15 = (char *)v6[v8 + 5].Ptr - *((_QWORD *)a2 + 2);
  if ( !v15 )
    v15 = (char *)v6[v8 + 6].Ptr - *((_QWORD *)a2 + 3);
  if ( !v15 )
  {
    v16 = (char *)v6[v8 + 7].Ptr - *((_QWORD *)a2 + 4);
    if ( !v16 )
      v16 = (char *)v6[v8 + 8].Ptr - *((_QWORD *)a2 + 5);
    if ( !v16 && LOWORD(v6[v8 + 3].Ptr) == *(_WORD *)a2 && WORD1(v6[v8 + 3].Ptr) == *((_WORD *)a2 + 1) )
    {
      v14 = WORD2(v6[v8 + 3].Ptr) == *((_WORD *)a2 + 2);
LABEL_31:
      if ( v14 )
        v2 = 1;
    }
  }
LABEL_11:
  if ( !v2 )
    goto LABEL_33;
  memcpy_0(a2, &v6[v8 + 3], *((unsigned int *)v5 + 4));
LABEL_13:
  RtlReleaseSRWLockExclusive(v6);
  return v2;
}
