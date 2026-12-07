/*
 * XREFs of PnpSetDeviceInterfacePropertyData
 * Callers:
 *     IoSetDeviceInterfacePropertyData
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     memmove
 *     memset_0
 *     PiPnpRtlSetObjectProperty
 *     PnpUnicodeStringToWstrFree
 *     RtlLCIDToCultureName
 */

__int64 __fastcall PnpSetDeviceInterfacePropertyData(
        unsigned __int16 *a1,
        _DWORD *a2,
        LCID a3,
        __int64 a4,
        int a5,
        ULONG a6,
        const wchar_t *a7)
{
  wchar_t *Buffer; // rdi
  __int64 v11; // rdx
  WCHAR *v12; // rbx
  unsigned __int64 v13; // rcx
  WCHAR *Pool2; // rax
  unsigned int v15; // edi
  WCHAR *v17; // rax
  UNICODE_STRING String; // [rsp+50h] [rbp-F8h] BYREF
  _BYTE v19[176]; // [rsp+60h] [rbp-E8h] BYREF

  memset_0(v19, 0, 0xAAuLL);
  *(_QWORD *)&String.Length = 0LL;
  if ( !a1 || !*((_QWORD *)a1 + 1) || !*a1 )
  {
    return (unsigned int)-1073741811;
  }
  if ( a3 )
  {
    String.MaximumLength = 170;
    String.Buffer = (wchar_t *)v19;
    if ( !RtlLCIDToCultureName(a3, &String) )
    {
      return (unsigned int)-1073741823;
    }
    Buffer = String.Buffer;
  }
  else
  {
    Buffer = 0LL;
  }
  v11 = a1[1];
  if ( (unsigned __int16)v11 < 2u || (v12 = (WCHAR *)*((_QWORD *)a1 + 1)) == 0LL )
  {
    v12 = 0LL;
    goto LABEL_16;
  }
  v13 = *a1;
  if ( (unsigned __int16)v13 > (unsigned __int16)v11 )
  {
    v15 = -1073741811;
  }
  else
  {
    if ( (_WORD)v13 )
    {
      if ( !*v12
        || (_WORD)v13 == (_WORD)v11 && !v12[((unsigned __int64)*a1 >> 1) - 1]
        || v13 <= v11 - 2 && (!v12[(v13 >> 1) - 1] || !v12[v13 >> 1]) )
      {
        goto LABEL_16;
      }
      Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, v13 + 2, 'uspP');
      v12 = Pool2;
      if ( Pool2 )
      {
        memmove(Pool2, *((const void **)a1 + 1), *a1);
        v12[(unsigned __int64)*a1 >> 1] = 0;
LABEL_16:
        v15 = PiPnpRtlSetObjectProperty(*(__int64 *)&PiPnpRtlCtx, v12, 3u, 0LL, (__int64)Buffer, a2, a5, a7, a6, 0);
        goto LABEL_17;
      }
    }
    else
    {
      if ( !*v12 )
      {
        goto LABEL_16;
      }
      v17 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, 2uLL, 'uspP');
      v12 = v17;
      if ( v17 )
      {
        *v17 = 0;
        goto LABEL_16;
      }
    }
    v15 = -1073741670;
  }
  v12 = 0LL;
LABEL_17:
  PnpUnicodeStringToWstrFree(v12, (__int64)a1);
  if ( v15 == -1073741275 )
  {
    return (unsigned int)-1073741772;
  }
  return v15;
}
