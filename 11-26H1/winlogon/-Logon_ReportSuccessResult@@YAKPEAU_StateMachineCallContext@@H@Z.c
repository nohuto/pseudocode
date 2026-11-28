/*
 * XREFs of ?Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140011AD0
 * Callers:
 *     ?WLGeneric_Logon_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400116D0 (-WLGeneric_Logon_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportSuccessResult_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007A210 (-WLGeneric_Logon_ReportSuccessResult_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?ReportResult@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@HPEAPEAGPEAW4_WLUI_CREDPROV_RESPONSE@@@Z @ 0x140011CFC (-ReportResult@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@HPEAPEAGPEAW4_WLUI_CREDPROV_.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x140012C60 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140012E60 (-ToResetTimeout@@YAKXZ.c)
 *     SignalManagerSetSignal @ 0x140013410 (SignalManagerSetSignal.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140015E40 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     UHHeapFree @ 0x140030520 (UHHeapFree.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ?ReleaseUIContext@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14004F0CC (-ReleaseUIContext@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x140099C6C (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

__int64 __fastcall Logon_ReportSuccessResult(struct _StateMachineCallContext *a1, unsigned int a2)
{
  __int64 v3; // rbx
  __int64 v4; // rax
  struct CUser *v5; // rsi
  unsigned int v6; // ecx
  const unsigned __int16 *String; // rdi
  unsigned __int16 *v8; // rbx
  const unsigned __int16 *v9; // rcx
  void *v10; // rbx
  __int64 result; // rax
  HANDLE ProcessHeap; // rax
  const unsigned __int16 *v13; // [rsp+30h] [rbp-78h] BYREF
  __int128 v14; // [rsp+40h] [rbp-68h] BYREF
  __int64 v15; // [rsp+50h] [rbp-58h]
  __int128 v16; // [rsp+60h] [rbp-48h] BYREF
  __int64 v17; // [rsp+70h] [rbp-38h]
  unsigned int v18; // [rsp+B0h] [rbp+8h] BYREF
  int v19; // [rsp+B8h] [rbp+10h] BYREF
  LPVOID lpMem; // [rsp+C0h] [rbp+18h] BYREF
  unsigned __int16 *v21; // [rsp+C8h] [rbp+20h] BYREF

  v3 = *((_QWORD *)a1 + 1);
  lpMem = 0LL;
  v19 = 0;
  v4 = 40LL;
  if ( !a2 )
    v4 = 32LL;
  v5 = *(struct CUser **)(v3 + v4);
  s_xLockoutData = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 78LL, &WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
  }
  v14 = 0LL;
  v15 = 0LL;
  ToSetTimeout(120000LL, &v14);
  ReportResult(v3, a2 != 0, a2, &lpMem, &v19);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 79LL, &WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
  }
  ToResetTimeout();
  ReleaseUIContext((struct _WLSM_GLOBAL_CONTEXT *)v3);
  v6 = *(_DWORD *)(v3 + 60);
  if ( v6 )
  {
    v18 = 0;
    v21 = 0LL;
    String = AllocAndLoadString(v6, v5);
    v13 = String;
    if ( String )
    {
      v8 = AllocAndLoadString(0x3E8u, v5);
      v21 = v8;
      v16 = 0LL;
      v17 = 0LL;
      ToSetTimeout(120000LL, &v16);
      v9 = (const unsigned __int16 *)&pPassword;
      if ( v8 )
        v9 = v8;
      WlDisplayMessage(v9, String, 0, &v18);
      ToResetTimeout();
      if ( v8 )
        UHHeapFree(&v21);
      UHHeapFree(&v13);
    }
  }
  v10 = lpMem;
  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v10);
  }
  result = 13LL;
  if ( qword_1400E1430 )
    return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_1400E1430);
  return result;
}
