/*
 * XREFs of PopIdleWakeGenerateInterruptDescriptionString
 * Callers:
 *     PopIdleWakeGenerateDescriptionString
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     MmEnumerateSystemImages
 *     PopGenerateDeviceFriendlyName
 *     RtlInitUnicodeString
 *     RtlUnicodeStringCat
 *     RtlUnicodeStringCatString
 *     RtlUnicodeStringCopyString
 */

__int64 __fastcall PopIdleWakeGenerateInterruptDescriptionString(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  unsigned int *v3; // rbx
  __int64 i; // rsi
  __int64 v7; // rcx
  __int64 (__fastcall *v8)(); // rdx
  __int64 v9; // rcx
  __int64 result; // rax
  __int64 v11; // rax
  unsigned int v12; // edx
  __int64 v13; // rcx
  __int64 v14; // rax
  SIZE_T v15; // rsi
  PVOID Pool2; // rax
  UNICODE_STRING *v17; // r14
  unsigned int v18; // esi
  __int64 v19; // rdi
  __int64 v20; // [rsp+20h] [rbp-58h] BYREF
  __int128 v21; // [rsp+28h] [rbp-50h]
  __int64 v22; // [rsp+38h] [rbp-40h]

  v2 = 0LL;
  v3 = (unsigned int *)(a2 + 784);
  v20 = 0LL;
  v21 = 0LL;
  v22 = a2 + 784;
  for ( i = 0LL; (unsigned int)i < 3; i = (unsigned int)(i + 1) )
  {
    v7 = *(_QWORD *)(a1 + 8 * i + 32);
    if ( v7 )
    {
      v9 = *(_QWORD *)(*(_QWORD *)(v7 + 312) + 40LL);
      if ( !v9 )
      {
        return 3221225485LL;
      }
      result = PopGenerateDeviceFriendlyName(v9, 3, (UNICODE_STRING *)(a2 + 16LL * *v3 + 792));
      if ( (int)result < 0 )
      {
        return result;
      }
      *(_BYTE *)(a2 + *v3 + 840) = 1;
LABEL_13:
      ++*v3;
    }
    else
    {
      v8 = *(__int64 (__fastcall **)())(a1 + 8 * i + 8);
      if ( v8 )
      {
        while ( (unsigned int)v7 < 4 )
        {
          if ( v8 == *(&PopIdleWakeNTIsrFunctions + 2 * (unsigned int)v7) )
          {
            RtlInitUnicodeString(
              (PUNICODE_STRING)(a2 + 16LL * *v3 + 792),
              (PCWSTR)*(&PopIdleWakeNTIsrFunctions + 2 * (unsigned int)v7 + 1));
            *(_BYTE *)(a2 + *v3 + 840) = 0;
            goto LABEL_13;
          }
          LODWORD(v7) = v7 + 1;
        }
        *(&v20 + v2) = (__int64)v8;
        v2 = (unsigned int)(v2 + 1);
      }
    }
  }
  if ( !(_DWORD)v2
    || (result = MmEnumerateSystemImages((__int64)PopIdleWakeSystemImageCallback, (__int64)&v20), (int)result >= 0) )
  {
    v11 = 0LL;
    v12 = 0;
    if ( *v3 )
    {
      do
      {
        v13 = v11 + 4;
        if ( !v12 )
        {
          v13 = v11;
        }
        v14 = 2LL * v12++;
        v11 = v13 + *(unsigned __int16 *)(a2 + 8 * v14 + 792);
      }
      while ( v12 < *v3 );
      v15 = v11 + 24;
      if ( (unsigned __int64)(v11 + 24) > 0xFFFF )
      {
        return 2147483653LL;
      }
    }
    else
    {
      v15 = 24LL;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v15, 'gidP');
    *(_QWORD *)(a2 + 776) = Pool2;
    if ( Pool2 )
    {
      *(_BYTE *)(a2 + 760) = 1;
      v17 = (UNICODE_STRING *)(a2 + 768);
      *(_WORD *)(a2 + 770) = v15;
      *(_WORD *)(a2 + 768) = 0;
      RtlUnicodeStringCopyString((PUNICODE_STRING)(a2 + 768), L"Interrupt: ");
      v18 = 0;
      if ( *v3 )
      {
        v19 = a2 + 792;
        do
        {
          if ( v18 )
          {
            RtlUnicodeStringCatString(v17, L", ");
          }
          RtlUnicodeStringCat(v17, (PCUNICODE_STRING)(v19 + 16LL * v18++));
        }
        while ( v18 < *v3 );
      }
      return 0LL;
    }
    else
    {
      return 3221225626LL;
    }
  }
  return result;
}
