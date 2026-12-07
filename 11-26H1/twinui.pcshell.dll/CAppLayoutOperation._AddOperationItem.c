/*
 * XREFs of ?_AddOperationItem@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@PEAUIAppLayoutItem@@1@Z
 * Callers:
 *     ?_GenerateOperationItemList@CAppLayoutOperation@@IEAAJXZ
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?_GetAnimationData@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@PEAW4APP_LAYOUT_ANIMATION_TYPE@@@Z
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     ?s_CreateInstance@CAppLayoutOperationItem@@SAJPEAUIApplicationView@@PEAUAPPLICATION_VIEW_DATA@@1PEBUtagRECT@@222HHW4APP_LAYOUT_ANIMATION_TYPE@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAppLayoutOperation::_AddOperationItem(
        CAppLayoutOperation *this,
        struct IUnknown *a2,
        struct IAppLayoutItem *a3,
        struct IAppLayoutItem *a4)
{
  int v4; // r12d
  int v5; // r15d
  __int64 v10; // rcx
  int v11; // esi
  __int64 v12; // rbx
  void *v13; // r8
  __int64 v14; // rdx
  __int64 *v15; // rdx
  __int64 v17; // [rsp+50h] [rbp-B0h]
  int v18; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v19; // [rsp+68h] [rbp-98h] BYREF
  __int64 v20; // [rsp+70h] [rbp-90h] BYREF
  tagRECT rcDst; // [rsp+78h] [rbp-88h] BYREF
  tagRECT v22; // [rsp+88h] [rbp-78h] BYREF
  __int128 v23; // [rsp+98h] [rbp-68h] BYREF
  __int128 v24; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v25; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v26; // [rsp+C8h] [rbp-38h]
  __m128i v27; // [rsp+D0h] [rbp-30h]
  __int128 v28; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v29; // [rsp+F0h] [rbp-10h]
  __m128i si128; // [rsp+F8h] [rbp-8h]
  RECT rcSrc; // [rsp+108h] [rbp+8h] BYREF
  __int128 v32; // [rsp+118h] [rbp+18h]
  __int64 v33; // [rsp+128h] [rbp+28h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v4 = 0;
  v5 = 0;
  v29 = 0LL;
  v26 = 0LL;
  v27 = si128;
  v23 = 0LL;
  v22 = 0LL;
  v28 = 0LL;
  v25 = 0LL;
  v24 = 0LL;
  rcDst = 0LL;
  if ( a3 )
  {
    v4 = 1;
    (*(void (__fastcall **)(struct IAppLayoutItem *, __int128 *))(*(_QWORD *)a3 + 64LL))(a3, &v28);
    (*(void (__fastcall **)(struct IAppLayoutItem *, _QWORD, __int128 *))(*(_QWORD *)a3 + 56LL))(a3, 0LL, &v24);
    (*(void (__fastcall **)(struct IAppLayoutItem *, __int64, __int128 *))(*(_QWORD *)a3 + 56LL))(a3, 1LL, &v23);
  }
  if ( a4 )
  {
    v5 = 1;
    (*(void (__fastcall **)(struct IAppLayoutItem *, __int128 *))(*(_QWORD *)a4 + 64LL))(a4, &v25);
    (*(void (__fastcall **)(struct IAppLayoutItem *, _QWORD, tagRECT *))(*(_QWORD *)a4 + 56LL))(a4, 0LL, &rcDst);
    (*(void (__fastcall **)(struct IAppLayoutItem *, __int64, tagRECT *))(*(_QWORD *)a4 + 56LL))(a4, 1LL, &v22);
  }
  else
  {
    v10 = *((_QWORD *)this + 5);
    v33 = 0LL;
    rcSrc = 0LL;
    v32 = 0LL;
    (*(void (__fastcall **)(__int64, RECT *))(*(_QWORD *)v10 + 24LL))(v10, &rcSrc);
    CopyRect(&rcDst, &rcSrc);
    CopyRect(&v22, &rcDst);
    DWORD2(v25) = 3;
  }
  v18 = 0;
  CAppLayoutOperation::_GetAnimationData(this, a2, (enum APP_LAYOUT_ANIMATION_TYPE *)&v18);
  v20 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
  v11 = CAppLayoutOperationItem::s_CreateInstance(
          (__int64)a2,
          (__int64)&v28,
          (__int64)&v25,
          (__int64)&v24,
          (__int64)&v23,
          (__int64)&rcDst,
          (__int64)&v22,
          v4,
          v5,
          v18,
          v17,
          &v20);
  if ( v11 >= 0 )
  {
    v12 = v20;
    v19 = v20;
    Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef(&v19);
    v14 = *((_QWORD *)this + 16);
    v11 = 0;
    if ( v14 != *((_QWORD *)this + 18)
      || (v11 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                  (__int64)this + 120,
                  v14 + 1,
                  v13),
          v11 >= 0) )
    {
      v15 = (__int64 *)(*((_QWORD *)this + 15) + 8 * (*((_QWORD *)this + 16))++);
      if ( v15 )
      {
        *v15 = 0LL;
        if ( v15 != &v19 )
        {
          *v15 = v12;
          v19 = 0LL;
        }
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v19);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
  return (unsigned int)v11;
}
