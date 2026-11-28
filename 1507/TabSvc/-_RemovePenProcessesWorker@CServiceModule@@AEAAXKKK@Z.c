/*
 * XREFs of ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z @ 0x1800029AC
 * Callers:
 *     ?OnConsoleConnect@CServiceModule@@QEAAXK@Z @ 0x180002848 (-OnConsoleConnect@CServiceModule@@QEAAXK@Z.c)
 *     ?OnSessionLogoff@CServiceModule@@QEAAXK@Z @ 0x180002930 (-OnSessionLogoff@CServiceModule@@QEAAXK@Z.c)
 *     ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x180018BB8 (-ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 * Callees:
 *     ?Stop@CPenProcess@@QEAAHXZ @ 0x180001A24 (-Stop@CPenProcess@@QEAAHXZ.c)
 *     ?Release@CPenProcess@@QEAAKXZ @ 0x180002BCC (-Release@CPenProcess@@QEAAKXZ.c)
 *     _guard_check_icall_nop @ 0x18000B930 (_guard_check_icall_nop.c)
 *     memcpy_0 @ 0x18000BF66 (memcpy_0.c)
 *     wcscmp_0 @ 0x18000BF7E (wcscmp_0.c)
 *     WPP_SF_s @ 0x18001910C (WPP_SF_s.c)
 *     ?Relinquish@CPenProcess@@QEAAHXZ @ 0x180019DA8 (-Relinquish@CPenProcess@@QEAAHXZ.c)
 */

void __fastcall CServiceModule::_RemovePenProcessesWorker(CServiceModule *this, char a2, char a3, int a4)
{
  CServiceModule *v7; // rcx
  bool v8; // dl
  bool v9; // al
  char v10; // r13
  bool v11; // r15
  bool v12; // r12
  __int64 v13; // r14
  BOOL v14; // r11d
  char v15; // bl
  __int64 v16; // rdi
  _QWORD *v17; // rsi
  int v18; // r10d
  int v19; // ecx
  unsigned int v20; // r8d
  __int64 v21; // rdx
  __int64 v22; // rcx
  BOOL v23; // [rsp+70h] [rbp+8h]
  bool v24; // [rsp+78h] [rbp+10h]
  char v25; // [rsp+80h] [rbp+18h]

  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      50LL,
      &WPP_f92a80a6990ada410fe535503f808926_Traceguids,
      "PENSERVICE_CServiceModule::_RemovePenProcessesWorker");
    v7 = WPP_GLOBAL_Control;
  }
  v8 = (a3 & 2) != 0;
  v24 = v8;
  v9 = (a3 & 4) != 0;
  v25 = a2 & 1;
  v10 = a3 & 1;
  v11 = (a3 & 8) != 0;
  v12 = (a2 & 2) != 0;
  v13 = 0LL;
  if ( *((_DWORD *)this + 91) )
  {
    v14 = v9;
    v23 = v9;
    while ( 1 )
    {
      v15 = 0;
      v16 = (unsigned int)v13;
      v17 = *(_QWORD **)(*((_QWORD *)this + 44) + 8 * v13);
      v18 = *((_DWORD *)v17 + 8);
      if ( v10 )
      {
        v20 = *((_DWORD *)this + 67);
        v21 = 0LL;
        if ( v20 )
        {
          while ( 1 )
          {
            v22 = *(_QWORD *)(*((_QWORD *)this + 32) + 8 * v21);
            if ( *(_DWORD *)(v22 + 4) == v18 )
              break;
            v21 = (unsigned int)(v21 + 1);
            if ( (unsigned int)v21 >= v20 )
              goto LABEL_31;
          }
          v15 = *(_BYTE *)(v22 + 8);
        }
LABEL_31:
        v8 = v24;
      }
      if ( v14 != (v18 == a4)
        || v8 && wcscmp_0((const wchar_t *)v17 + 279, L"Default")
        || v10 && (*(_DWORD *)(*v17 + 12LL) || v15) )
      {
        goto LABEL_25;
      }
      if ( v11 )
      {
        if ( !(*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)*v17 + 48LL))(*v17) )
          goto LABEL_25;
        v16 = (unsigned int)v13;
      }
      if ( v25 && *((_DWORD *)v17 + 270) == 1 )
        CPenProcess::Stop((HANDLE *)v17);
      if ( v12 )
        CPenProcess::Relinquish((CPenProcess *)v17);
      if ( *((_DWORD *)v17 + 270) != 1 )
      {
        v19 = *((_DWORD *)this + 91);
        if ( (unsigned int)v13 < v19 - 1 )
          memcpy_0(
            (void *)(*((_QWORD *)this + 44) + 8 * v16),
            (const void *)(*((_QWORD *)this + 44) + 8LL * (unsigned int)(v13 + 1)),
            (unsigned int)(8 * (v19 - v13) - 8));
        --*((_DWORD *)this + 91);
        CPenProcess::Release((CPenProcess *)v17);
        goto LABEL_23;
      }
LABEL_25:
      v13 = (unsigned int)(v13 + 1);
LABEL_23:
      v8 = v24;
      v14 = v23;
      if ( (unsigned int)v13 >= *((_DWORD *)this + 91) )
      {
        v7 = WPP_GLOBAL_Control;
        break;
      }
    }
  }
  if ( v7 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v7 + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)v7 + 2),
      51LL,
      &WPP_f92a80a6990ada410fe535503f808926_Traceguids,
      "PENSERVICE_CServiceModule::_RemovePenProcessesWorker");
}
