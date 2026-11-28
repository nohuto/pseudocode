/*
 * XREFs of ?IndexOfInternal@?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJPEAV?$GitStorageType@UIUnknown@@@detail@XWinRT@@IPEAUIUnknown@@PEAIPEAE@Z @ 0x180218A24
 * Callers:
 *     ?IndexOf@?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIUnknown@@PEAIPEAE@Z @ 0x180218870 (-IndexOf@-$Vector@PEAUIUnknown@@U-$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@.c)
 * Callees:
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIUnknown@@@detail@XWinRT@@QEAAJPEAPEAUIUnknown@@@Z @ 0x180091824 (-Localize@ReferencedGitCookie@-$GitStorageType@UIUnknown@@@detail@XWinRT@@QEAAJPEAPEAUIUnknown@@.c)
 *     ??$Destroy@UIUnknown@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIUnknown@@@Z @ 0x18009CD24 (--$Destroy@UIUnknown@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIUnknown@@@Z.c)
 *     ??$?RUIUnknown@@@InterfaceEquals@XWinRT@@QEBAJPEAUIUnknown@@0PEA_N@Z @ 0x180216640 (--$-RUIUnknown@@@InterfaceEquals@XWinRT@@QEBAJPEAUIUnknown@@0PEA_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>::IndexOfInternal(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 (__fastcall ***a4)(_QWORD, GUID *, __int64 *),
        unsigned int *a5,
        _BYTE *a6)
{
  int v9; // ebx
  unsigned int i; // edi
  __int64 v11; // rcx
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v13; // rcx
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-10h] BYREF
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp+30h] BYREF
  bool v17; // [rsp+70h] [rbp+40h] BYREF

  v16 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a1;
  v17 = 0;
  v9 = 0;
  for ( i = 0; i < a3 && v9 >= 0; ++i )
  {
    v16 = 0LL;
    v15 = 0LL;
    v9 = 0;
    v11 = *(_QWORD *)(a2 + 16LL * i);
    if ( (unsigned __int8)*(_DWORD *)(a2 + 16LL * i + 8) )
    {
      v9 = XWinRT::detail::GitStorageType<IUnknown>::ReferencedGitCookie::Localize(v11, &v15);
    }
    else
    {
      v15 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a2 + 16LL * i);
      if ( v11 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    }
    if ( v9 >= 0 )
    {
      v12 = v15;
      XWinRT::InterfaceLifetimeTraits::Destroy<IUnknown>((__int64 *)&v16);
      v16 = v12;
      v9 = XWinRT::InterfaceEquals::operator()<IUnknown>(v13, a4, v12, &v17);
      if ( v9 >= 0 && v17 )
      {
        *a6 = 1;
        *a5 = i;
        XWinRT::InterfaceLifetimeTraits::Destroy<IUnknown>((__int64 *)&v16);
        return (unsigned int)v9;
      }
    }
    XWinRT::InterfaceLifetimeTraits::Destroy<IUnknown>((__int64 *)&v16);
  }
  return (unsigned int)v9;
}
