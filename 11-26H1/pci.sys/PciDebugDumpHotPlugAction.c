/*
 * XREFs of PciDebugDumpHotPlugAction
 * Callers:
 *     PciDestroyHotPlugController
 *     PciEnableDisableHotPlugInterrupts
 *     PciProcessControllerActionQueue
 *     PciProcessHotPlugEvent
 *     PciStartHotPlugController
 * Callees:
 *     __security_check_cookie
 *     RtlStringCbVPrintfA
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qqD
 *     WPP_RECORDER_SF_s
 *     WPP_RECORDER_SF_sdssqs
 */

void PciDebugDumpHotPlugAction(__int64 a1, NTSTRSAFE_PCSTR pszFormat, ...)
{
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 **v5; // rax
  __int64 v6; // rbx
  __int64 *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rdi
  int *v10; // rbp
  const char *v11; // r8
  const char *v12; // rdx
  const char *v13; // rcx
  int MessageGuid; // [rsp+20h] [rbp-498h]
  char v15[8]; // [rsp+28h] [rbp-490h]
  char pszDest[1024]; // [rsp+70h] [rbp-448h] BYREF
  __int64 argList; // [rsp+4D0h] [rbp+18h] BYREF
  __int64 v18; // [rsp+4D8h] [rbp+20h]
  va_list va1; // [rsp+4E0h] [rbp+28h] BYREF
  va_list argLista; // [rsp+4D0h] [rbp+18h]

  va_start(va1, pszFormat);
  va_start(argLista, pszFormat);
  argList = va_arg(va1, _QWORD);
  v2 = argList;
  v18 = va_arg(va1, _QWORD);
  v3 = v18;
  if ( !PciEnableHotplugTracing )
  {
    return;
  }
  v5 = *(__int64 ***)(a1 + 16);
  v6 = 0LL;
  if ( v5 )
  {
    v7 = *v5;
    if ( v7 )
    {
      v8 = *v7;
      if ( v8 )
      {
        v6 = v8;
      }
    }
  }
  if ( pszFormat )
  {
    if ( RtlStringCbVPrintfA(pszDest, (size_t)pszFormat, pszFormat, argLista) < 0 )
    {
      return;
    }
    if ( v6 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      LOBYTE(pszFormat) = 4;
      WPP_RECORDER_SF_s(
        *(_QWORD *)(v6 + 1248),
        (__int64)pszFormat,
        2LL,
        12LL,
        (__int64)&WPP_e89ae3683e4e3d2b8f761ea66d4a4ede_Traceguids,
        (__int64)pszDest);
    }
  }
  if ( v6 )
  {
    if ( *(_QWORD *)(a1 + 24) )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_24;
      }
      if ( !PciSkipWppTracing[0] )
      {
        *(_DWORD *)&v15[4] = HIDWORD(a1);
        WPP_RECORDER_SF_qqD(*(PVOID *)(v6 + 1248), (__int64)pszFormat, v2, v3, MessageGuid);
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_24;
      }
      if ( !PciSkipWppTracing[0] )
      {
        *(_DWORD *)&v15[4] = HIDWORD(a1);
        WPP_RECORDER_SF_q(*(PVOID *)(v6 + 1248), 4u, 2u, 0xEu, (LPGUID)&WPP_e89ae3683e4e3d2b8f761ea66d4a4ede_Traceguids);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_(*(PVOID *)(v6 + 1248), 4u, 2u, 0xFu, (LPGUID)&WPP_e89ae3683e4e3d2b8f761ea66d4a4ede_Traceguids);
    }
  }
LABEL_24:
  v9 = 0LL;
  v10 = (int *)(a1 + 64);
  while ( *v10 )
  {
    if ( v6 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      v11 = "IN PROGRESS";
      if ( !*((_BYTE *)v10 + 16) )
      {
        v11 = File;
      }
      v12 = ">";
      v13 = "<";
      if ( (_DWORD)v9 != *(_DWORD *)(a1 + 56) )
      {
        v13 = " ";
        v12 = " ";
      }
      WPP_RECORDER_SF_sdssqs(
        *(PVOID *)(v6 + 1248),
        (__int64)v12,
        (__int64)v11,
        *v10,
        MessageGuid,
        v13,
        v9,
        v12,
        off_140040C70[*v10],
        *((_QWORD *)v10 + 1),
        v11);
    }
    v9 = (unsigned int)(v9 + 1);
    v10 += 6;
    if ( (unsigned int)v9 >= 6 )
    {
      if ( (_DWORD)v9 == 6 )
      {
        goto LABEL_37;
      }
      break;
    }
  }
  if ( *(_DWORD *)(a1 + 24 * v9 + 64) )
  {
    return;
  }
LABEL_37:
  if ( *(_DWORD *)(a1 + 56) == (_DWORD)v9
    && v6
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !PciSkipWppTracing[0] )
  {
    *(_DWORD *)v15 = v9;
    WPP_RECORDER_SF_d(
      *(PVOID *)(v6 + 1248),
      4u,
      2u,
      0x11u,
      (LPGUID)&WPP_e89ae3683e4e3d2b8f761ea66d4a4ede_Traceguids,
      *(_QWORD *)v15);
  }
}
