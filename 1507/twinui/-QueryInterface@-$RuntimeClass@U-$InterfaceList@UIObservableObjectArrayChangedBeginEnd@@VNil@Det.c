/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIObservableObjectArrayChangedBeginEnd@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800AEA60
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChangedBeginEnd,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        __int64 *a1,
        __int64 a2,
        __int64 **a3)
{
  unsigned int v3; // edi
  __int64 v4; // r9
  __int64 v7; // rax

  v3 = 0;
  v4 = a2;
  *a3 = 0LL;
  if ( !*(_DWORD *)a2
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    *a3 = a1;
    v7 = *a1;
LABEL_10:
    (*(void (__fastcall **)(__int64 *, __int64, __int64 **, __int64))(v7 + 8))(a1, a2, a3, v4);
    return v3;
  }
  if ( InlineIsEqualGUID((const GUID *)a2, &GUID_244acd27_00e4_4d5b_95a1_a278d13d8457) )
  {
    *a3 = a1;
    v7 = *a1;
    goto LABEL_10;
  }
  return (unsigned int)-2147467262;
}
