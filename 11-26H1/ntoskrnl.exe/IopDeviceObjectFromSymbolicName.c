/*
 * XREFs of IopDeviceObjectFromSymbolicName
 * Callers:
 *     IopGetSessionIdFromSymbolicName
 * Callees:
 *     _PnpGetObjectProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     PnpDeviceObjectFromDeviceInstanceWithTag
 *     PnpUnicodeStringToWstrFree
 *     RtlInitUnicodeStringEx
 */

_QWORD *__fastcall IopDeviceObjectFromSymbolicName(unsigned __int16 *a1)
{
  _QWORD *v2; // r14
  _WORD *v3; // rdi
  unsigned __int64 v4; // rcx
  __int64 v5; // rdx
  _WORD *Pool2; // rax
  WCHAR *v7; // rax
  WCHAR *v8; // rbp
  int ObjectProperty; // ebx
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-38h] BYREF
  ULONG v12; // [rsp+A0h] [rbp+8h] BYREF
  int v13; // [rsp+A8h] [rbp+10h] BYREF

  v12 = 0;
  v13 = 0;
  v2 = 0LL;
  DestinationString = 0LL;
  if ( a1 )
  {
    v3 = (_WORD *)*((_QWORD *)a1 + 1);
    if ( v3 )
    {
      v4 = *a1;
      if ( (_WORD)v4 )
      {
        v5 = a1[1];
        if ( (unsigned __int16)v5 < 2u )
        {
          v3 = 0LL;
        }
        else
        {
          if ( (unsigned __int16)v4 > (unsigned __int16)v5 )
          {
            return v2;
          }
          if ( *v3
            && ((_WORD)v4 != (_WORD)v5 || v3[((unsigned __int64)(unsigned int)v4 >> 1) - 1])
            && (v4 > v5 - 2 || v3[(v4 >> 1) - 1] && v3[v4 >> 1]) )
          {
            Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v4 + 2, 'uspP');
            v3 = Pool2;
            if ( !Pool2 )
            {
              return v2;
            }
            memmove(Pool2, *((const void **)a1 + 1), *a1);
            v3[(unsigned __int64)*a1 >> 1] = 0;
          }
        }
        v12 = 400;
        v7 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, 0x190uLL, 'GpnP');
        v8 = v7;
        if ( v7 )
        {
          ObjectProperty = PnpGetObjectProperty(
                             *(__int64 *)&PiPnpRtlCtx,
                             (__int64)v3,
                             3u,
                             0LL,
                             0LL,
                             (__int64)&DEVPKEY_Device_InstanceId,
                             &v13,
                             v7,
                             v12,
                             (__int64)&v12,
                             0);
          PnpUnicodeStringToWstrFree(v3, (PUNICODE_STRING)a1);
          if ( ObjectProperty >= 0 && v13 == 18 && RtlInitUnicodeStringEx(&DestinationString, v8) >= 0 )
          {
            v2 = PnpDeviceObjectFromDeviceInstanceWithTag((__int64)&DestinationString, 0x746C6644u);
          }
          ExFreePoolWithTag(v8, 'GpnP');
        }
      }
    }
  }
  return v2;
}
