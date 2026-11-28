/*
 * XREFs of _lambda_98001968265346eae3f46a3d4dabcd02_::__lambda_98001968265346eae3f46a3d4dabcd02_ @ 0x1804E0DA4
 * Callers:
 *     ??_G?$CTaskWrapper@V_lambda_98001968265346eae3f46a3d4dabcd02_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1804E1110 (--_G-$CTaskWrapper@V_lambda_98001968265346eae3f46a3d4dabcd02_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1804E1DF8 (-SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

unsigned int __fastcall lambda_98001968265346eae3f46a3d4dabcd02_::__lambda_98001968265346eae3f46a3d4dabcd02_(
        __int64 a1)
{
  __int64 v1; // rsi

  v1 = *(_QWORD *)(a1 + 16);
  if ( v1 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)(a1 + 8));
}
