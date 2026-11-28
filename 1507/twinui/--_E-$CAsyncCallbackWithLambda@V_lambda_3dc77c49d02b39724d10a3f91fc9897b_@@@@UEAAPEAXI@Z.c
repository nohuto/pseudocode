/*
 * XREFs of ??_E?$CAsyncCallbackWithLambda@V_lambda_3dc77c49d02b39724d10a3f91fc9897b_@@@@UEAAPEAXI@Z @ 0x18005C910
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAsyncCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180036FE0 (-Release@-$RuntimeClass@U-$InterfaceList@UIAsyncCallback@@U-$InterfaceList@VFtmBase@WRL@Microsof.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAsyncCallbackWithLambda<_lambda_3dc77c49d02b39724d10a3f91fc9897b_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  __int64 v3; // rsi

  *(_DWORD *)(a1 + 36) = -1073741823;
  v3 = *(_QWORD *)(a1 + 24);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 24) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
