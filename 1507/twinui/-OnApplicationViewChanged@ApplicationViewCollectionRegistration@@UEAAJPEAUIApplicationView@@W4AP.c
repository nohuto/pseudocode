/*
 * XREFs of ?OnApplicationViewChanged@ApplicationViewCollectionRegistration@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1804A5360
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall ApplicationViewCollectionRegistration::OnApplicationViewChanged(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  __int64 v4; // rdi

  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(*(_QWORD *)v4 + 24LL))(*(_QWORD *)(a1 + 16), a2, a3, a4);
  return 0LL;
}
