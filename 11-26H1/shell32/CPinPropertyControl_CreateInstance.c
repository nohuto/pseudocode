/*
 * XREFs of CPinPropertyControl_CreateInstance @ 0x18047BFE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Attach@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CMarshaledInterface@@@Z @ 0x18005E6C8 (-Attach@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CM.c)
 *     ??0CPropertyControlBase@@IEAA@HH@Z @ 0x18013ACE0 (--0CPropertyControlBase@@IEAA@HH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPinPropertyControl_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  CPropertyControlBase *v5; // rax
  CPropertyControlBase *v6; // rbx
  unsigned int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 (__fastcall ***v13)(_QWORD, __int64, _QWORD *); // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v13 = 0LL;
  v5 = (CPropertyControlBase *)operator new(0x160uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    CPropertyControlBase::CPropertyControlBase(v5);
    *(_QWORD *)v6 = &CPinPropertyControl::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v6 + 2) = &CPinPropertyControl::`vftable'{for `IAccessible'};
    *((_QWORD *)v6 + 3) = &CPathPropertyControl::`vftable'{for `IOleWindow'};
    *((_QWORD *)v6 + 4) = &CPathPropertyControl::`vftable'{for `IEnumVARIANT'};
    *((_QWORD *)v6 + 7) = &CStaticPropertyControl::`vftable'{for `IInputObject'};
    *((_QWORD *)v6 + 8) = &CPathPropertyControl::`vftable'{for `IPropertyControl'};
    *((_QWORD *)v6 + 9) = &CPinPropertyControl::`vftable'{for `IDrawPropertyControl'};
    *((_BYTE *)v6 + 328) = 0;
    *((_QWORD *)v6 + 42) = 0LL;
    *((_QWORD *)v6 + 43) = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::Attach(
    (__int64 *)&v13,
    ((unsigned __int64)v6 + 72) & -(__int64)(v6 != 0LL));
  if ( v13 )
  {
    v10 = (**v13)(v13, a2, a3);
    v7 = v10;
    if ( v10 >= 0 )
    {
      v7 = 0;
      goto LABEL_10;
    }
    v8 = (unsigned int)v10;
    v9 = 50LL;
  }
  else
  {
    v7 = -2147024882;
    v8 = 2147942414LL;
    v9 = 49LL;
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v9, (int)"shell\\shell32\\pincontrol.cpp", (const char *)v8);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return v7;
}
