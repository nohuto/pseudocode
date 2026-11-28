/*
 * XREFs of ?GetSelection@AccessibleElementBase@@UEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x1803A0960
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ECCEC (-InternalRelease@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B98E4 (-_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall AccessibleElementBase::GetSelection(AccessibleElementBase *this, struct tagSAFEARRAY **a2)
{
  volatile int *v4; // rdx
  int Element; // ebx
  volatile int *v6; // rdx
  CMultitaskingViewElementBase *v7; // rdi
  HRESULT v8; // eax
  __int64 v9; // rdx
  SAFEARRAY *v10; // rax
  __int64 v11; // r9
  volatile int *v12; // rdx
  volatile int *v13; // rdx
  SAFEARRAY *Vector; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+20h]
  LONG rgIndices; // [rsp+50h] [rbp+28h] BYREF
  void *pv; // [rsp+58h] [rbp+30h] BYREF
  CMultitaskingViewElementBase *v19; // [rsp+60h] [rbp+38h] BYREF
  void *v20; // [rsp+68h] [rbp+40h] BYREF

  *a2 = 0LL;
  v20 = 0LL;
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(
    (CMultitaskingViewElementBase **)&v20,
    (volatile int *)a2);
  Element = AccessibleElementBase::_GetElement(
              (AccessibleElementBase *)((char *)this - 32),
              &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
              &v20);
  if ( Element >= 0 )
  {
    (*(void (__fastcall **)(void *, CMultitaskingViewElementBase **))(*(_QWORD *)v20 + 328LL))(v20, &v19);
    if ( !v19
      || !(*(unsigned __int8 (__fastcall **)(CMultitaskingViewElementBase *))(*(_QWORD *)v19 + 152LL))(v19)
      || !(*(unsigned __int8 (__fastcall **)(CMultitaskingViewElementBase *))(*(_QWORD *)v19 + 168LL))(v19) )
    {
      Vector = SafeArrayCreateVector(0xDu, 0, 0);
      *a2 = Vector;
      if ( Vector )
      {
        Element = 0;
      }
      else
      {
        Element = -2147024882;
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x14F,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
          (const char *)0x8007000ELL);
      }
      goto LABEL_18;
    }
    pv = 0LL;
    v7 = v19;
    Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease((_QWORD **)&pv, v6);
    v8 = (*(__int64 (__fastcall **)(CMultitaskingViewElementBase *, GUID *, void **))(*(_QWORD *)v7 + 368LL))(
           v7,
           &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
           &pv);
    Element = v8;
    if ( v8 >= 0 )
    {
      v10 = SafeArrayCreateVector(0xDu, 0, 1u);
      *a2 = v10;
      if ( !v10 )
      {
        Element = -2147024882;
        v9 = 343LL;
        v11 = 2147942414LL;
LABEL_12:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v9,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
          (const char *)v11);
LABEL_14:
        Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease((_QWORD **)&pv, v12);
LABEL_18:
        Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v19, v13);
        goto LABEL_19;
      }
      rgIndices = 0;
      v8 = SafeArrayPutElement(v10, &rgIndices, pv);
      Element = v8;
      if ( v8 >= 0 )
      {
        pv = 0LL;
        Element = 0;
        goto LABEL_14;
      }
      v9 = 346LL;
    }
    else
    {
      v9 = 340LL;
    }
    v11 = (unsigned int)v8;
    goto LABEL_12;
  }
LABEL_19:
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((CMultitaskingViewElementBase **)&v20, v4);
  return (unsigned int)Element;
}
