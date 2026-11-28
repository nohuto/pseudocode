/*
 * XREFs of GetUserOverrideString @ 0x180018B00
 * Callers:
 *     GetLocaleInfoHelper @ 0x18001B9F0 (GetLocaleInfoHelper.c)
 *     EnumDateTime @ 0x180056858 (EnumDateTime.c)
 *     GetNumberFormatWorker @ 0x180056DB4 (GetNumberFormatWorker.c)
 *     DoFormatNumber @ 0x180056F00 (DoFormatNumber.c)
 *     GetUserInfo @ 0x18009E100 (GetUserInfo.c)
 *     SetLocaleInfoHelper @ 0x18009EF3C (SetLocaleInfoHelper.c)
 *     DoFormatCurrency @ 0x1800A46F8 (DoFormatCurrency.c)
 *     GetCurrencyFormatWorker @ 0x1800A4EFC (GetCurrencyFormatWorker.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x180018D00 (GetCurrentNlsCache.c)
 *     NlsUpdateCacheInfo @ 0x18001EF30 (NlsUpdateCacheInfo.c)
 *     OpenRegistryInternationalKey @ 0x180067494 (OpenRegistryInternationalKey.c)
 */

__int64 __fastcall GetUserOverrideString(__int64 a1, __int64 a2, __int64 a3, _WORD *a4, unsigned __int64 a5, int a6)
{
  unsigned int v6; // ebx
  char *v11; // rdi
  unsigned __int64 v12; // rbp
  __int64 CurrentNlsCache; // r14
  int v14; // edx
  unsigned __int64 v15; // r8
  _WORD *v16; // rcx
  unsigned __int64 v17; // r8
  signed __int64 v18; // rdi
  __int16 v19; // ax
  int v21; // eax
  HANDLE Handle; // [rsp+58h] [rbp+10h] BYREF

  v6 = 0;
  v11 = 0LL;
  if ( !a2 && !a3 )
    return 0LL;
  v12 = a5;
  if ( a5 < 2 )
    return 0LL;
  CurrentNlsCache = GetCurrentNlsCache();
  if ( *(_WORD *)(CurrentNlsCache + 2040) != 3 )
    RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
  if ( *(_DWORD *)(CurrentNlsCache + 1956) != 1 )
  {
    Handle = 0LL;
    v21 = OpenRegistryInternationalKey(&Handle, 131097LL);
    Handle = (HANDLE)((unsigned __int64)Handle & -(__int64)(v21 != 0));
    NlsUpdateCacheInfo(CurrentNlsCache + 24, Handle, 1LL);
    if ( Handle )
      NtClose(Handle);
  }
  if ( !a2 || (v11 = (char *)(CurrentNlsCache + a2 + 24)) == 0LL || *(_WORD *)v11 == 0xFFFF )
  {
    if ( a3 )
    {
      v11 = (char *)(CurrentNlsCache + a3 + 24);
      if ( *(_QWORD *)(CurrentNlsCache + 16) != a1 )
        v11 = 0LL;
    }
  }
  if ( v11 && *(_WORD *)v11 != 0xFFFF )
  {
    v14 = 0;
    v15 = *(unsigned __int16 *)v11 + 1;
    if ( v12 - 1 > 0x7FFFFFFE )
      v14 = -2147024809;
    if ( v14 < 0 )
    {
      if ( v12 )
        *a4 = 0;
LABEL_24:
      if ( v14 >= 0 )
        goto LABEL_25;
      goto LABEL_37;
    }
    if ( v15 <= 0x7FFFFFFE )
    {
      v16 = a4;
      v14 = 0;
      if ( !v12 )
        goto LABEL_38;
      v17 = v15 - v12;
      v18 = v11 - (char *)a4;
      do
      {
        if ( !(v17 + v12) )
          break;
        v19 = *(_WORD *)((char *)v16 + v18);
        if ( !v19 )
          break;
        *v16++ = v19;
        --v12;
      }
      while ( v12 );
      if ( !v12 )
      {
LABEL_38:
        --v16;
        v14 = -2147024774;
      }
      *v16 = 0;
      goto LABEL_24;
    }
    *a4 = 0;
  }
LABEL_37:
  *a4 = -1;
LABEL_25:
  if ( *(_WORD *)(CurrentNlsCache + 2040) != 3 )
    RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
  if ( !a6 || a4[1] )
  {
    LOBYTE(v6) = *a4 != 0xFFFF;
    return v6;
  }
  return 0LL;
}
