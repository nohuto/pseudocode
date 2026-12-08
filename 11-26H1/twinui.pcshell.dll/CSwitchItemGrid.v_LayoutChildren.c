/*
 * XREFs of ?v_LayoutChildren@CSwitchItemGrid@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIScrollViewer@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIScrollViewer@@@WRL@Microsoft@@@Details@12@@Z
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ
 *     ?_CalculateRowSize@GridLayoutFactory@@AEAA?AUCSize@Geometry@@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ
 *     ?LayoutItems@GridLayoutFactory@@QEAAJAEBUCSize@Geometry@@AEAVGridLayout@@@Z
 *     ?LayoutRows@GridLayout@@QEAAXAEBUCRect@Geometry@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
void __fastcall CSwitchItemGrid::v_LayoutChildren(CSwitchItemGrid *this)
{
  __int64 v2; // rcx
  LONG v3; // edx
  int (__fastcall *v4)(CSwitchItemGrid *, __int64 *); // rbx
  _OWORD *v5; // rax
  _OWORD *v6; // rcx
  __int64 v7; // rdx
  int *v8; // rax
  int v9; // eax
  __int64 v10; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+38h] [rbp-C8h] BYREF
  int v12; // [rsp+40h] [rbp-C0h] BYREF
  _EVENT_DATA_DESCRIPTOR v13; // [rsp+48h] [rbp-B8h] BYREF
  RECT v14; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v15[128]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v16; // [rsp+270h] [rbp+170h]
  RECT v17; // [rsp+278h] [rbp+178h]
  __int64 v18; // [rsp+288h] [rbp+188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  v2 = *((_QWORD *)this + 11);
  if ( v2 )
  {
    v3 = *((_DWORD *)this + 15);
    v14.left = *((_DWORD *)this + 14);
    v14.top = v3;
    v14.right = v14.left + 1;
    v14.bottom = v3 + 1;
    (*(void (__fastcall **)(__int64, RECT *, _QWORD, _QWORD))(*(_QWORD *)v2 + 24LL))(v2, &v14, 0LL, 0LL);
  }
  if ( !*((_DWORD *)this + 232) )
  {
    v10 = *((_QWORD *)this + 107);
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v10);
    DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(&v13, &v10, (__int64)&GUID_NULL, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    *(_QWORD *)&v14.left = 0LL;
    v14.right = *((_DWORD *)this + 16) - *((_DWORD *)this + 14);
    v14.bottom = *((_DWORD *)this + 17) - *((_DWORD *)this + 15);
    if ( !Geometry::CRect::IsEmpty((Geometry::CRect *)&v14) )
    {
      v10 = 0LL;
      v4 = *(int (__fastcall **)(CSwitchItemGrid *, __int64 *))(*(_QWORD *)this + 56LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      if ( v4(this, &v10) >= 0 )
      {
        if ( !*((_QWORD *)this + 103) )
        {
          v5 = (_OWORD *)((char *)this + 256);
          v6 = v15;
          v7 = 4LL;
          do
          {
            *v6 = *v5;
            v6[1] = v5[1];
            v6[2] = v5[2];
            v6[3] = v5[3];
            v6[4] = v5[4];
            v6[5] = v5[5];
            v6[6] = v5[6];
            v6 += 8;
            *(v6 - 1) = v5[7];
            v5 += 8;
            --v7;
          }
          while ( v7 );
          v16 = *((_QWORD *)this + 106);
          v17 = v14;
          v18 = v10;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v18);
          v8 = GridLayoutFactory::_CalculateRowSize(v15, &v12);
          v9 = GridLayoutFactory::LayoutItems(
                 (GridLayoutFactory *)v15,
                 (const struct Geometry::CSize *)v8,
                 (CSwitchItemGrid *)((char *)this + 768));
          if ( v9 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              655LL,
              (__int64)"pcshell\\twinui\\multitaskingview\\lib\\grid.cpp",
              (const char *)(unsigned int)v9);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        }
        if ( *((_QWORD *)this + 103) )
        {
          GridLayout::LayoutRows((CSwitchItemGrid *)((char *)this + 768), &v14);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    }
    v11 = 0LL;
    if ( *((_QWORD *)this + 10) )
    {
      if ( (int)Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IScrollViewer>(
                  (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 10,
                  &v11) >= 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 80LL))(v11);
      }
    }
    *((_BYTE *)this + 940) = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)&v13);
  }
}
