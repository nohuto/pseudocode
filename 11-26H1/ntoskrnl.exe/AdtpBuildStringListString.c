/*
 * XREFs of AdtpBuildStringListString
 * Callers:
 *     AdtpPackageParameters
 * Callees:
 *     ExAllocatePool2
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 */

__int64 __fastcall AdtpBuildStringListString(
        unsigned int *a1,
        __int64 a2,
        wchar_t **a3,
        __int64 a4,
        _DWORD *a5,
        char *a6)
{
  unsigned int v8; // edx
  __int64 v9; // rcx
  unsigned int v10; // edi
  int v11; // eax
  unsigned int v13; // edi
  __int64 v14; // rax
  wchar_t *Pool2; // rbp
  char v16; // cl
  unsigned int v17; // r14d
  unsigned __int16 Length; // ax
  __int64 v19; // rdi
  const UNICODE_STRING *v20; // rdi
  UNICODE_STRING Destination; // [rsp+20h] [rbp-38h] BYREF

  *(_DWORD *)(&Destination.MaximumLength + 1) = 0;
  if ( a1 && (v8 = *a1) != 0 )
  {
    v9 = *((_QWORD *)a1 + 1);
    v10 = 2;
    do
    {
      v11 = *(unsigned __int16 *)(v9 + 8);
      v9 += 24LL;
      v10 += v11 + 8;
      --v8;
    }
    while ( v8 );
    if ( v10 > 0xFFFF )
    {
      return 3221225485LL;
    }
    v13 = v10 >> 1;
    v14 = (unsigned int)*a5;
    if ( (unsigned int)v14 + v13 >= 0x400 )
    {
      Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 2LL * v13, 'kAeS');
      if ( !Pool2 )
      {
        return 3221225495LL;
      }
      v16 = 1;
    }
    else
    {
      *a5 = v14 + v13;
      Pool2 = (wchar_t *)(a4 + 2 * v14);
      v16 = 0;
    }
    v17 = 0;
    *a6 = v16;
    Length = 0;
    Destination.MaximumLength = 2 * v13;
    v19 = *((_QWORD *)a1 + 1);
    Destination.Length = 0;
    Destination.Buffer = Pool2;
    if ( *a1 )
    {
      v20 = (const UNICODE_STRING *)(v19 + 8);
      do
      {
        RtlAppendUnicodeToString(&Destination, L"\r\n\t\t");
        RtlAppendUnicodeStringToString(&Destination, v20);
        ++v17;
        v20 = (const UNICODE_STRING *)((char *)v20 + 24);
      }
      while ( v17 < *a1 );
      Length = Destination.Length;
    }
    if ( a3 )
    {
      *a3 = Pool2;
      a3[1] = (wchar_t *)((unsigned int)Length + 2);
    }
    else
    {
      MEMORY[0] = Destination;
    }
  }
  else if ( a3 )
  {
    a3[1] = (wchar_t *)4;
    *a3 = (wchar_t *)&dword_14001522C;
  }
  return 0LL;
}
