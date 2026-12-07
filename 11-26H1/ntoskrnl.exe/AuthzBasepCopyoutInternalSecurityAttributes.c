/*
 * XREFs of AuthzBasepCopyoutInternalSecurityAttributes
 * Callers:
 *     AuthzBasepQueryInternalSecurityAttributesToken
 *     SepGetTokenAccessInformationBufferSize
 * Callees:
 *     AuthzBasepCopyoutInternalSecurityAttributeValues
 *     AuthzBasepProbeAndInsertTailList
 *     memset_0
 *     RtlCopyUnicodeString
 */

__int64 __fastcall AuthzBasepCopyoutInternalSecurityAttributes(unsigned int *a1, _DWORD *a2, unsigned int a3)
{
  unsigned __int64 v6; // r14
  __int64 v7; // rdi
  unsigned __int64 v8; // rcx
  char *v9; // rbp
  unsigned int *v10; // rcx
  __int64 result; // rax
  __int64 v12; // rsi
  wchar_t *v13; // rbp
  __int64 v14; // rax
  unsigned __int64 v15; // r13
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v17; // [rsp+88h] [rbp+10h] BYREF
  unsigned int *v18; // [rsp+98h] [rbp+20h]

  if ( !a2 || !a3 || (v6 = (unsigned __int64)a2 + a3, v6 < (unsigned __int64)a2) )
  {
    result = 3221225485LL;
    goto LABEL_14;
  }
  memset_0(a2, 0, a3);
  v7 = (__int64)(a2 + 12);
  if ( (unsigned __int64)(a2 + 12) > v6 )
  {
    goto LABEL_18;
  }
  *a2 = 0;
  *((_QWORD *)a2 + 2) = a2 + 2;
  *((_QWORD *)a2 + 1) = a2 + 2;
  a2[6] = 0;
  *((_QWORD *)a2 + 5) = a2 + 8;
  *((_QWORD *)a2 + 4) = a2 + 8;
  v8 = 112LL * *a1;
  if ( v8 > 0xFFFFFFFF )
  {
    result = 3221225621LL;
    goto LABEL_14;
  }
  v9 = (char *)a2 + (unsigned int)v8 + 48;
  if ( (unsigned __int64)v9 > v6 )
  {
LABEL_18:
    result = 2147483653LL;
LABEL_14:
    if ( a3 >= 0x30 )
    {
      *(_OWORD *)a2 = 0LL;
      *((_OWORD *)a2 + 1) = 0LL;
      *((_OWORD *)a2 + 2) = 0LL;
    }
    return result;
  }
  v10 = a1 + 2;
  result = 0LL;
  v12 = *((_QWORD *)a1 + 1);
  v18 = v10;
  while ( (unsigned int *)v12 != v10 )
  {
    result = AuthzBasepProbeAndInsertTailList((_QWORD *)a2 + 1, (_QWORD *)v7);
    if ( (int)result < 0 )
    {
      goto LABEL_14;
    }
    ++*a2;
    *(_WORD *)(v7 + 48) = *(_WORD *)(v12 + 48);
    v13 = (wchar_t *)((unsigned __int64)(v9 + 1) & 0xFFFFFFFFFFFFFFFEuLL);
    *(_DWORD *)(v7 + 52) = *(_DWORD *)(v12 + 52);
    *(_DWORD *)(v7 + 64) = 0;
    *(_QWORD *)(v7 + 56) = 0LL;
    *(_QWORD *)(v7 + 80) = v7 + 72;
    *(_QWORD *)(v7 + 72) = v7 + 72;
    *(_DWORD *)(v7 + 88) = 0;
    *(_QWORD *)(v7 + 104) = v7 + 96;
    *(_QWORD *)(v7 + 96) = v7 + 96;
    v14 = *(unsigned __int16 *)(v12 + 32);
    v17 = *(unsigned __int16 *)(v12 + 32);
    v15 = (unsigned __int64)v13 + v14;
    if ( (unsigned __int64)v13 + v14 > v6 )
    {
      goto LABEL_18;
    }
    *(_QWORD *)&DestinationString.Length = 0LL;
    DestinationString.MaximumLength = v14;
    DestinationString.Buffer = v13;
    RtlCopyUnicodeString(&DestinationString, (PCUNICODE_STRING)(v12 + 32));
    *(UNICODE_STRING *)(v7 + 32) = DestinationString;
    result = AuthzBasepCopyoutInternalSecurityAttributeValues(v12, v7, v15, (int)v6 - (int)v15, &v17);
    if ( (int)result < 0 )
    {
      goto LABEL_14;
    }
    v7 += 112LL;
    v12 = *(_QWORD *)v12;
    v9 = (char *)(v15 + v17);
    v10 = v18;
  }
  return result;
}
