/*
 * XREFs of _PnpRegQueryValueIndirect
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _PnpCtxRegQueryValue
 *     _PnpParseIndirectInfString
 *     _PnpParseIndirectResourceString
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlInitUnicodeStringEx
 *     ZwQueryValueKey
 */

__int64 __fastcall PnpRegQueryValueIndirect(
        __int64 a1,
        void *a2,
        const WCHAR *a3,
        int *a4,
        _WORD *a5,
        ULONG *a6,
        bool *a7)
{
  _WORD *v7; // rbp
  PVOID v8; // rdi
  const WCHAR *v10; // r14
  unsigned int inited; // ebx
  void *v12; // r14
  char *p_KeyValueInformation; // r15
  ULONG Length; // ebx
  NTSTATUS v15; // eax
  ULONG v16; // ecx
  ULONG v17; // eax
  PVOID Pool2; // rax
  ULONG v20; // r15d
  _WORD *v21; // rax
  unsigned __int64 v22; // rcx
  __int64 v23; // rcx
  NTSTATUS v24; // eax
  int v25; // edx
  ULONG ResultLength; // [rsp+30h] [rbp-F8h] BYREF
  const WCHAR *v27; // [rsp+38h] [rbp-F0h]
  HANDLE KeyHandle; // [rsp+40h] [rbp-E8h]
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-E0h] BYREF
  char KeyValueInformation; // [rsp+58h] [rbp-D0h] BYREF

  v7 = a5;
  v8 = 0LL;
  v10 = a3;
  v27 = a3;
  KeyHandle = a2;
  if ( a5 )
  {
    if ( !*a6 )
    {
      v7 = 0LL;
    }
  }
  else
  {
    *a6 = 0;
  }
  if ( a7 )
  {
    *a7 = 0;
  }
  *a4 = 0;
  ResultLength = 0;
  DestinationString = 0LL;
  inited = RtlInitUnicodeStringEx(&DestinationString, a3);
  if ( (inited & 0x80000000) == 0 )
  {
    if ( v7 && *a6 > 0x80 )
    {
      Length = *a6 + 12;
      if ( Length < 0xC )
      {
        return (unsigned int)-1073741675;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, Length, 'LGER');
      v12 = Pool2;
      if ( !Pool2 )
      {
        return (unsigned int)-1073741801;
      }
      p_KeyValueInformation = (char *)Pool2;
    }
    else
    {
      v12 = 0LL;
      p_KeyValueInformation = &KeyValueInformation;
      Length = 140;
    }
    v15 = ZwQueryValueKey(
            KeyHandle,
            &DestinationString,
            KeyValuePartialInformation,
            p_KeyValueInformation,
            Length,
            &ResultLength);
    inited = v15;
    if ( !v15 || v15 == STATUS_BUFFER_OVERFLOW )
    {
      v16 = *a6;
      v17 = *((_DWORD *)p_KeyValueInformation + 2);
      *a6 = v17;
      if ( v16 < v17 )
      {
        inited = -1073741789;
      }
      else
      {
        memmove(v7, p_KeyValueInformation + 12, *((unsigned int *)p_KeyValueInformation + 2));
      }
      *a4 = *((_DWORD *)p_KeyValueInformation + 1);
    }
    if ( v12 )
    {
      ExFreePoolWithTag(v12, 0);
    }
    v10 = v27;
  }
  if ( (!inited || inited == -1073741789) && a7 )
  {
    v25 = *a4;
    switch ( v25 )
    {
      case 0:
      case 1:
      case 2:
      case 3:
      case 7:
        v20 = *a6;
        if ( inited )
        {
          while ( v20 <= 0xFFFE )
          {
            if ( v8 )
            {
              ExFreePoolWithTag(v8, 0);
            }
            v8 = ExAllocatePool2(POOL_FLAG_PAGED, v20, 'RPNP');
            if ( !v8 )
            {
              return inited;
            }
            ResultLength = v20;
            v24 = PnpCtxRegQueryValue(v23, KeyHandle, v10, 0LL, v8, &ResultLength);
            if ( v24 != STATUS_BUFFER_TOO_SMALL )
            {
              if ( v24 )
              {
                goto LABEL_32;
              }
              v7 = v8;
              goto LABEL_39;
            }
            if ( ResultLength <= v20 )
            {
              goto LABEL_32;
            }
            v20 = ResultLength;
          }
        }
        else
        {
          if ( !v7 )
          {
            return inited;
          }
LABEL_39:
          v21 = v7;
          v22 = (unsigned __int64)v20 >> 1;
          if ( v20 >= 2 )
          {
            do
            {
              if ( !*v21 )
              {
                break;
              }
              ++v21;
              --v22;
            }
            while ( v22 );
          }
          if ( v22 && (PnpParseIndirectInfString(v7) || PnpParseIndirectResourceString(v7)) )
          {
            *a7 = 1;
          }
        }
        if ( v8 )
        {
LABEL_32:
          ExFreePoolWithTag(v8, 0);
        }
        break;
      case 4:
      case 5:
      case 6:
      case 8:
      case 9:
      case 10:
      case 11:
        *a7 = 0;
        return inited;
      default:
        *a7 = (_WORD)v25 == 25;
        return inited;
    }
  }
  return inited;
}
