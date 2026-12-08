/*
 * XREFs of AdtpBuildObjectTypeStrings
 * Callers:
 *     AdtpPackageParameters
 * Callees:
 *     AdtpAppendString
 *     AdtpAppendZString
 *     AdtpBuildAccessesString
 *     AdtpBuildGuidString
 *     ExFreePoolWithTag
 *     qsort
 *     RtlInitUnicodeString
 */

__int64 __fastcall AdtpBuildObjectTypeStrings(
        const UNICODE_STRING *a1,
        const UNICODE_STRING *a2,
        _DWORD *a3,
        unsigned int a4,
        UNICODE_STRING *DestinationString,
        _BYTE *a6)
{
  size_t v6; // rbx
  _DWORD *v7; // rsi
  int v9; // r12d
  __int64 i; // r14
  _DWORD *v11; // r15
  int v12; // edi
  char v13; // si
  int appended; // ebx
  _BYTE *v15; // rdi
  unsigned __int16 v16; // ax
  __int64 v17; // r8
  __int64 v18; // r9
  int v19; // [rsp+20h] [rbp-50h]
  char v20; // [rsp+50h] [rbp-20h] BYREF
  char v21; // [rsp+51h] [rbp-1Fh] BYREF
  int v22; // [rsp+54h] [rbp-1Ch] BYREF
  UNICODE_STRING v23; // [rsp+58h] [rbp-18h] BYREF

  v6 = a4;
  v23 = 0LL;
  v7 = a3;
  v20 = 0;
  v22 = 0;
  RtlInitUnicodeString(DestinationString, &cchOriginalDestLength);
  *a6 = 0;
  if ( !(_DWORD)v6 )
  {
    return 0LL;
  }
  qsort(v7, v6, 0x18uLL, (int (__cdecl *)(const void *, const void *))CompareObjectTypes);
  v9 = v7[5] - 1;
  for ( i = 0LL; (unsigned int)i < (unsigned int)v6; i = (unsigned int)(i + 1) )
  {
    v11 = &v7[6 * i];
    v12 = v11[5];
    if ( v12 == v9 )
    {
      v15 = a6;
    }
    else
    {
      v13 = 0;
      if ( v12 )
      {
        appended = AdtpBuildAccessesString(a1, a2, v12, 1, &v23, 0LL, 0LL, 0LL, &v20);
        if ( appended < 0 )
        {
          return (unsigned int)appended;
        }
        v13 = v20;
      }
      else
      {
        RtlInitUnicodeString(&v23, L"---\r\n");
        v20 = 0;
      }
      v9 = v12;
      v15 = a6;
      appended = AdtpAppendString((__int64)DestinationString, (__int64)a6, &v23, &v22);
      if ( v13 )
      {
        ExFreePoolWithTag(v23.Buffer, 0);
      }
      if ( appended < 0 )
      {
        return (unsigned int)appended;
      }
      v7 = a3;
    }
    v16 = *((_WORD *)v11 + 9);
    if ( v16 >= 4u )
    {
      v16 = 3;
    }
    appended = AdtpAppendZString((__int64)DestinationString, (__int64)v15, off_140010008[v16], &v22);
    if ( appended < 0 )
    {
      return (unsigned int)appended;
    }
    v21 = 0;
    appended = AdtpBuildGuidString(v11, &v23, v17, v18, v19, &v21);
    if ( appended < 0 )
    {
      return (unsigned int)appended;
    }
    appended = AdtpAppendString((__int64)DestinationString, (__int64)v15, &v23, &v22);
    ExFreePoolWithTag(v23.Buffer, 0);
    if ( appended < 0 )
    {
      return (unsigned int)appended;
    }
    appended = AdtpAppendZString((__int64)DestinationString, (__int64)v15, L"\r\n", &v22);
    if ( appended < 0 )
    {
      return (unsigned int)appended;
    }
    LODWORD(v6) = a4;
  }
  return 0;
}
