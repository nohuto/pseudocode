/*
 * XREFs of ?Init@CServiceModule@@QEAAHPEAUHINSTANCE__@@KPEAPEAG@Z @ 0x180006140
 * Callers:
 *     ?ServiceMain@CServiceModule@@SAXKPEAPEAG@Z @ 0x18000AAD0 (-ServiceMain@CServiceModule@@SAXKPEAPEAG@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B044 (--2@YAPEAX_K@Z.c)
 *     wcscmp_0 @ 0x18000BF7E (wcscmp_0.c)
 *     WPP_SF_s @ 0x18001910C (WPP_SF_s.c)
 *     WPP_SF_sS @ 0x180019230 (WPP_SF_sS.c)
 */

__int64 __fastcall CServiceModule::Init(CServiceModule *this, HINSTANCE a2, unsigned int a3, unsigned __int16 **a4)
{
  CServiceModule *v6; // rcx
  unsigned int v7; // esi
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  CServiceModule *v11; // rcx
  __int64 *v12; // rbx
  __int64 v13; // rdi

  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      16LL,
      &WPP_f92a80a6990ada410fe535503f808926_Traceguids,
      "PENSERVICE_CServiceModule::Init");
    v6 = WPP_GLOBAL_Control;
  }
  v7 = 1;
  if ( v6 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 0x10) != 0 )
    WPP_SF_sS(
      *((_QWORD *)v6 + 2),
      17,
      (unsigned int)&WPP_f92a80a6990ada410fe535503f808926_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::Init",
      (__int64)L"TabletInputService");
  dword_180024910 = 16;
  hRecipient = 0LL;
  *(_OWORD *)&TokenHandle = 0LL;
  byte_180024940 = 0;
  qword_180024948 = 0LL;
  qword_180024950 = 0LL;
  qword_180024958 = 0LL;
  qword_180024920 = 0LL;
  dword_180024928 = 0;
  *(_OWORD *)&WaitHandle = 0LL;
  xmmword_180024970 = 0LL;
  qword_180024988 = 0LL;
  hEvent = 0LL;
  qword_1800249A8 = 0LL;
  qword_180024B20 = 0LL;
  qword_180024B28 = 0LL;
  qword_180024B30 = 0LL;
  dword_180024914 = 1;
  unk_180024918 = 129LL;
  v8 = operator new(0x228uLL);
  if ( v8 )
  {
    v8[1] = 0LL;
    v8[68] = L"TabTip";
    *((_DWORD *)v8 + 4) = 1;
    *((_WORD *)v8 + 10) = 0;
    *v8 = &CTabTipProcessInfo::`vftable';
  }
  else
  {
    v8 = 0LL;
  }
  qword_180024B20 = (__int64)v8;
  v9 = operator new(0x228uLL);
  if ( v9 )
  {
    v9[1] = 1LL;
    v9[68] = L"OobeTabtip";
    *((_DWORD *)v9 + 4) = 1;
    *((_WORD *)v9 + 10) = 0;
    *v9 = &COobeTabTipProcessInfo::`vftable';
  }
  else
  {
    v9 = 0LL;
  }
  qword_180024B28 = (__int64)v9;
  v10 = operator new(0x228uLL);
  if ( v10 )
  {
    v10[1] = 2LL;
    v10[68] = L"SystemTabtip";
    *((_DWORD *)v10 + 4) = 1;
    *((_WORD *)v10 + 10) = 0;
    *v10 = &CSystemTabTipProcessInfo::`vftable';
  }
  else
  {
    v10 = 0LL;
  }
  v11 = WPP_GLOBAL_Control;
  v12 = &qword_180024B20;
  qword_180024B30 = (__int64)v10;
  v13 = 3LL;
  do
  {
    if ( !*v12 )
    {
      v7 = 0;
      if ( v11 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 4) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)v11 + 2),
          18LL,
          &WPP_f92a80a6990ada410fe535503f808926_Traceguids,
          "PENSERVICE_CServiceModule::Init");
        v11 = WPP_GLOBAL_Control;
      }
    }
    ++v12;
    --v13;
  }
  while ( v13 );
  InitializeSListHead(&ListHead);
  if ( a3 >= 2 && !wcscmp_0(a4[1], L"TriggerStarted") )
    LODWORD(qword_180024948) = 1;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      19LL,
      &WPP_f92a80a6990ada410fe535503f808926_Traceguids,
      "PENSERVICE_CServiceModule::Init");
  return v7;
}
