/*
 * XREFs of ?Invoke@AccessibleElementBase@@UEAAJXZ @ 0x1803A0B20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B98E4 (-_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall AccessibleElementBase::Invoke(AccessibleElementBase *this, volatile int *a2)
{
  volatile int *v3; // rdx
  int Element; // ebx
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((CMultitaskingViewElementBase **)&v6, a2);
  Element = AccessibleElementBase::_GetElement(
              (AccessibleElementBase *)((char *)this - 24),
              &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
              &v6);
  if ( Element >= 0 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 304LL))(v6);
    Element = 0;
  }
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((CMultitaskingViewElementBase **)&v6, v3);
  return (unsigned int)Element;
}
