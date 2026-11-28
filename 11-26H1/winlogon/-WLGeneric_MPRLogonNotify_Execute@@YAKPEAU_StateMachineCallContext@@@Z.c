/*
 * XREFs of ?WLGeneric_MPRLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003A590
 * Callers:
 *     <none>
 * Callees:
 *     SignalManagerSetSignal @ 0x140013410 (SignalManagerSetSignal.c)
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14003A688 (-MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 */

__int64 __fastcall WLGeneric_MPRLogonNotify_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v1; // rbx
  __int64 v2; // rbx
  __int64 v3; // rcx
  _BYTE *v4; // rax
  __int64 v5; // rdx
  __int64 result; // rax

  v1 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 37LL, &WPP_1178caa762b53a09c1fdba93237dd650_Traceguids);
  }
  MprLogonNotifyHelper(v1, 0);
  v2 = *(_QWORD *)v1;
  v3 = *(_QWORD *)(v2 + 112);
  if ( v3 )
  {
    v4 = *(_BYTE **)(v3 + 16);
    if ( v4 )
    {
      v5 = *(unsigned int *)(v3 + 8);
      if ( (_DWORD)v5 )
      {
        do
        {
          *v4++ = 0;
          --v5;
        }
        while ( v5 );
      }
      VirtualUnlock(*(LPVOID *)(*(_QWORD *)(v2 + 112) + 16LL), *(unsigned int *)(*(_QWORD *)(v2 + 112) + 8LL));
      VirtualFree(*(LPVOID *)(*(_QWORD *)(v2 + 112) + 16LL), 0LL, 0x8000u);
    }
    HeapFree(*(HANDLE *)(v2 + 8), 0, *(LPVOID *)(v2 + 112));
    *(_QWORD *)(v2 + 112) = 0LL;
  }
  result = 13LL;
  if ( qword_1400E1430 )
    return SignalManagerSetSignal(
             *(PRTL_CRITICAL_SECTION *)qword_1400E1430,
             0,
             **(_QWORD **)(qword_1400E1430 + 32),
             0LL);
  return result;
}
