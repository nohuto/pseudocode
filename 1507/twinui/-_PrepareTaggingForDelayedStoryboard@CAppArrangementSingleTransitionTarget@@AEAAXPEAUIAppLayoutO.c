/*
 * XREFs of ?_PrepareTaggingForDelayedStoryboard@CAppArrangementSingleTransitionTarget@@AEAAXPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@@Z @ 0x1801DD5C0
 * Callers:
 *     ?PrepareTaggingInfoForApp@CAppArrangementSingleTransitionTarget@@UEAAJPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801DCB10 (-PrepareTaggingInfoForApp@CAppArrangementSingleTransitionTarget@@UEAAJPEAUIAppLayoutOperationIte.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x1800F22AC (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetDwmTargetFlag@CAppTransitionTargetBase@@IEAAKQEAUHWND__@@_NK@Z @ 0x1801DD3EC (-_GetDwmTargetFlag@CAppTransitionTargetBase@@IEAAKQEAUHWND__@@_NK@Z.c)
 *     ?_IsDragVisual@CAppArrangementSingleTransitionTarget@@AEBA_NXZ @ 0x1801DD59C (-_IsDragVisual@CAppArrangementSingleTransitionTarget@@AEBA_NXZ.c)
 *     s_GetAlignedRectsForApp @ 0x1801DDE3C (s_GetAlignedRectsForApp.c)
 */

void __fastcall CAppArrangementSingleTransitionTarget::_PrepareTaggingForDelayedStoryboard(
        HWND *this,
        struct IAppLayoutOperationItem *a2,
        struct ITemporaryAppVisual *a3)
{
  bool v5; // dl
  __int128 *v6; // r14
  int v7; // ebp
  __int128 v8; // xmm0
  int v9; // eax
  int v10; // ecx
  int v11; // eax
  __int128 v12; // xmm0
  int v13; // eax
  int v14; // eax
  __int64 v15; // rcx
  int v16; // eax
  bool v17; // al
  __int64 v18; // [rsp+60h] [rbp+18h] BYREF

  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  if ( (*(int (__fastcall **)(struct IAppLayoutOperationItem *, GUID *, __int64 *))(*(_QWORD *)a2 + 32LL))(
         a2,
         &GUID_855bcaad_3177_47b5_8571_23803421f9d8,
         &v18) >= 0 )
  {
    v5 = (!(*(unsigned int (__fastcall **)(struct IAppLayoutOperationItem *))(*(_QWORD *)a2 + 80LL))(a2)
       || CAppArrangementSingleTransitionTarget::_IsDragVisual((CAppArrangementSingleTransitionTarget *)this))
      && (*(unsigned int (__fastcall **)(struct IAppLayoutOperationItem *))(*(_QWORD *)a2 + 88LL))(a2);
    v6 = (__int128 *)((char *)this + 180);
    v7 = 159744000;
    v8 = *(_OWORD *)((char *)this + 180);
    *((_OWORD *)this + 7) = v8;
    *((_OWORD *)this + 6) = v8;
    v9 = *((_DWORD *)this + 24);
    v10 = -*((_DWORD *)this + 25);
    *((_DWORD *)this + 27) -= *((_DWORD *)this + 25);
    v11 = -v9;
    *((_DWORD *)this + 24) += v11;
    *((_DWORD *)this + 26) += v11;
    *((_DWORD *)this + 25) += v10;
    if ( v5 )
    {
      v12 = *v6;
      v13 = *((_DWORD *)this + 38);
      *((_OWORD *)this + 5) = *v6;
      *((_OWORD *)this + 4) = v12;
      if ( (v13 & 0x1A) != 0 )
      {
        *((_DWORD *)this + 8) = 3;
      }
      else if ( (v13 & 1) != 0 )
      {
        *((_DWORD *)this + 8) = 6;
      }
      else
      {
        *((_DWORD *)this + 8) = (v13 & 0x20) != 0 ? 83 : 21;
      }
    }
    else if ( (*(unsigned int (__fastcall **)(struct IAppLayoutOperationItem *))(*(_QWORD *)a2 + 80LL))(a2)
           && (*(unsigned int (__fastcall **)(struct IAppLayoutOperationItem *))(*(_QWORD *)a2 + 88LL))(a2) )
    {
      s_GetAlignedRectsForApp((_DWORD)this + 164, (_DWORD)this + 180, (_DWORD)this + 64, (_DWORD)this + 80, 0LL, 0LL);
      if ( Geometry::operator==((_DWORD *)this + 41, (_DWORD *)this + 45)
        || (*((unsigned __int8 (__fastcall **)(HWND *, struct IAppLayoutOperationItem *))*this + 10))(this, a2) )
      {
        v17 = Geometry::operator==((_DWORD *)this + 41, (_DWORD *)this + 45);
        *((_DWORD *)this + 8) = 28;
        v15 = 161841152LL;
        if ( v17 )
          v7 = 161841152;
      }
      else
      {
        v7 = 696614912;
        *((_DWORD *)this + 8) = 23;
      }
      goto LABEL_11;
    }
    v14 = *((_DWORD *)this + 16);
    v15 = (unsigned int)-*((_DWORD *)this + 17);
    *((_DWORD *)this + 19) -= *((_DWORD *)this + 17);
    v16 = -v14;
    *((_DWORD *)this + 16) += v16;
    *((_DWORD *)this + 18) += v16;
    *((_DWORD *)this + 17) += v15;
LABEL_11:
    *((_DWORD *)this + 9) = CAppTransitionTargetBase::_GetDwmTargetFlag((CAppTransitionTargetBase *)v15, this[6], 0, v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
}
