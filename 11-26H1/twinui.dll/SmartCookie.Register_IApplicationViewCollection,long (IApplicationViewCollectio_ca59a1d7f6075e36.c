/*
 * XREFs of ??$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVCSharePickerExperienceManager@@@SmartCookie@@QEAAJPEAUIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVCSharePickerExperienceManager@@@Z
 * Callers:
 *     ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ
 * Callees:
 *     ??$?4V_lambda_ecb0b1b44dfb4926efb61f8e9c2d935f_@@X@?$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$QEAV_lambda_ecb0b1b44dfb4926efb61f8e9c2d935f_@@@Z
 *     ??_9IPropertyValue@Foundation@Windows@@$BGA@AA
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SmartCookie::Register<IApplicationViewCollection,long (IApplicationViewCollection::*)(IApplicationViewChangeListener *,unsigned long *),long (IApplicationViewCollection::*)(unsigned long),CSharePickerExperienceManager *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5)
{
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *(_DWORD *)(a1 + 120) )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 41LL, (__int64)"shell\\inc\\SmartCookie.h", (const char *)0x8007139FLL);
    return 2147947423LL;
  }
  else
  {
    v8 =  Windows::Foundation::IPropertyValue::`vcall'{96,{flat}}(
           a2,
           (a5 + 16) & ((unsigned __int128)-(__int128)a5 >> 64));
    v9 = v8;
    if ( v8 >= 0 )
    {
      if ( a2 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      }
      v10[0] = a2;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v10);
      v10[1] = (__int64) Windows::Foundation::IPropertyValue::`vcall'{104,{flat}};
      wistd::function<long (unsigned long)>::operator=<_lambda_ecb0b1b44dfb4926efb61f8e9c2d935f_,void>(
        (_QWORD *)a1,
        v10);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v10);
      if ( a2 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
      }
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        42LL,
        (__int64)"shell\\inc\\SmartCookie.h",
        (const char *)(unsigned int)v8);
      return v9;
    }
  }
}
