/*
 * XREFs of ?HttpRequestCallback@CTpTransport@@CAJPEAU_HTTP_REQUEST_CALLBACK@@@Z @ 0x1800CDE20
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

__int64 __fastcall CTpTransport::HttpRequestCallback(struct _HTTP_REQUEST_CALLBACK *a1)
{
  _QWORD *v1; // rsi
  __int64 v3; // rdi
  int v4; // ecx
  int v5; // ecx
  __int64 result; // rax

  v1 = (_QWORD *)*((_QWORD *)a1 + 1);
  v3 = *v1;
  if ( !*v1 )
    return 0LL;
  v4 = *(_DWORD *)a1;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      if ( v5 != 1 )
        return 0LL;
      result = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)v3 + 56LL))(*v1, 1LL, 1LL);
      if ( (int)(result + 0x80000000) < 0 || (_DWORD)result == -2147467263 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 64LL))(v3);
        return 0LL;
      }
    }
    else
    {
      if ( (*((_BYTE *)v1 + 12) & 1) == 0 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 32LL))(*v1);
        *((_BYTE *)v1 + 12) |= 1u;
      }
      result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v3 + 40LL))(
                 v3,
                 *((unsigned int *)a1 + 4),
                 *((unsigned int *)v1 + 2));
      if ( (int)(result + 0x80000000) < 0 || (_DWORD)result == -2147467263 )
      {
        if ( *((_QWORD *)a1 + 2) == *((_DWORD *)v1 + 2) && (*((_BYTE *)v1 + 12) & 2) == 0 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 48LL))(v3);
          *((_BYTE *)v1 + 12) |= 2u;
        }
        return 0LL;
      }
    }
  }
  else
  {
    result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 24LL))(*v1);
    if ( (int)(result + 0x80000000) < 0 || (_DWORD)result == -2147467263 )
      return 0LL;
  }
  return result;
}
