/*
 * XREFs of DpiFdoAddPdoToPdoList
 * Callers:
 *     DpiPdoAddPdo
 * Callees:
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     __security_check_cookie
 */

char __fastcall DpiFdoAddPdoToPdoList(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rax
  NTSTATUS v4; // eax
  __int64 InputBuffer; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+38h] [rbp-20h]

  v2 = *(_QWORD **)(a1 + 3792);
  if ( *v2 != a1 + 3784 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)a2 = a1 + 3784;
  *(_QWORD *)(a2 + 8) = v2;
  *v2 = a2;
  *(_QWORD *)(a1 + 3792) = a2;
  ++*(_DWORD *)(a1 + 3800);
  if ( *(_DWORD *)(a2 + 496) == 1 )
  {
    ++*(_DWORD *)(a1 + 3804);
    LOBYTE(v2) = IsInternalVideoOutput(*(enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)(*(_QWORD *)(a2 + 936) + 4LL));
    if ( !(_BYTE)v2 )
    {
      KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
      if ( !dword_14016B570++ )
      {
        v7 = 1;
        InputBuffer = 23LL;
        v4 = ZwPowerInformation(PowerInformationInternal, &InputBuffer, 0xCu, 0LL, 0);
        if ( v4 < 0 )
        {
          WdLogSingleEntry1(2LL, v4);
          WdLogGlobalForLineNumber = 409;
        }
      }
      LOBYTE(v2) = KeReleaseMutex(&Object, 0);
    }
  }
  return (char)v2;
}
