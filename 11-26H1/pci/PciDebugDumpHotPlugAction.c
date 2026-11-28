/*
 * XREFs of PciDebugDumpHotPlugAction @ 0x140014AB0
 * Callers:
 *     PciProcessControllerActionQueue @ 0x1400147C0 (PciProcessControllerActionQueue.c)
 *     PciEnableDisableHotPlugInterrupts @ 0x140014940 (PciEnableDisableHotPlugInterrupts.c)
 *     PciProcessHotPlugEvent @ 0x1400153FC (PciProcessHotPlugEvent.c)
 *     PciDestroyHotPlugController @ 0x14001EE90 (PciDestroyHotPlugController.c)
 *     PciStartHotPlugController @ 0x140034504 (PciStartHotPlugController.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x14000BFC0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x1400177D8 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x14001BBC0 (WPP_RECORDER_SF_d_ea_14001BBC0.c)
 *     RtlStringCbVPrintfA @ 0x140026C14 (RtlStringCbVPrintfA.c)
 *     WPP_RECORDER_SF_qqD @ 0x1400348E8 (WPP_RECORDER_SF_qqD.c)
 *     WPP_RECORDER_SF_s @ 0x1400349E4 (WPP_RECORDER_SF_s_ea_1400349E4.c)
 *     WPP_RECORDER_SF_sdssqs @ 0x140034B40 (WPP_RECORDER_SF_sdssqs.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 */

void PciDebugDumpHotPlugAction(__int64 a1, const char *a2, ...)
{
  int v2; // r8d
  int v3; // r9d
  __int64 **v5; // rax
  __int64 v6; // rbx
  __int64 *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rdi
  int *v10; // rbp
  const char *v11; // r8
  const char *v12; // rdx
  const char *v13; // rcx
  int v14; // [rsp+20h] [rbp-498h]
  char pszDest[1024]; // [rsp+70h] [rbp-448h] BYREF
  __int64 argList; // [rsp+4D0h] [rbp+18h] BYREF
  va_list argLista; // [rsp+4D0h] [rbp+18h]
  __int64 v18; // [rsp+4D8h] [rbp+20h]
  va_list va1; // [rsp+4E0h] [rbp+28h] BYREF

  va_start(va1, a2);
  va_start(argLista, a2);
  argList = va_arg(va1, _QWORD);
  v2 = argList;
  v18 = va_arg(va1, _QWORD);
  v3 = v18;
  if ( !BYTE1(WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters) )
    return;
  v5 = *(__int64 ***)(a1 + 16);
  v6 = 0LL;
  if ( v5 )
  {
    v7 = *v5;
    if ( v7 )
    {
      v8 = *v7;
      if ( v8 )
        v6 = v8;
    }
  }
  if ( a2 )
  {
    if ( RtlStringCbVPrintfA(pszDest, (size_t)a2, a2, argLista) < 0 )
      return;
    if ( v6
      && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      LOBYTE(a2) = 4;
      WPP_RECORDER_SF_s(
        *(_QWORD *)(v6 + 1248),
        (_DWORD)a2,
        2,
        12,
        (__int64)&WPP_e89ae3683e4e3d2b8f761ea66d4a4ede_Traceguids,
        (__int64)pszDest);
    }
  }
  if ( v6 )
  {
    if ( *(_QWORD *)(a1 + 24) )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_24;
      if ( !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
        WPP_RECORDER_SF_qqD(
          *(_QWORD *)(v6 + 1248),
          (_DWORD)a2,
          v2,
          v3,
          v14,
          a1,
          *(_QWORD *)(a1 + 24),
          **(_DWORD **)(a1 + 24));
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_24;
      if ( !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        LOBYTE(a2) = 4;
        WPP_RECORDER_SF_q(
          *(_QWORD *)(v6 + 1248),
          (_DWORD)a2,
          2,
          14,
          (__int64)&WPP_e89ae3683e4e3d2b8f761ea66d4a4ede_Traceguids,
          a1);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      LOBYTE(a2) = 4;
      WPP_RECORDER_SF_(
        *(_QWORD *)(v6 + 1248),
        (_DWORD)a2,
        2,
        15,
        (__int64)&WPP_e89ae3683e4e3d2b8f761ea66d4a4ede_Traceguids);
    }
  }
LABEL_24:
  v9 = 0LL;
  v10 = (int *)(a1 + 64);
  while ( *v10 )
  {
    if ( v6
      && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      v11 = "IN PROGRESS";
      if ( !*((_BYTE *)v10 + 16) )
        v11 = File;
      v12 = ">";
      v13 = "<";
      if ( (_DWORD)v9 != *(_DWORD *)(a1 + 56) )
      {
        v13 = " ";
        v12 = " ";
      }
      WPP_RECORDER_SF_sdssqs(
        *(_QWORD *)(v6 + 1248),
        (_DWORD)v12,
        (_DWORD)v11,
        *v10,
        v14,
        (__int64)v13,
        v9,
        (__int64)v12,
        (__int64)off_140040C70[*v10],
        *((_QWORD *)v10 + 1),
        (__int64)v11);
    }
    v9 = (unsigned int)(v9 + 1);
    v10 += 6;
    if ( (unsigned int)v9 >= 6 )
    {
      if ( (_DWORD)v9 == 6 )
        goto LABEL_37;
      break;
    }
  }
  if ( *(_DWORD *)(a1 + 24 * v9 + 64) )
    return;
LABEL_37:
  if ( *(_DWORD *)(a1 + 56) == (_DWORD)v9
    && v6
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(v6 + 1248),
      (_DWORD)a2,
      2,
      17,
      (__int64)&WPP_e89ae3683e4e3d2b8f761ea66d4a4ede_Traceguids,
      v9);
  }
}
