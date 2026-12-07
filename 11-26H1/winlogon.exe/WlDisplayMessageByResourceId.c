/*
 * XREFs of ?WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z
 * Callers:
 *     ?HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     WinMain
 * Callees:
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z
 *     UHHeapFree
 */

__int64 __fastcall WlDisplayMessageByResourceId(
        unsigned __int16 a1,
        unsigned __int16 a2,
        int a3,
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
    v8 = WlDisplayMessage((const char *)v12, (const char *)String, a3, a4);
    UHHeapFree((void **)&String);
    if ( v9 )
    {
      UHHeapFree((void **)&v12);
    }
  }
  return v8;
}
