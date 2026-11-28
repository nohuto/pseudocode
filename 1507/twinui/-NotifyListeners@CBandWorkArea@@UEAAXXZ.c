/*
 * XREFs of ?NotifyListeners@CBandWorkArea@@UEAAXXZ @ 0x1800C4420
 * Callers:
 *     ?UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z @ 0x1800C2194 (-UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z.c)
 * Callees:
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180036480 (-GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x180036690 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ??$MakeAndInitialize@VCGITCallbackArray@@UIObjectArray@@AEAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIObjectArray@@AEAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Z @ 0x180037750 (--$MakeAndInitialize@VCGITCallbackArray@@UIObjectArray@@AEAV-$CCoSimpleArray@V-$ComPtr@UIGITCook.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ReleaseSRWLockShared_0 @ 0x18013B412 (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x18013B442 (AcquireSRWLockShared_0.c)
 */

void __fastcall CBandWorkArea::NotifyListeners(CBandWorkArea *this)
{
  int v2; // ebx
  CGITCallbackArray *v3; // rbx
  __int64 (__fastcall *v4)(CGITCallbackArray *, unsigned int *); // rdi
  int Count; // eax
  unsigned int v6; // esi
  __int64 (__fastcall *v7)(CGITCallbackArray *, unsigned int, const struct _GUID *, void **); // rdi
  int v8; // eax
  CGITCallbackArray *v9; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v10; // [rsp+28h] [rbp-28h] BYREF
  void *v11; // [rsp+30h] [rbp-20h] BYREF
  tagRECT rcDst; // [rsp+38h] [rbp-18h] BYREF

  AcquireSRWLockShared((PSRWLOCK)this + 10);
  CopyRect(&rcDst, (const RECT *)((char *)this + 56));
  ReleaseSRWLockShared((PSRWLOCK)this + 10);
  v9 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v9);
  v9 = 0LL;
  AcquireSRWLockShared_0((PSRWLOCK)this + 18);
  v2 = Microsoft::WRL::Details::MakeAndInitialize<CGITCallbackArray,IObjectArray,CCoSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>> &>(
         &v9,
         (__int64 *)this + 19);
  ReleaseSRWLockShared_0((PSRWLOCK)this + 18);
  if ( v2 >= 0 )
  {
    v3 = v9;
    v4 = *(__int64 (__fastcall **)(CGITCallbackArray *, unsigned int *))(*(_QWORD *)v9 + 24LL);
    if ( v4 == CGITCallbackArray::GetCount )
    {
      Count = CGITCallbackArray::GetCount(v9, &v10);
    }
    else
    {
      Count = v4(v9, &v10);
      v3 = v9;
    }
    if ( Count >= 0 )
    {
      v6 = 0;
      if ( v10 )
      {
        while ( 1 )
        {
          v11 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
          v7 = *(__int64 (__fastcall **)(CGITCallbackArray *, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v3 + 32LL);
          v8 = v7 == CGITCallbackArray::GetAt
             ? CGITCallbackArray::GetAt(v3, v6, &GUID_6a5e657d_223a_4875_838b_c311ed73523b, &v11)
             : v7(v3, v6, &GUID_6a5e657d_223a_4875_838b_c311ed73523b, &v11);
          if ( v8 >= 0 )
            (*(void (__fastcall **)(void *, _QWORD, tagRECT *))(*(_QWORD *)v11 + 24LL))(
              v11,
              *((unsigned int *)this + 4),
              &rcDst);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
          if ( ++v6 >= v10 )
            break;
          v3 = v9;
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v9);
}
