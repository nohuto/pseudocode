/*
 * XREFs of ?IndexOf@CObservableItemCollection@@UEAAJPEAUIInspectable@@PEAIPEAE@Z @ 0x1803A8590
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800A20F0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B6FFC (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C1920 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$As@UIUnknown@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803A2970 (--$As@UIUnknown@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIUnknown@.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803A49F0 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWea.c)
 *     ?GetAt@?$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@@@QEBAJ_KAEAVWeakRef@WRL@Microsoft@@@Z @ 0x1803A7334 (-GetAt@-$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V-$CSimpleArrayStandardCompareHelper@VWeakRe.c)
 *     WPP_SF_qqddd @ 0x1803AF214 (WPP_SF_qqddd.c)
 */

__int64 __fastcall CObservableItemCollection::IndexOf(
        CObservableItemCollection *this,
        struct IInspectable *a2,
        unsigned int *a3,
        unsigned __int8 *a4)
{
  int v4; // ebx
  unsigned int i; // edi
  Microsoft::WRL::Details::WeakReferenceImpl **v10; // rax
  Microsoft::WRL::Details::WeakReferenceImpl *v12; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v13[8]; // [rsp+48h] [rbp-28h] BYREF
  CSafeServiceSite *v14; // [rsp+50h] [rbp-20h] BYREF
  CSafeServiceSite *v15; // [rsp+58h] [rbp-18h] BYREF

  *a3 = 0;
  v4 = 0;
  *a4 = 0;
  if ( a2 )
  {
    v15 = 0LL;
    v14 = (CSafeServiceSite *)a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v14);
    v4 = Microsoft::WRL::ComPtr<IInspectable>::As<IUnknown>(&v14, &v15);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v14);
    if ( v4 >= 0 )
    {
      for ( i = 0; (unsigned __int64)i < *((_QWORD *)this + 33); ++i )
      {
        if ( *a4 || v4 < 0 )
          break;
        v12 = 0LL;
        v4 = CTSimpleFixedArray<Microsoft::WRL::WeakRef,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>>::GetAt(
               (_QWORD *)this + 32,
               i,
               &v12);
        if ( v4 >= 0 )
        {
          v14 = 0LL;
          v10 = (Microsoft::WRL::Details::WeakReferenceImpl **)AgileGitPtr::AgileGitPtr(
                                                                 (AgileGitPtr *)v13,
                                                                 (const struct AgileGitPtr *)&v12);
          v4 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IUnknown>>>(v10, &v14);
          if ( v4 >= 0 && v15 == v14 )
          {
            *a3 = i;
            *a4 = 1;
          }
          else
          {
            v4 = 0;
          }
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v14);
        }
        Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v12);
      }
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v15);
  }
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x40) != 0 )
    WPP_SF_qqddd(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), (_DWORD)a2, (_DWORD)a3, (_DWORD)this, (__int64)a2);
  return (unsigned int)v4;
}
