/*
 * XREFs of PiGetDeviceRegProperty
 * Callers:
 *     IoGetDeviceProperty
 *     IopPnPDispatch
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceRegProp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     RtlFormatMessageEx
 *     wcschr
 *     wcsstr
 */

__int64 __fastcall PiGetDeviceRegProperty(
        const wchar_t *a1,
        __int64 a2,
        int a3,
        int a4,
        wchar_t *Src,
        PULONG ReturnLength)
{
  WCHAR *Buffer; // r12
  int DeviceRegProp; // eax
  unsigned int v11; // ebx
  wchar_t *Pool2; // rax
  wchar_t *v13; // rdi
  ULONG v14; // r15d
  char v15; // cl
  wchar_t *v16; // rdx
  const wchar_t *v17; // rsi
  int v19; // ecx
  const wchar_t *i; // rax
  wchar_t v21; // ax
  ULONG v22; // r12d
  wchar_t *v23; // rax
  int v24; // eax
  __int64 v25; // r12
  wchar_t *v26; // rcx
  unsigned int v27; // r12d
  wchar_t *v28; // rax
  __int64 v29; // rax
  SIZE_T NumberOfBytes; // [rsp+54h] [rbp-ACh] BYREF
  wchar_t *v31; // [rsp+60h] [rbp-A0h]
  wchar_t *Str; // [rsp+68h] [rbp-98h]
  va_list Arguments; // [rsp+70h] [rbp-90h] BYREF
  char v34[152]; // [rsp+78h] [rbp-88h] BYREF

  Buffer = Src;
  v31 = Src;
  NumberOfBytes = *ReturnLength;
  DeviceRegProp = CmGetDeviceRegProp(
                    *(__int64 *)&PiPnpRtlCtx,
                    a1,
                    0LL,
                    a4,
                    (_DWORD *)&NumberOfBytes + 1,
                    Src,
                    (unsigned int *)&NumberOfBytes,
                    0);
  v11 = DeviceRegProp;
  if ( a3 != 1 )
  {
    if ( DeviceRegProp < 0 )
    {
      if ( DeviceRegProp != -1073741789 )
      {
        return v11;
      }
LABEL_4:
      *ReturnLength = NumberOfBytes;
      return v11;
    }
    if ( HIDWORD(NumberOfBytes) == a3 )
    {
      goto LABEL_4;
    }
    return (unsigned int)-1073741584;
  }
  if ( DeviceRegProp < 0 )
  {
    if ( DeviceRegProp != -1073741789 )
    {
      return v11;
    }
  }
  else if ( HIDWORD(NumberOfBytes) != 1 )
  {
    return (unsigned int)-1073741584;
  }
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'oipP');
  v13 = Pool2;
  if ( !Pool2 )
  {
    v11 = -1073741670;
    goto LABEL_16;
  }
  if ( v11 == -1073741789 )
  {
    v24 = CmGetDeviceRegProp(
            *(__int64 *)&PiPnpRtlCtx,
            a1,
            0LL,
            a4,
            (_DWORD *)&NumberOfBytes + 1,
            Pool2,
            (unsigned int *)&NumberOfBytes,
            0);
    v11 = v24;
    if ( v24 < 0 )
    {
      if ( v24 == -1073741789 )
      {
        *ReturnLength = NumberOfBytes;
      }
      goto LABEL_16;
    }
    if ( HIDWORD(NumberOfBytes) != 1 )
    {
      v11 = -1073741584;
      goto LABEL_16;
    }
  }
  else
  {
    memmove(Pool2, Src, (unsigned int)NumberOfBytes);
  }
  v14 = NumberOfBytes;
  v15 = 0;
  v16 = 0LL;
  if ( (unsigned int)NumberOfBytes <= 2 || *v13 != 64 )
  {
    v17 = v13;
    goto LABEL_13;
  }
  v19 = 0;
  for ( i = v13 + 1; ; i = v17 )
  {
    v17 = i + 1;
    if ( i + 1 >= &v13[(unsigned __int64)(unsigned int)NumberOfBytes >> 1] )
    {
      goto LABEL_32;
    }
    v21 = *i;
    if ( !v21 )
    {
      goto LABEL_32;
    }
    if ( v21 != 44 )
    {
      break;
    }
    if ( ((*v17 - 35) & 0xFFF5) != 0 || *v17 == 43 )
    {
      goto LABEL_32;
    }
    v19 = 1;
LABEL_30:
    ;
  }
  if ( v21 != 59 )
  {
    goto LABEL_30;
  }
  if ( !v19 )
  {
LABEL_32:
    v17 = v13;
    v15 = 0;
    goto LABEL_13;
  }
  v22 = NumberOfBytes + (_DWORD)v13 - (_DWORD)v17;
  v14 = v22;
  v23 = wcsstr(v17, L";(");
  v16 = v23;
  if ( v23 )
  {
    v25 = (v22 >> 1) - 2;
    if ( v17[v25] == 41 )
    {
      *v23 = 0;
      Str = v23 + 2;
      v17[v25] = 0;
      memset_0(v34, 0, sizeof(v34));
      v26 = Str;
      v27 = 1;
      for ( Arguments = (va_list)Str; ; *(_QWORD *)&v34[8 * v29 - 8] = v26 )
      {
        v28 = wcschr(v26, 0x2Cu);
        if ( !v28 )
        {
          break;
        }
        *v28 = 0;
        if ( v27 >= 0x13 )
        {
          v16 = Str;
          v15 = 1;
          goto LABEL_38;
        }
        v26 = v28 + 1;
        v29 = v27++;
      }
      v16 = Str;
    }
  }
  v15 = 0;
LABEL_38:
  Buffer = v31;
LABEL_13:
  if ( *ReturnLength >= v14 )
  {
    if ( v16 )
    {
      if ( v15 )
      {
        v11 = -1073741619;
      }
      else
      {
        v11 = RtlFormatMessageEx(v17, 0, 0, 0, 1u, &Arguments, Buffer, *ReturnLength, ReturnLength, 0LL);
      }
    }
    else
    {
      memmove(Buffer, v17, v14);
    }
  }
  else
  {
    v11 = -1073741789;
  }
  *ReturnLength = v14;
LABEL_16:
  if ( v13 )
  {
    ExFreePoolWithTag(v13, 0);
  }
  return v11;
}
