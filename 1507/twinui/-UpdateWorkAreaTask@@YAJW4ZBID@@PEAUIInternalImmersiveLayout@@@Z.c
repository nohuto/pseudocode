/*
 * XREFs of ?UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z @ 0x1800C2194
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_77b43cb213acee5a79fbeb22f0438021_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800C0C80 (-Run@-$CTaskWrapper@V_lambda_77b43cb213acee5a79fbeb22f0438021_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIBandIDArray@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C2540 (-Release@-$RuntimeClass@U-$InterfaceList@UIBandIDArray@@VNil@Details@WRL@Microsoft@@@Details@WRL.c)
 *     ?GetAt@CBandIDArray@@UEAAJHPEAW4ZBID@@@Z @ 0x1800C2650 (-GetAt@CBandIDArray@@UEAAJHPEAW4ZBID@@@Z.c)
 *     ?GetBandWorkAreaAt@CLayoutManager@@UEAAJ_KPEAPEAUIBandWorkArea@@@Z @ 0x1800C2700 (-GetBandWorkAreaAt@CLayoutManager@@UEAAJ_KPEAPEAUIBandWorkArea@@@Z.c)
 *     ?GetBandWorkAreaCount@CLayoutManager@@UEAA_KXZ @ 0x1800C28A0 (-GetBandWorkAreaCount@CLayoutManager@@UEAA_KXZ.c)
 *     ?GetInnerWorkAreaForBand@CLayoutManager@@UEAAJKPEAUtagRECT@@@Z @ 0x1800C28E0 (-GetInnerWorkAreaForBand@CLayoutManager@@UEAAJKPEAUtagRECT@@@Z.c)
 *     ?GetImmersiveShellWorkArea@CLayoutManager@@UEAAJPEAUtagRECT@@@Z @ 0x1800C29F0 (-GetImmersiveShellWorkArea@CLayoutManager@@UEAAJPEAUtagRECT@@@Z.c)
 *     Template_qdddddddd @ 0x1800C397C (Template_qdddddddd.c)
 *     ?GetBandDependencyArray@CBandWorkArea@@UEAAJPEAPEAUIBandIDArray@@@Z @ 0x1800C4340 (-GetBandDependencyArray@CBandWorkArea@@UEAAJPEAPEAUIBandIDArray@@@Z.c)
 *     ?NotifyListeners@CBandWorkArea@@UEAAXXZ @ 0x1800C4420 (-NotifyListeners@CBandWorkArea@@UEAAXXZ.c)
 *     ?SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z @ 0x1800C4590 (-SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z.c)
 *     ?GetInnerWorkArea@CBandWorkArea@@UEAAXPEAUtagRECT@@@Z @ 0x1800C49C0 (-GetInnerWorkArea@CBandWorkArea@@UEAAXPEAUtagRECT@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall UpdateWorkAreaTask(int a1, CLayoutManager *a2)
{
  int (*v4)(CLayoutManager *__hidden, struct tagRECT *); // rbx
  int ImmersiveShellWorkArea; // eax
  unsigned int v6; // ebx
  bool v7; // r13
  bool v8; // r15
  unsigned __int64 (__fastcall *v9)(CLayoutManager *__hidden); // rbx
  __int64 BandWorkAreaCount; // rax
  unsigned __int64 v11; // r12
  unsigned __int64 i; // r14
  __int64 v13; // rax
  __int64 (__fastcall *v14)(CLayoutManager *__hidden, unsigned __int64, struct IBandWorkArea **); // rbx
  int BandWorkAreaAt; // eax
  __int64 (__fastcall *v16)(CBandWorkArea *__hidden, struct IBandIDArray **); // rdi
  int BandDependencyArray; // eax
  __int64 v18; // r8
  CBandIDArray *v19; // rbx
  __int64 (__fastcall *v20)(CBandIDArray *__hidden, int *); // rdi
  _DWORD *v21; // rax
  unsigned int v22; // edi
  __int64 (__fastcall *v23)(CBandIDArray *__hidden, int, enum ZBID *); // r14
  int v24; // eax
  int (*v25)(CLayoutManager *__hidden, unsigned int, struct tagRECT *); // rbx
  int v26; // eax
  bool v27; // di
  bool (*v28)(CBandWorkArea *__hidden, const struct tagRECT *, bool); // r14
  char v29; // al
  void (__fastcall *v30)(CBandWorkArea *__hidden); // rdi
  void (*v31)(CBandWorkArea *__hidden, struct tagRECT *); // rdi
  int v32; // eax
  int v33; // edx
  int v34; // ecx
  CBandIDArray *v35; // rbx
  __int64 (__fastcall *v36)(CBandIDArray *); // rdi
  CBandWorkArea *v37; // rdi
  int v39; // eax
  int v40; // eax
  CBandWorkArea *v41; // [rsp+68h] [rbp-39h] BYREF
  CBandIDArray *v42; // [rsp+70h] [rbp-31h] BYREF
  signed int v43; // [rsp+78h] [rbp-29h] BYREF
  unsigned int v44; // [rsp+7Ch] [rbp-25h] BYREF
  int v45; // [rsp+80h] [rbp-21h]
  __int64 v46; // [rsp+88h] [rbp-19h]
  tagRECT rcDst; // [rsp+90h] [rbp-11h] BYREF
  struct tagRECT v48; // [rsp+A0h] [rbp-1h] BYREF
  RECT rc; // [rsp+B0h] [rbp+Fh] BYREF
  RECT rcSrc; // [rsp+C0h] [rbp+1Fh] BYREF

  v45 = a1;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ImmersiveShell_LayoutManager_Update_Start);
  v4 = *(int (**)(CLayoutManager *__hidden, struct tagRECT *))(*(_QWORD *)a2 + 72LL);
  if ( v4 == CLayoutManager::GetImmersiveShellWorkArea )
    ImmersiveShellWorkArea = CLayoutManager::GetImmersiveShellWorkArea(a2, &rcSrc);
  else
    ImmersiveShellWorkArea = ((__int64 (__fastcall *)(CLayoutManager *, RECT *))v4)(a2, &rcSrc);
  v6 = ImmersiveShellWorkArea;
  if ( ImmersiveShellWorkArea >= 0 )
  {
    v7 = a1 == 0;
    v8 = a1 == 0;
    v9 = *(unsigned __int64 (__fastcall **)(CLayoutManager *__hidden))(*(_QWORD *)a2 + 88LL);
    if ( v9 == CLayoutManager::GetBandWorkAreaCount )
      BandWorkAreaCount = CLayoutManager::GetBandWorkAreaCount(a2);
    else
      BandWorkAreaCount = v9(a2);
    v11 = 0LL;
    v46 = BandWorkAreaCount;
    for ( i = BandWorkAreaCount; v11 < i; ++v11 )
    {
      v13 = *(_QWORD *)a2;
      v41 = 0LL;
      v14 = *(__int64 (__fastcall **)(CLayoutManager *__hidden, unsigned __int64, struct IBandWorkArea **))(v13 + 96);
      if ( v14 == CLayoutManager::GetBandWorkAreaAt )
        BandWorkAreaAt = CLayoutManager::GetBandWorkAreaAt(a2, v11, &v41);
      else
        BandWorkAreaAt = v14(a2, v11, &v41);
      if ( BandWorkAreaAt >= 0 )
      {
        if ( v8 || (v39 = (*(__int64 (__fastcall **)(CBandWorkArea *))(*(_QWORD *)v41 + 96LL))(v41), v39 == v45) )
        {
          v8 = 1;
          CopyRect(&rcDst, &rcSrc);
          v42 = 0LL;
          v16 = *(__int64 (__fastcall **)(CBandWorkArea *__hidden, struct IBandIDArray **))(*(_QWORD *)v41 + 64LL);
          if ( v16 == CBandWorkArea::GetBandDependencyArray )
            BandDependencyArray = CBandWorkArea::GetBandDependencyArray(v41, &v42);
          else
            BandDependencyArray = v16(v41, &v42);
          if ( BandDependencyArray >= 0 )
          {
            v19 = v42;
            v20 = *(__int64 (__fastcall **)(CBandIDArray *__hidden, int *))(*(_QWORD *)v42 + 24LL);
            if ( v20 == CBandIDArray::GetCount )
            {
              v21 = (_DWORD *)*((_QWORD *)v42 + 2);
              if ( v21 )
                LODWORD(v21) = *v21;
              v43 = (int)v21;
            }
            else
            {
              v20(v42, &v43);
              LODWORD(v21) = v43;
              v19 = v42;
            }
            v22 = 0;
            if ( (int)v21 > 0 )
            {
              while ( 1 )
              {
                v23 = *(__int64 (__fastcall **)(CBandIDArray *__hidden, int, enum ZBID *))(*(_QWORD *)v19 + 32LL);
                if ( v23 == CBandIDArray::GetAt )
                  v24 = CBandIDArray::GetAt(v19, v22, (enum ZBID *)&v44);
                else
                  v24 = v23(v19, v22, (enum ZBID *)&v44);
                if ( v24 >= 0 )
                {
                  v25 = *(int (**)(CLayoutManager *__hidden, unsigned int, struct tagRECT *))(*(_QWORD *)a2 + 64LL);
                  v26 = v25 == CLayoutManager::GetInnerWorkAreaForBand
                      ? CLayoutManager::GetInnerWorkAreaForBand(a2, v44, &rc)
                      : ((__int64 (__fastcall *)(CLayoutManager *, _QWORD, RECT *))v25)(a2, v44, &rc);
                  if ( v26 >= 0 && !IsRectEmpty(&rc) )
                    IntersectRect(&rcDst, &rcDst, &rc);
                }
                if ( (int)++v22 >= v43 )
                  break;
                v19 = v42;
              }
            }
          }
          v27 = 1;
          if ( !v7 )
          {
            v40 = (*(__int64 (__fastcall **)(CBandWorkArea *))(*(_QWORD *)v41 + 96LL))(v41);
            if ( v40 != v45 )
              v27 = 0;
          }
          v28 = *(bool (**)(CBandWorkArea *__hidden, const struct tagRECT *, bool))(*(_QWORD *)v41 + 40LL);
          if ( v28 == CBandWorkArea::SetOuterWorkArea )
          {
            v29 = CBandWorkArea::SetOuterWorkArea(v41, &rcDst, v27);
          }
          else
          {
            LOBYTE(v18) = v27;
            v29 = ((__int64 (__fastcall *)(CBandWorkArea *, tagRECT *, __int64))v28)(v41, &rcDst, v18);
          }
          if ( (v29 || v7) && !IsRectEmpty(&rcSrc) )
          {
            v30 = *(void (__fastcall **)(CBandWorkArea *__hidden))(*(_QWORD *)v41 + 88LL);
            if ( v30 == CBandWorkArea::NotifyListeners )
              CBandWorkArea::NotifyListeners(v41);
            else
              v30(v41);
          }
          v31 = *(void (**)(CBandWorkArea *__hidden, struct tagRECT *))(*(_QWORD *)v41 + 56LL);
          if ( v31 == CBandWorkArea::GetInnerWorkArea )
            CBandWorkArea::GetInnerWorkArea(v41, &v48);
          else
            ((void (__fastcall *)(CBandWorkArea *, struct tagRECT *))v31)(v41, &v48);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
          {
            v32 = (*(__int64 (__fastcall **)(CBandWorkArea *))(*(_QWORD *)v41 + 96LL))(v41);
            Template_qdddddddd(
              v34,
              v33,
              v32,
              rcDst.left,
              rcDst.top,
              rcDst.right,
              rcDst.bottom,
              v48.left,
              v48.top,
              v48.right,
              v48.bottom);
          }
          v35 = v42;
          if ( v42 )
          {
            v42 = 0LL;
            v36 = *(__int64 (__fastcall **)(CBandIDArray *))(*(_QWORD *)v35 + 16LL);
            if ( v36 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IBandIDArray,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
              Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IBandIDArray,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v35);
            else
              v36(v35);
          }
          i = v46;
        }
        else
        {
          v8 = 0;
        }
      }
      v37 = v41;
      if ( v41 )
      {
        v41 = 0LL;
        (*(void (__fastcall **)(CBandWorkArea *))(*(_QWORD *)v37 + 16LL))(v37);
      }
    }
    v6 = !v8 ? 0x80070057 : 0;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ImmersiveShell_LayoutManager_Update_Stop);
  return v6;
}
