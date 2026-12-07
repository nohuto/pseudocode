/*
 * XREFs of AdtpBuildPrivilegeAuditString
 * Callers:
 *     AdtpBuildAccessReasonAuditStringInternal
 *     AdtpPackageParameters
 * Callees:
 *     AdtpLookupKnownPrivilegeNameQuickly
 *     ExAllocatePool2
 *     memmove
 *     RtlInitUnicodeString
 */

__int64 __fastcall AdtpBuildPrivilegeAuditString(
        unsigned int *a1,
        UNICODE_STRING *a2,
        char **a3,
        __int64 a4,
        unsigned int *a5,
        _BYTE *a6)
{
  unsigned int v6; // eax
  unsigned __int16 v11; // bx
  unsigned __int16 v12; // r9
  __int64 v13; // rdx
  unsigned int v14; // r8d
  char *v15; // rsi
  char *v16; // rbx
  __int64 v17; // r15
  size_t Length; // r13
  wchar_t *Buffer; // rdx
  char *v20; // r13
  __int64 v21; // rbx
  UNICODE_STRING v23; // [rsp+20h] [rbp-48h]
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-38h] BYREF
  void *Src[2]; // [rsp+40h] [rbp-28h] BYREF
  UNICODE_STRING v26; // [rsp+50h] [rbp-18h] BYREF
  char *Pool2; // [rsp+B0h] [rbp+48h]

  v6 = *a1;
  *(_DWORD *)(&v23.MaximumLength + 1) = 0;
  DestinationString = 0LL;
  v26 = 0LL;
  *(_OWORD *)Src = 0LL;
  if ( !v6 )
  {
    if ( a3 )
    {
      a3[1] = (char *)4;
      *a3 = (char *)&dword_14001522C;
    }
    else if ( a2 )
    {
      RtlInitUnicodeString(a2, L"-");
    }
    return 0LL;
  }
  if ( v6 > 0x42 )
  {
    return 3221225485LL;
  }
  RtlInitUnicodeString(&DestinationString, L"\r\n\t\t\t");
  RtlInitUnicodeString(&v26, L"?");
  v11 = *(_WORD *)a1 * (AdtpWellKnownPrivilegeMaxLen + DestinationString.Length) - DestinationString.Length + 2;
  v12 = v11 >> 1;
  if ( a4 )
  {
    v13 = *a5;
    v14 = v13 + v12;
    if ( v14 < 0x400 )
    {
      v15 = (char *)(a4 + 2 * v13);
      *a5 = v14;
      Pool2 = v15;
LABEL_6:
      v23.MaximumLength = v11 & 0xFFFE;
      v16 = v15;
      LOWORD(v23.Buffer) = (_WORD)v15;
      *(_DWORD *)((char *)&v23.Buffer + 2) = *(_DWORD *)((char *)&Pool2 + 2);
      HIWORD(v23.Buffer) = HIWORD(Pool2);
      if ( *a1 )
      {
        LOWORD(Pool2) = (_WORD)v15;
        v17 = 0LL;
        v16 = Pool2;
        do
        {
          if ( (unsigned int)AdtpLookupKnownPrivilegeNameQuickly(&a1[2 * v17 + 2 + v17], Src) )
          {
            Length = v26.Length;
            Buffer = v26.Buffer;
          }
          else
          {
            Length = LOWORD(Src[0]);
            Buffer = (wchar_t *)Src[1];
          }
          memmove(v16, Buffer, Length);
          v20 = &v16[Length];
          v16 = v20;
          if ( (unsigned int)v17 < *a1 - 1 )
          {
            v21 = DestinationString.Length;
            memmove(v20, DestinationString.Buffer, DestinationString.Length);
            v16 = &v20[v21];
          }
          v17 = (unsigned int)(v17 + 1);
        }
        while ( (unsigned int)v17 < *a1 );
      }
      *(_WORD *)v16 = 0;
      if ( a3 )
      {
        *a3 = v15;
        a3[1] = (char *)((unsigned int)(unsigned __int16)((_WORD)v16 - (_WORD)v15) + 2);
      }
      else
      {
        v23.Length = (_WORD)v16 - (_WORD)v15;
        *a2 = v23;
      }
      return 0LL;
    }
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 2LL * v12, 'kAeS');
  v15 = Pool2;
  if ( Pool2 )
  {
    *a6 = 1;
    goto LABEL_6;
  }
  return 3221225495LL;
}
