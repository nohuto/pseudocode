/*
 * XREFs of _CmGetDeviceChildren
 * Callers:
 *     _CmGetDeviceMappedPropertyFromComposite
 *     _CmGetDeviceSiblings
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _PnpMultiSzAppend
 *     RtlInitUnicodeStringEx
 */

int __fastcall CmGetDeviceChildren(__int64 a1, const WCHAR *a2, wchar_t *a3, unsigned int *a4)
{
  wchar_t *v5; // rdi
  unsigned int v7; // esi
  int result; // eax
  int v9; // eax
  int v10; // ebx
  unsigned int v11; // r15d
  __int64 v12; // rdx
  wchar_t *v13; // r8
  __int64 v14; // rax
  WCHAR *v15; // rcx
  __int64 v16; // rdx
  wchar_t *v17; // r8
  __int64 v18; // rax
  __int64 v19; // [rsp+20h] [rbp-E0h]
  __int64 v20; // [rsp+30h] [rbp-D0h]
  unsigned int v21; // [rsp+40h] [rbp-C0h] BYREF
  int v22; // [rsp+44h] [rbp-BCh] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  wchar_t v24[200]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR SourceString[200]; // [rsp+1F0h] [rbp+F0h] BYREF

  v21 = 0;
  v5 = a3;
  DestinationString = 0LL;
  if ( a3 )
  {
    if ( *a4 )
    {
      *a3 = 0;
    }
    else
    {
      v5 = 0LL;
    }
  }
  else
  {
    *a4 = 0;
  }
  v7 = *a4;
  *a4 = 0;
  result = RtlInitUnicodeStringEx(&DestinationString, a2);
  if ( result < 0 )
  {
    return result;
  }
  if ( !*(_QWORD *)(a1 + 272) )
  {
    return -1073741822;
  }
  v9 = guard_dispatch_icall_no_overrides(a1, &DestinationString, 2LL, v24, 200, &v21, 0);
  v10 = v9;
  if ( v9 == -2147483643 )
  {
    return -1073741789;
  }
  if ( v9 < 0 )
  {
    return v10;
  }
  if ( !v21 )
  {
    return -1073741275;
  }
  v11 = v21 + 1;
  if ( v7 )
  {
    v22 = 2 * v7;
    if ( !PnpMultiSzAppend(v5, (unsigned int *)&v22, v24, 0LL) )
    {
      v5 = 0LL;
      v7 = 0;
    }
  }
  v12 = 2147483646LL;
  v13 = v24;
  v14 = 200LL;
  v15 = SourceString;
  do
  {
    if ( !v12 )
    {
      goto LABEL_14;
    }
    if ( !*v13 )
    {
      break;
    }
    *v15++ = *v13++;
    --v12;
    --v14;
  }
  while ( v14 );
  if ( !v14 )
  {
    return -2147483643;
  }
LABEL_14:
  while ( 1 )
  {
    *v15 = 0;
    result = RtlInitUnicodeStringEx(&DestinationString, SourceString);
    if ( result < 0 )
    {
      return result;
    }
    if ( *(_QWORD *)(a1 + 272) )
    {
      LODWORD(v20) = 0;
      LODWORD(v19) = 200;
      result = guard_dispatch_icall_no_overrides(a1, &DestinationString, 3LL, v24, v19, &v21, v20);
      if ( result == -2147483643 )
      {
        result = -1073741789;
      }
      else if ( result == -1073741810 )
      {
        goto LABEL_41;
      }
    }
    else
    {
      result = -1073741822;
    }
    if ( !v21 )
    {
LABEL_41:
      *a4 = v11;
      result = 0;
      if ( v7 < v11 )
      {
        return -1073741789;
      }
      return result;
    }
    if ( result < 0 )
    {
      return result;
    }
    if ( v21 > 0xC8 )
    {
      return -1073741811;
    }
    if ( 2 * (unsigned __int64)(v21 - 1) >= 0x190 )
    {
      _report_rangecheckfailure();
    }
    v11 += v21;
    v24[v21 - 1] = 0;
    if ( v7 )
    {
      v22 = 2 * v7;
      if ( !PnpMultiSzAppend(v5, (unsigned int *)&v22, v24, 0LL) )
      {
        v5 = 0LL;
        v7 = 0;
      }
    }
    v16 = 2147483646LL;
    v17 = v24;
    v18 = 200LL;
    v15 = SourceString;
    while ( v16 )
    {
      if ( *v17 )
      {
        *v15++ = *v17++;
        --v16;
        if ( --v18 )
        {
          continue;
        }
      }
      if ( v18 )
      {
        goto LABEL_14;
      }
      return -2147483643;
    }
  }
}
