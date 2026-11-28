/*
 * XREFs of ?_RemoveThumbnailEntriesFromCachedProperties@CObservableItem@@AEAAXXZ @ 0x1803ADA70
 * Callers:
 *     ?_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x1803AE66C (-_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800A20F0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B6FFC (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803A48B8 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Deta.c)
 *     ?GetAt@?$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@@@QEBAJ_KAEAVWeakRef@WRL@Microsoft@@@Z @ 0x1803A7334 (-GetAt@-$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V-$CSimpleArrayStandardCompareHelper@VWeakRe.c)
 *     ?RemoveAt@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1803AAAC0 (-RemoveAt@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef@WRL@Mi.c)
 */

void __fastcall CObservableItem::_RemoveThumbnailEntriesFromCachedProperties(CObservableItem *this)
{
  int v2; // esi
  Microsoft::WRL::Details::WeakReferenceImpl **v3; // rax
  int v4; // ebx
  __int64 v5; // rdi
  const WCHAR *StringRawBuffer; // rax
  Microsoft::WRL::Details::WeakReferenceImpl *v7; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v8[8]; // [rsp+38h] [rbp-28h] BYREF
  HSTRING string; // [rsp+40h] [rbp-20h] BYREF
  __int64 v10; // [rsp+48h] [rbp-18h] BYREF

  v2 = *((_DWORD *)this + 60) - 1;
  do
  {
    if ( v2 < 0 )
      break;
    v7 = 0LL;
    if ( (int)CTSimpleFixedArray<Microsoft::WRL::WeakRef,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>>::GetAt(
                (_QWORD *)this + 29,
                v2,
                &v7) < 0 )
    {
      v4 = 0;
      CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::RemoveAt(
        (_QWORD *)this + 29,
        v2);
    }
    else
    {
      v10 = 0LL;
      v3 = (Microsoft::WRL::Details::WeakReferenceImpl **)AgileGitPtr::AgileGitPtr(
                                                            (AgileGitPtr *)v8,
                                                            (const struct AgileGitPtr *)&v7);
      v4 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Xaml::Data::ICustomProperty>>>(
             v3,
             &v10);
      if ( v4 >= 0 )
      {
        string = 0LL;
        v5 = v10;
        WindowsDeleteString(0LL);
        string = 0LL;
        v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v5 + 56LL))(v5, &string);
        if ( v4 >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          if ( !FindStringOrdinal(0x100000u, StringRawBuffer, -1, L"System_Thumbnail", -1, 1) )
            CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::RemoveAt(
              (_QWORD *)this + 29,
              v2);
        }
        WindowsDeleteString(string);
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
    }
    Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v7);
    --v2;
  }
  while ( v4 >= 0 );
}
