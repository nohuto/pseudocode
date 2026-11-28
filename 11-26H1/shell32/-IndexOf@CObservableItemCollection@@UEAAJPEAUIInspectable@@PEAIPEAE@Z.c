/*
 * XREFs of ?IndexOf@CObservableItemCollection@@UEAAJPEAUIInspectable@@PEAIPEAE@Z @ 0x180379FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18005F08C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x180374614 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Mic.c)
 *     ??$As@UIUnknown@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@12@@Z @ 0x180374790 (--$As@UIUnknown@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIUnknown@.c)
 *     ?GetAt@?$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@@@QEBAJ_KAEAVWeakRef@WRL@Microsoft@@@Z @ 0x180378788 (-GetAt@-$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V-$CSimpleArrayStandardCompareHelper@VWeakRe.c)
 *     WPP_SF_qqddd @ 0x180380A0C (WPP_SF_qqddd.c)
 */

__int64 __fastcall CObservableItemCollection::IndexOf(
        CObservableItemCollection *this,
        struct IInspectable *a2,
        unsigned int *a3,
        unsigned __int8 *a4)
{
  unsigned int v4; // edi
  int v9; // ebx
  __int64 v11; // [rsp+40h] [rbp-38h] BYREF
  struct IInspectable *v12; // [rsp+48h] [rbp-30h] BYREF
  __int64 v13; // [rsp+50h] [rbp-28h] BYREF
  __int64 v14; // [rsp+58h] [rbp-20h] BYREF

  v4 = 0;
  *a3 = 0;
  *a4 = 0;
  v9 = 0;
  if ( a2 )
  {
    v14 = 0LL;
    v12 = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v12);
    v9 = Microsoft::WRL::ComPtr<IInspectable>::As<IUnknown>(
           (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v12,
           &v14);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    if ( v9 >= 0 && *((_QWORD *)this + 36) )
    {
      do
      {
        if ( *a4 || v9 < 0 )
          break;
        v11 = 0LL;
        v9 = CTSimpleFixedArray<Microsoft::WRL::WeakRef,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>>::GetAt(
               (_QWORD *)this + 35,
               v4,
               &v11);
        if ( v9 >= 0 )
        {
          v13 = 0LL;
          v12 = 0LL;
          v9 = Microsoft::WRL::WeakRef::As<IInspectable>((Microsoft::WRL::WeakRef *)&v11, &v12);
          if ( v9 >= 0 )
          {
            if ( v12 )
              v9 = Microsoft::WRL::ComPtr<IInspectable>::As<IUnknown>(
                     (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v12,
                     &v13);
            else
              v9 = -2147467259;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
          if ( v9 >= 0 && v14 == v13 )
          {
            *a3 = v4;
            *a4 = 1;
          }
          else
          {
            v9 = 0;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
        ++v4;
      }
      while ( (unsigned __int64)v4 < *((_QWORD *)this + 36) );
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0 )
    WPP_SF_qqddd(*((_QWORD *)WPP_GLOBAL_Control + 2), (_DWORD)a2, (_DWORD)a3, (_DWORD)this, (__int64)a2);
  return (unsigned int)v9;
}
