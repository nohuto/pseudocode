/*
 * XREFs of ?SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z
 * Callers:
 *     ?_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ
 *     ?OnGroupZoom@CDefView@@UEAAJPEAUIItem@@@Z
 *     ?SHFireHelpEntryDataPoint@@YAXPEBG@Z
 *     ?SHTraceSQMStreamFour@@YAXPEBU_EVENT_DESCRIPTOR@@KKKKK@Z
 *     ?SQMMountIfEnabled@@YAXJPEAUIShellItemArray@@W4DISC_IMAGE_TYPE_FLAGS@@@Z
 *     _ShellExecuteRunApp
 * Callees:
 *     __security_check_cookie
 *     memset_0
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
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-D0h] BYREF
  int *v23; // [rsp+40h] [rbp-C0h]
  __int64 v24; // [rsp+48h] [rbp-B8h]
  int *v25; // [rsp+50h] [rbp-B0h]
  __int64 v26; // [rsp+58h] [rbp-A8h]
  unsigned int *v27; // [rsp+60h] [rbp-A0h]
  __int64 v28; // [rsp+68h] [rbp-98h]
  int v29; // [rsp+278h] [rbp+178h] BYREF
  unsigned int v30; // [rsp+288h] [rbp+188h] BYREF

  v30 = a4;
  v29 = a2;
  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, EventDescriptor) )
  {
    memset_0(&UserData.Size, 0, 0x1E8uLL);
    v6 = v30;
    UserData.Ptr = (ULONGLONG)&g_SHSqmGlobalSession;
    v7 = 0;
    v20 = 11;
    v23 = &v29;
    v25 = &v20;
    v27 = &v30;
    v21 = 0;
    v19 = 0;
    v18 = 48;
    *(_QWORD *)&UserData.Size = 16LL;
    v24 = 4LL;
    v26 = 4LL;
    v28 = 4LL;
    do
    {
      v8 = 3 * v7;
      *((_QWORD *)&UserData + 6 * v7 + 9) = 4LL;
      if ( v7 >= v6 )
      {
        *(&UserData.Ptr + 2 * (unsigned int)(v8 + 4)) = (ULONGLONG)&v21;
        v16 = 2LL * (unsigned int)(v8 + 5);
        v14 = -1LL;
        *(&UserData.Ptr + v16) = (ULONGLONG)&v19;
        *((_QWORD *)&UserData.Size + v16) = 4LL;
        do
        {
          ++v14;
        }
        while ( *((_WORD *)&v18 + v14) );
        v15 = &v18;
      }
      else
      {
        v9 = (int *)((char *)a3 + 132 * v7);
        *(&UserData.Ptr + 2 * (unsigned int)(v8 + 4)) = (ULONGLONG)v9;
        v10 = *v9;
        v11 = v9 + 1;
        if ( *v9 != 1 )
        {
          v11 = &v19;
        }
        v12 = v9 + 1;
        v13 = &v18;
        if ( v10 == 2 )
        {
          v13 = v12;
        }
        *(&UserData.Ptr + 2 * (unsigned int)(v8 + 5)) = (ULONGLONG)v11;
        v14 = -1LL;
        *((_QWORD *)&UserData.Size + 2 * (unsigned int)(v8 + 5)) = 4LL;
        do
        {
          ++v14;
        }
        while ( *((_WORD *)v13 + v14) );
        v15 = &v18;
        if ( v10 == 2 )
        {
          v15 = v12;
        }
      }
      ++v7;
      v17 = 2LL * (unsigned int)(v8 + 6);
      *(&UserData.Ptr + v17) = (ULONGLONG)v15;
      *(&UserData.Size + 2 * v17) = 2 * v14 + 2;
      *(&UserData.Reserved + 2 * v17) = 0;
    }
    while ( v7 < 9 );
    EtwEventWrite(Microsoft_Windows_Shell_Core_Provider_Context, EventDescriptor, 0x1Fu, &UserData);
  }
}
