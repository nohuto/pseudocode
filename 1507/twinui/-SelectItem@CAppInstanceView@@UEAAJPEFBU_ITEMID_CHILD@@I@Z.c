/*
 * XREFs of ?SelectItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z @ 0x1803DED80
 * Callers:
 *     <none>
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x18002331C (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIItemDeselectedSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIItemDeselectedSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803D6CD8 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIItemDeselectedSink@@@WRL@Microsoft@@@Details@WRL@Microsoft.c)
 *     ?IsWinRTPickerUsingCFD@CAppInstanceView@@AEAA_NXZ @ 0x1803DCFB0 (-IsWinRTPickerUsingCFD@CAppInstanceView@@AEAA_NXZ.c)
 *     ?_DeselectFileItem@CAppInstanceView@@AEAAJPEBG@Z @ 0x1803DFCB8 (-_DeselectFileItem@CAppInstanceView@@AEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppInstanceView::SelectItem(CAppInstanceView *this, const struct _ITEMID_CHILD *a2, int a3)
{
  int v5; // ebx
  Microsoft::WRL::Details::WeakReferenceImpl **v6; // rax
  const unsigned __int16 *v7; // rsi
  _QWORD v9[3]; // [rsp+20h] [rbp-38h] BYREF
  VARIANT varIn; // [rsp+38h] [rbp-20h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  v9[1] = -2LL;
  if ( a3 )
  {
    if ( a3 == 1 )
      return 0;
    else
      return (unsigned int)-2147467259;
  }
  else if ( *((_QWORD *)this + 30) )
  {
    v11 = 0LL;
    v9[2] = v9;
    v6 = (Microsoft::WRL::Details::WeakReferenceImpl **)Microsoft::WRL::WeakRef::WeakRef(v9, (_QWORD *)this + 30);
    v5 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IItemDeselectedSink>>>(v6, &v11);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD, const struct _ITEMID_CHILD *, __int128 *, VARIANT *))(**((_QWORD **)this + 27)
                                                                                                  + 136LL))(
             *((_QWORD *)this + 27),
             a2,
             &PKEY_ItemId,
             &varIn);
      if ( v5 >= 0 )
      {
        v7 = (const unsigned __int16 *)VariantToStringWithDefault(&varIn, 0LL);
        if ( v7 )
        {
          v5 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v11 + 48LL))(v11, v7);
          if ( v5 >= 0 && CAppInstanceView::IsWinRTPickerUsingCFD((IUnknown **)this - 4) )
            v5 = CAppInstanceView::_DeselectFileItem((CAppInstanceView *)((char *)this - 32), v7);
        }
        else
        {
          v5 = -2147024809;
        }
        VariantClear(&varIn);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  }
  else
  {
    return 1;
  }
  return (unsigned int)v5;
}
