/*
 * XREFs of ?_GetPropertyFromCache@CObservableItem@@AEAAJPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803ACD7C
 * Callers:
 *     ?GetCustomProperty@CObservableItem@@UEAAJPEAUHSTRING__@@PEAPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x1803A7610 (-GetCustomProperty@CObservableItem@@UEAAJPEAUHSTRING__@@PEAPEAUICustomProperty@Data@Xaml@UI@Wind.c)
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

__int64 __fastcall CObservableItem::_GetPropertyFromCache(
        CObservableItem *this,
        HSTRING a2,
        const struct _GUID *a3,
        void **a4)
{
  int v6; // ebx
  PCWSTR StringRawBuffer; // r12
  int v8; // esi
  Microsoft::WRL::Details::WeakReferenceImpl **v9; // rax
  __int64 v10; // rdi
  PCWSTR v11; // rax
  const WCHAR *v12; // r8
  const WCHAR *v13; // rcx
  Microsoft::WRL::Details::WeakReferenceImpl *v15; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v16[8]; // [rsp+38h] [rbp-28h] BYREF
  __int64 (__fastcall ***v17)(_QWORD, GUID *, void **); // [rsp+40h] [rbp-20h] BYREF
  HSTRING string; // [rsp+48h] [rbp-18h] BYREF

  *a4 = 0LL;
  v6 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v8 = *((_DWORD *)this + 60) - 1;
  while ( !*a4 )
  {
    if ( v8 >= 0 )
    {
      v15 = 0LL;
      v6 = CTSimpleFixedArray<Microsoft::WRL::WeakRef,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>>::GetAt(
             (_QWORD *)this + 29,
             v8,
             &v15);
      if ( v6 >= 0 )
      {
        v6 = 0;
        v17 = 0LL;
        v9 = (Microsoft::WRL::Details::WeakReferenceImpl **)AgileGitPtr::AgileGitPtr(
                                                              (AgileGitPtr *)v16,
                                                              (const struct AgileGitPtr *)&v15);
        if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Xaml::Data::ICustomProperty>>>(
                    v9,
                    (__int64 *)&v17) < 0 )
        {
          CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::RemoveAt(
            (_QWORD *)this + 29,
            v8);
        }
        else
        {
          v10 = (__int64)v17;
          string = 0LL;
          WindowsDeleteString(0LL);
          string = 0LL;
          v6 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v10 + 56LL))(v10, &string);
          if ( v6 >= 0 )
          {
            v11 = WindowsGetStringRawBuffer(string, 0LL);
            v12 = &pvParam;
            v13 = &pvParam;
            if ( v11 )
              v12 = v11;
            if ( StringRawBuffer )
              v13 = StringRawBuffer;
            if ( CompareStringOrdinal(v13, -1, v12, -1, 1) == 2 )
              v6 = (**v17)(v17, &GUID_30da92c0_23e8_42a0_ae7c_734a0e5d2782, a4);
          }
          WindowsDeleteString(string);
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v17);
      }
      Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v15);
      --v8;
      if ( v6 >= 0 )
        continue;
    }
    if ( !*a4 )
      return (unsigned int)-2147023728;
    return (unsigned int)v6;
  }
  return (unsigned int)v6;
}
