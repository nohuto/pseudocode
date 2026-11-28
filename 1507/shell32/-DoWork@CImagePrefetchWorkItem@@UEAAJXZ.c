/*
 * XREFs of ?DoWork@CImagePrefetchWorkItem@@UEAAJXZ @ 0x1802AD8B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x180021B24 (-_ShouldContinue@CFrameWorkItem@@IEAAHXZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHBindToObject @ 0x1800C9360 (SHBindToObject.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetMaxImageDimensions@CImagePrefetchWorkItem@@AEAAJIPEAUtagRECT@@@Z @ 0x1802AF2D8 (-_GetMaxImageDimensions@CImagePrefetchWorkItem@@AEAAJIPEAUtagRECT@@@Z.c)
 *     ?_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AEAAJHHPEAIPEAH1@Z @ 0x1802AF650 (-_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AEAAJHHPEAIPEAH1@Z.c)
 *     ?_MoveBmpPtrsFromFirstToFinal@CImagePrefetchWorkItem@@AEAAXXZ @ 0x1802AF900 (-_MoveBmpPtrsFromFirstToFinal@CImagePrefetchWorkItem@@AEAAXXZ.c)
 *     ?_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z @ 0x1802AFD04 (-_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z.c)
 */

__int64 __fastcall CImagePrefetchWorkItem::DoWork(CImagePrefetchWorkItem *this)
{
  const ITEMIDLIST *v2; // rdx
  int v3; // edi
  HRESULT TargetILAndLoadSize; // esi
  int v5; // edx
  struct tagRECT v6; // xmm0
  struct tagRECT v7; // xmm0
  int *v8; // r14
  WCHAR pszPath[2]; // [rsp+30h] [rbp-40h] BYREF
  int v11; // [rsp+34h] [rbp-3Ch]
  struct IShellFolder2 *ppv; // [rsp+38h] [rbp-38h] BYREF
  struct tagRECT v13; // [rsp+40h] [rbp-30h]
  struct tagRECT v14; // [rsp+50h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_ItemThumbnail_Prefetch_Start);
  v2 = (const ITEMIDLIST *)*((_QWORD *)this + 8);
  v3 = 0;
  ppv = 0LL;
  TargetILAndLoadSize = SHBindToObject(0LL, v2, 0LL, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, (void **)&ppv);
  if ( TargetILAndLoadSize >= 0 )
  {
    v5 = *((_DWORD *)this + 31);
    v14 = 0LL;
    if ( v5 > *((_DWORD *)this + 25) || *((_DWORD *)this + 32) > *((_DWORD *)this + 26) )
    {
      TargetILAndLoadSize = CImagePrefetchWorkItem::_GetTargetILAndLoadSize(
                              this,
                              v5,
                              *((_DWORD *)this + 32),
                              (unsigned int *)pszPath,
                              (int *)this + 36,
                              0LL);
      if ( TargetILAndLoadSize >= 0 )
      {
        TargetILAndLoadSize = CImagePrefetchWorkItem::_PrefetchImages(
                                this,
                                1,
                                ppv,
                                *(unsigned int *)pszPath,
                                *((_DWORD *)this + 36));
        if ( TargetILAndLoadSize >= 0 )
        {
          TargetILAndLoadSize = CImagePrefetchWorkItem::_GetMaxImageDimensions(this, *(unsigned int *)pszPath, &v14);
          if ( TargetILAndLoadSize >= 0 )
          {
            v7 = v14;
            *(_QWORD *)((char *)this + 100) = *(_QWORD *)((char *)this + 124);
            *(struct tagRECT *)((char *)this + 108) = v7;
          }
        }
      }
    }
    else
    {
      v6 = *(struct tagRECT *)((char *)this + 108);
      TargetILAndLoadSize = 0;
      *((_DWORD *)this + 35) = 1;
      v14 = v6;
    }
    if ( !(unsigned int)CFrameWorkItem::_ShouldContinue(this) )
      TargetILAndLoadSize = -2147467260;
    if ( TargetILAndLoadSize >= 0 )
    {
      *(_DWORD *)pszPath = *((_DWORD *)this + 31);
      v11 = *((_DWORD *)this + 32);
      v13 = v14;
      CalculateAspectRatio(pszPath);
      v8 = (int *)((char *)this + 148);
      TargetILAndLoadSize = CImagePrefetchWorkItem::_GetTargetILAndLoadSize(
                              this,
                              v13.right - v13.left,
                              v13.bottom - v13.top,
                              (unsigned int *)pszPath,
                              (int *)this + 37,
                              (int *)this + 38);
      if ( TargetILAndLoadSize >= 0 )
      {
        if ( *v8 == *((_DWORD *)this + 36) )
        {
          *(_QWORD *)((char *)this + 140) = 1LL;
          CImagePrefetchWorkItem::_MoveBmpPtrsFromFirstToFinal(this);
        }
        else
        {
          TargetILAndLoadSize = CImagePrefetchWorkItem::_PrefetchImages(this, 0, ppv, *(unsigned int *)pszPath, *v8);
        }
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_ItemThumbnail_Prefetch_Stop);
  LOBYTE(v3) = TargetILAndLoadSize >= 0;
  *((_DWORD *)this + 39) = v3;
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppv);
  return 0LL;
}
