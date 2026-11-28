/*
 * XREFs of ?WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z @ 0x14005132C
 * Callers:
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140076CB0 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WinMain @ 0x140094394 (WinMain.c)
 *     ?HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z @ 0x140097BDC (-HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z.c)
 * Callees:
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140015E40 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     UHHeapFree @ 0x140030520 (UHHeapFree.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x140099C6C (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

__int64 __fastcall WlDisplayMessageByResourceId(
        unsigned __int16 a1,
        unsigned __int16 a2,
        unsigned int a3,
        unsigned int *a4,
        struct CUser *a5)
{
  unsigned int v8; // edi
  unsigned __int16 *v9; // rbx
  unsigned __int16 *String; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int16 *v12; // [rsp+28h] [rbp-30h] BYREF

  v8 = 14;
  String = AllocAndLoadString(a2, a5);
  if ( String )
  {
    v12 = AllocAndLoadString(a1, a5);
    v9 = v12;
    v8 = WlDisplayMessage(v12, String, a3, a4);
    UHHeapFree((void **)&String);
    if ( v9 )
      UHHeapFree((void **)&v12);
  }
  return v8;
}
