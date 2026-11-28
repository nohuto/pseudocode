/*
 * XREFs of ?_CacheProperty@CObservableItem@@AEAAXPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x1803AB680
 * Callers:
 *     ?GetCustomProperty@CObservableItem@@UEAAJPEAUHSTRING__@@PEAPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x1803A7610 (-GetCustomProperty@CObservableItem@@UEAAJPEAUHSTRING__@@PEAPEAUICustomProperty@Data@Xaml@UI@Wind.c)
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800A20F0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800A4FC4 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B6FFC (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$AsWeak@VCObservableItemCollection@@@WRL@Microsoft@@YAJPEAVCObservableItemCollection@@PEAVWeakRef@01@@Z @ 0x1803A2D44 (--$AsWeak@VCObservableItemCollection@@@WRL@Microsoft@@YAJPEAVCObservableItemCollection@@PEAVWeak.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1803AC2B0 (-_EnsureCapacity@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef.c)
 */

void __fastcall CObservableItem::_CacheProperty(
        CObservableItem *this,
        struct Windows::UI::Xaml::Data::ICustomProperty *a2)
{
  __int64 *v4; // rax
  __int64 v5; // rdx
  AgileGitPtr *v6; // rcx
  Microsoft::WRL::Details::WeakReferenceImpl **v7; // [rsp+20h] [rbp-28h] BYREF
  Microsoft::WRL::Details::WeakReferenceImpl *v8; // [rsp+28h] [rbp-20h] BYREF

  v8 = 0LL;
  v7 = &v8;
  v4 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v7);
  if ( (int)Microsoft::WRL::AsWeak<CObservableItemCollection>(
              (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a2,
              (Microsoft::WRL::Details::WeakReferenceImpl **)v4) >= 0 )
  {
    v5 = *((_QWORD *)this + 30);
    if ( v5 != *((_QWORD *)this + 32)
      || (int)CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::_EnsureCapacity(
                (char *)this + 232,
                v5 + 1) >= 0 )
    {
      v6 = (AgileGitPtr *)(*((_QWORD *)this + 29) + 8 * (*((_QWORD *)this + 30))++);
      if ( v6 )
        AgileGitPtr::AgileGitPtr(v6, (const struct AgileGitPtr *)&v8);
    }
  }
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v8);
}
