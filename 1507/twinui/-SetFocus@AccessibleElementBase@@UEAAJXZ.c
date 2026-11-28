/*
 * XREFs of ?SetFocus@AccessibleElementBase@@UEAAJXZ @ 0x1803A0E50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B98E4 (-_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall AccessibleElementBase::SetFocus(AccessibleElementBase *this, volatile int *a2)
{
  volatile int *v3; // rdx
  int Element; // ebx
  __int64 v5; // rdx
  volatile int *v6; // rdx
  void *v8; // [rsp+30h] [rbp+8h] BYREF
  CMultitaskingViewElementBase *v9; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0LL;
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((CMultitaskingViewElementBase **)&v8, a2);
  Element = AccessibleElementBase::_GetElement(
              (AccessibleElementBase *)((char *)this - 8),
              &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
              &v8);
  if ( Element >= 0 )
  {
    (*(void (__fastcall **)(void *, CMultitaskingViewElementBase **))(*(_QWORD *)v8 + 24LL))(v8, &v9);
    if ( v9 )
    {
      (*(void (__fastcall **)(CMultitaskingViewElementBase *, void *))(*(_QWORD *)v9 + 280LL))(v9, v8);
    }
    else
    {
      LOBYTE(v5) = 1;
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v8 + 288LL))(v8, v5);
    }
    Element = 0;
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v9, v6);
  }
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((CMultitaskingViewElementBase **)&v8, v3);
  return (unsigned int)Element;
}
