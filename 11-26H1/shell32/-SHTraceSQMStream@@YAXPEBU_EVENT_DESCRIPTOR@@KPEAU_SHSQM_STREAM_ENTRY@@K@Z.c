/*
 * XREFs of ?SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z @ 0x1802C58DC
 * Callers:
 *     ?SHFireHelpEntryDataPoint@@YAXPEBG@Z @ 0x1802C5640 (-SHFireHelpEntryDataPoint@@YAXPEBG@Z.c)
 *     ?OnGroupZoom@CDefView@@UEAAJPEAUIItem@@@Z @ 0x180340440 (-OnGroupZoom@CDefView@@UEAAJPEAUIItem@@@Z.c)
 *     ?SHTraceSQMStreamFour@@YAXPEBU_EVENT_DESCRIPTOR@@KKKKK@Z @ 0x1803A4E14 (-SHTraceSQMStreamFour@@YAXPEBU_EVENT_DESCRIPTOR@@KKKKK@Z.c)
 *     ?SQMMountIfEnabled@@YAXJPEAUIShellItemArray@@W4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x1804786C0 (-SQMMountIfEnabled@@YAXJPEAUIShellItemArray@@W4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ @ 0x1804D6F1C (-_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ.c)
 *     _ShellExecuteRunApp @ 0x180584A4C (_ShellExecuteRunApp.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

void __fastcall SHTraceSQMStream(
        PCEVENT_DESCRIPTOR EventDescriptor,
        int a2,
        struct _SHSQM_STREAM_ENTRY *a3,
        unsigned int a4)
{
  unsigned int v6; // r14d
  unsigned int v7; // r8d
  int v8; // r10d
  int *v9; // rax
  int v10; // r11d
  int *v11; // rdx
  int *v12; // rdi
  int *v13; // rax
  __int64 v14; // rdx
  int *v15; // r9
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // [rsp+20h] [rbp-E0h] BYREF
  int v19; // [rsp+24h] [rbp-DCh] BYREF
  int v20; // [rsp+28h] [rbp-D8h] BYREF
  int v21; // [rsp+2Ch] [rbp-D4h] BYREF
  GUID *v22; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v23[61]; // [rsp+38h] [rbp-C8h] BYREF
  int v24; // [rsp+278h] [rbp+178h] BYREF
  unsigned int v25; // [rsp+288h] [rbp+188h] BYREF

  v25 = a4;
  v24 = a2;
  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, EventDescriptor) )
  {
    memset_0(v23, 0, sizeof(v23));
    v6 = v25;
    v22 = &g_SHSqmGlobalSession;
    v7 = 0;
    v20 = 11;
    v23[1] = &v24;
    v23[3] = &v20;
    v23[5] = &v25;
    v21 = 0;
    v19 = 0;
    v18 = 48;
    v23[0] = 16LL;
    v23[2] = 4LL;
    v23[4] = 4LL;
    v23[6] = 4LL;
    do
    {
      v8 = 3 * v7;
      v23[6 * v7 + 8] = 4LL;
      if ( v7 >= v6 )
      {
        v23[2 * (unsigned int)(v8 + 4) - 1] = &v21;
        v16 = 2LL * (unsigned int)(v8 + 5);
        v14 = -1LL;
        v23[v16 - 1] = &v19;
        v23[v16] = 4LL;
        do
          ++v14;
        while ( *((_WORD *)&v18 + v14) );
        v15 = &v18;
      }
      else
      {
        v9 = (int *)((char *)a3 + 132 * v7);
        v23[2 * (unsigned int)(v8 + 4) - 1] = v9;
        v10 = *v9;
        v11 = v9 + 1;
        if ( *v9 != 1 )
          v11 = &v19;
        v12 = v9 + 1;
        v13 = &v18;
        if ( v10 == 2 )
          v13 = v12;
        v23[2 * (unsigned int)(v8 + 5) - 1] = v11;
        v14 = -1LL;
        v23[2 * (unsigned int)(v8 + 5)] = 4LL;
        do
          ++v14;
        while ( *((_WORD *)v13 + v14) );
        v15 = &v18;
        if ( v10 == 2 )
          v15 = v12;
      }
      ++v7;
      v17 = 2LL * (unsigned int)(v8 + 6);
      v23[v17 - 1] = v15;
      LODWORD(v23[v17]) = 2 * v14 + 2;
      HIDWORD(v23[v17]) = 0;
    }
    while ( v7 < 9 );
    EtwEventWrite(Microsoft_Windows_Shell_Core_Provider_Context, EventDescriptor, 0x1Fu, (PEVENT_DATA_DESCRIPTOR)&v22);
  }
}
