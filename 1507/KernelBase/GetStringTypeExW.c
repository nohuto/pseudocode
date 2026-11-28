/*
 * XREFs of GetStringTypeExW @ 0x18004FC00
 * Callers:
 *     <none>
 * Callees:
 *     IsTransientLcid @ 0x18000DC44 (IsTransientLcid.c)
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     GetLocHashNode @ 0x180017D58 (GetLocHashNode.c)
 *     NlsStrLenW @ 0x180017E10 (NlsStrLenW.c)
 *     GetCurrentNlsCache @ 0x180018D00 (GetCurrentNlsCache.c)
 *     GetSystemLocaleHashNode @ 0x18001B4FC (GetSystemLocaleHashNode.c)
 *     GetNamedLocaleHashNode @ 0x18001ED80 (GetNamedLocaleHashNode.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

BOOL __stdcall GetStringTypeExW(LCID Locale, DWORD dwInfoType, LPCWCH lpSrcStr, int cchSrc, LPWORD lpCharType)
{
  LPWORD v5; // rbx
  HANDLE SystemLocaleHashNode; // rax
  __int64 v11; // r10
  signed __int64 v12; // rdi
  __int16 v13; // r9
  signed __int64 v15; // rdi
  __int16 v16; // r9
  signed __int64 v17; // rdi
  __int16 v18; // r9
  DWORD v19; // ecx
  _UNICODE_STRING LocaleName; // [rsp+20h] [rbp-E8h] BYREF
  char v21; // [rsp+30h] [rbp-D8h] BYREF

  v5 = lpCharType;
  if ( Locale == 127 )
  {
    SystemLocaleHashNode = (HANDLE)gpInvLocHashN;
    goto LABEL_3;
  }
  if ( Locale > 0xC00 )
  {
    if ( Locale == 4096 )
    {
      if ( gpOneCustomHashNode )
        goto LABEL_4;
    }
    else if ( Locale != 5120 )
    {
      goto LABEL_27;
    }
    LocaleName.Buffer = (PWCH)&v21;
    LocaleName.MaximumLength = 170;
    if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) >= 0 && GetNamedLocaleHashNode(LocaleName.Buffer, 0) )
      goto LABEL_4;
  }
  else
  {
    if ( Locale == 3072 || !Locale || Locale == 1024 )
    {
      SystemLocaleHashNode = GetCurrentNlsCache()[2];
      goto LABEL_3;
    }
    if ( Locale == 2048 )
    {
      SystemLocaleHashNode = (HANDLE)GetSystemLocaleHashNode();
      goto LABEL_3;
    }
  }
LABEL_27:
  if ( Locale == *(_DWORD *)GetSystemLocaleHashNode() )
  {
    SystemLocaleHashNode = (HANDLE)GetSystemLocaleHashNode();
LABEL_3:
    if ( SystemLocaleHashNode )
      goto LABEL_4;
  }
  if ( !GetLocHashNode(Locale, 0) && (!IsTransientLcid(Locale) || !GetCurrentNlsCache()[2]) )
    goto LABEL_44;
LABEL_4:
  if ( !lpSrcStr || !cchSrc || !lpCharType || lpSrcStr == lpCharType )
  {
LABEL_44:
    v19 = 87;
    goto LABEL_45;
  }
  if ( cchSrc <= -1 )
    cchSrc = NlsStrLenW(lpSrcStr) + 1;
  v11 = cchSrc;
  switch ( dwInfoType )
  {
    case 1u:
      if ( cchSrc > 0 )
      {
        v12 = (char *)lpSrcStr - (char *)lpCharType;
        do
        {
          v13 = *(LPWORD)((char *)v5++ + v12);
          *(v5 - 1) = *(_WORD *)(qword_1801B8450
                               + 6LL
                               * *(unsigned __int8 *)((v13 & 0xF)
                                                    + qword_1801B8458
                                                    + *(unsigned __int16 *)(qword_1801B8458
                                                                          + 2
                                                                          * (((unsigned __int64)(unsigned __int8)v13 >> 4)
                                                                           + ((unsigned __int64)*(unsigned __int16 *)(qword_1801B8458 + 2LL * HIBYTE(v13)) >> 1)))));
          --v11;
        }
        while ( v11 );
      }
      return 1;
    case 2u:
      if ( cchSrc > 0 )
      {
        v15 = (char *)lpSrcStr - (char *)lpCharType;
        do
        {
          v16 = *(LPWORD)((char *)v5++ + v15);
          *(v5 - 1) = *(_WORD *)(qword_1801B8450
                               + 6LL
                               * *(unsigned __int8 *)((v16 & 0xF)
                                                    + qword_1801B8458
                                                    + *(unsigned __int16 *)(qword_1801B8458
                                                                          + 2
                                                                          * (((unsigned __int64)(unsigned __int8)v16 >> 4)
                                                                           + ((unsigned __int64)*(unsigned __int16 *)(qword_1801B8458 + 2LL * HIBYTE(v16)) >> 1))))
                               + 2);
          --v11;
        }
        while ( v11 );
      }
      return 1;
    case 4u:
      if ( cchSrc > 0 )
      {
        v17 = (char *)lpSrcStr - (char *)lpCharType;
        do
        {
          v18 = *(LPWORD)((char *)v5++ + v17);
          *(v5 - 1) = *(_WORD *)(qword_1801B8450
                               + 6LL
                               * *(unsigned __int8 *)((v18 & 0xF)
                                                    + qword_1801B8458
                                                    + *(unsigned __int16 *)(qword_1801B8458
                                                                          + 2
                                                                          * (((unsigned __int64)(unsigned __int8)v18 >> 4)
                                                                           + ((unsigned __int64)*(unsigned __int16 *)(qword_1801B8458 + 2LL * HIBYTE(v18)) >> 1))))
                               + 4);
          --v11;
        }
        while ( v11 );
      }
      return 1;
  }
  v19 = 1004;
LABEL_45:
  SetLastError_0(v19);
  return 0;
}
