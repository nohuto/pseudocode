/*
 * XREFs of RLedbatUpdateDelaySample
 * Callers:
 *     RLedbatDataReceive
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer
 */

unsigned __int32 __fastcall RLedbatUpdateDelaySample(__int64 a1, int a2)
{
  unsigned int v2; // r10d
  unsigned int v3; // edx
  unsigned int v4; // r9d
  unsigned int v5; // r11d
  unsigned int v6; // eax
  unsigned int v7; // r8d
  unsigned __int32 result; // eax
  __int64 v9; // rdx
  __int64 v10; // r9
  GUID v11; // [rsp+80h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 4LL * ((*(_BYTE *)(a1 + 64))++ & 3) + 68) = a2;
  v2 = *(_DWORD *)(a1 + 76);
  v3 = v2;
  v4 = *(_DWORD *)(a1 + 80);
  v5 = *(_DWORD *)(a1 + 68);
  v6 = v5;
  v7 = *(_DWORD *)(a1 + 72);
  if ( v2 >= v4 )
  {
    v3 = *(_DWORD *)(a1 + 80);
  }
  if ( v5 >= v7 )
  {
    v6 = *(_DWORD *)(a1 + 72);
  }
  if ( v6 >= v3 )
  {
    result = *(_DWORD *)(a1 + 80);
    if ( v2 < v4 )
    {
      result = *(_DWORD *)(a1 + 76);
    }
  }
  else
  {
    result = *(_DWORD *)(a1 + 72);
    if ( v5 < v7 )
    {
      result = *(_DWORD *)(a1 + 68);
    }
  }
  if ( result )
  {
    v9 = 68LL;
    if ( v5 >= v7 )
    {
      v9 = 72LL;
    }
    result = *(_DWORD *)(a1 + 76);
    if ( v2 >= v4 )
    {
      result = *(_DWORD *)(a1 + 80);
    }
    if ( *(_DWORD *)(a1 + v9) < result )
    {
      if ( v5 < v7 )
      {
        v7 = *(_DWORD *)(a1 + 68);
      }
    }
    else
    {
      v7 = *(_DWORD *)(a1 + 80);
      if ( v2 < v4 )
      {
        v7 = *(_DWORD *)(a1 + 76);
      }
    }
  }
  else
  {
    v7 = 1;
  }
  *(_DWORD *)(a1 + 84) = v7;
  if ( dword_14022C424 )
  {
    v10 = *(_QWORD *)(a1 + 120);
    if ( (!TcpipTraceFiltersExist || *(char *)(v10 + 804) < 0) && (unk_140236823 & 4) != 0 )
    {
      *(_QWORD *)v11.Data4 = 0LL;
      *(_QWORD *)&v11.Data1 = v10;
      return McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_RLEDBAT_STATE, &v11);
    }
  }
  return result;
}
