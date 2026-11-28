/*
 * XREFs of ?_PrepareTaggingForImmediateStoryboard@CAppArrangementSingleTransitionTarget@@AEAAXPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@@Z @ 0x1801DD7E8
 * Callers:
 *     ?PrepareTaggingInfoForApp@CAppArrangementSingleTransitionTarget@@UEAAJPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801DCB10 (-PrepareTaggingInfoForApp@CAppArrangementSingleTransitionTarget@@UEAAJPEAUIAppLayoutOperationIte.c)
 * Callees:
 *     IsBiDiLocale @ 0x180052E70 (IsBiDiLocale.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x1800F22AC (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?MatchRectAspectRatio@@YAXPEAUtagRECT@@PEBU1@@Z @ 0x1801DA034 (-MatchRectAspectRatio@@YAXPEAUtagRECT@@PEBU1@@Z.c)
 *     ?_GetDwmTargetFlag@CAppTransitionTargetBase@@IEAAKQEAUHWND__@@_NK@Z @ 0x1801DD3EC (-_GetDwmTargetFlag@CAppTransitionTargetBase@@IEAAKQEAUHWND__@@_NK@Z.c)
 *     ?_IsDragVisual@CAppArrangementSingleTransitionTarget@@AEBA_NXZ @ 0x1801DD59C (-_IsDragVisual@CAppArrangementSingleTransitionTarget@@AEBA_NXZ.c)
 *     s_ComputeDragVisualDestinationRect @ 0x1801DDDC0 (s_ComputeDragVisualDestinationRect.c)
 *     s_GetAlignedRectsForApp @ 0x1801DDE3C (s_GetAlignedRectsForApp.c)
 */

void __fastcall CAppArrangementSingleTransitionTarget::_PrepareTaggingForImmediateStoryboard(
        CAppArrangementSingleTransitionTarget *this,
        struct IAppLayoutOperationItem *a2,
        struct ITemporaryAppVisual *a3)
{
  int v6; // eax
  tagRECT v7; // xmm0
  int *v8; // r15
  bool v9; // zf
  int v10; // r13d
  tagRECT *v11; // r14
  unsigned int v12; // esi
  int v13; // eax
  int v14; // ecx
  int v15; // eax
  __int64 v16; // rcx
  __int128 v17; // xmm1
  const struct tagRECT *v18; // rdx
  int v19; // edx
  tagRECT v20; // xmm0
  __int128 v21; // xmm1
  int v22; // eax
  char v23; // dl
  int *v24; // r12
  LANGID ThreadUILanguage; // ax
  bool v26; // al
  int v27; // eax
  int v28; // eax
  __int128 v29; // xmm0
  tagRECT v30; // xmm1
  __int64 v31; // rax
  char v32; // bl
  int v33; // eax
  __int64 v34; // rcx
  int v35; // eax
  tagRECT *v36; // r15
  HMONITOR v37; // r12
  HMONITOR v38; // rax
  tagRECT v39; // xmm0
  int v40; // r8d
  const struct tagRECT *v41; // rdx
  tagRECT v42; // xmm0
  int v43; // eax
  char v44; // [rsp+30h] [rbp-40h]
  char v45; // [rsp+31h] [rbp-3Fh] BYREF
  char v46[6]; // [rsp+32h] [rbp-3Eh] BYREF
  __int64 v47; // [rsp+38h] [rbp-38h] BYREF
  RECT rc; // [rsp+40h] [rbp-30h] BYREF
  tagRECT rcDst; // [rsp+50h] [rbp-20h] BYREF

  v47 = 0LL;
  *(_QWORD *)&rc.left = a3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
  if ( (*(int (__fastcall **)(struct IAppLayoutOperationItem *, GUID *, __int64 *))(*(_QWORD *)a2 + 32LL))(
         a2,
         &GUID_855bcaad_3177_47b5_8571_23803421f9d8,
         &v47) >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(struct IAppLayoutOperationItem *))(*(_QWORD *)a2 + 96LL))(a2);
    v7 = *(tagRECT *)((char *)this + 164);
    v8 = (int *)((char *)this + 64);
    v9 = a3 == 0LL;
    v10 = v6;
    v11 = (tagRECT *)((char *)this + 80);
    *((tagRECT *)this + 4) = v7;
    v12 = 696614912;
    if ( !v9 )
      v7 = *(tagRECT *)((char *)this + 228);
    v13 = *v8;
    v14 = -*((_DWORD *)this + 17);
    *v11 = v7;
    *((_DWORD *)this + 19) += v14;
    v15 = -v13;
    *((_DWORD *)this + 17) += v14;
    *v8 += v15;
    *((_DWORD *)this + 18) += v15;
    MatchRectAspectRatio((struct tagRECT *)this + 4, (const struct tagRECT *)this + 5);
    if ( v10 == 7 )
    {
      v16 = 71LL;
      v12 = 697663488;
      *((_DWORD *)this + 8) = 71;
      goto LABEL_76;
    }
    if ( v10 == 8 )
    {
      v32 = 1;
      v33 = 72;
    }
    else
    {
      if ( v10 != 9 )
      {
        if ( v10 == 2 )
        {
          v28 = 45;
        }
        else
        {
          if ( v10 != 10 )
          {
            if ( *((_DWORD *)this + 66) == 6 )
            {
              v17 = *(_OWORD *)((char *)this + 180);
              v18 = (const struct tagRECT *)((char *)this + 112);
              *((_DWORD *)this + 8) = 44;
              *((_OWORD *)this + 7) = v17;
LABEL_15:
              *((_OWORD *)this + 6) = *(_OWORD *)v8;
              MatchRectAspectRatio((struct tagRECT *)this + 6, v18);
              goto LABEL_76;
            }
            if ( CAppArrangementSingleTransitionTarget::_IsDragVisual(this)
              && (*(unsigned int (__fastcall **)(struct IAppLayoutOperationItem *))(*(_QWORD *)a2 + 88LL))(a2) )
            {
              *((_DWORD *)this + 8) = 35;
              s_ComputeDragVisualDestinationRect((char *)this + 180, (char *)this + 80, (char *)this + 112);
              v18 = (const struct tagRECT *)((char *)this + 112);
              goto LABEL_15;
            }
            if ( (*(unsigned int (__fastcall **)(struct IAppLayoutOperationItem *))(*(_QWORD *)a2 + 80LL))(a2)
              && (*(unsigned int (__fastcall **)(struct IAppLayoutOperationItem *))(*(_QWORD *)a2 + 88LL))(a2) )
            {
              if ( Geometry::operator==((_DWORD *)this + 41, (_DWORD *)this + 45) || (v44 = 0, *(_QWORD *)&rc.left) )
                v44 = 1;
              v46[0] = 1;
              v45 = 1;
              s_GetAlignedRectsForApp(
                (_DWORD)this + 164,
                v19,
                (_DWORD)this + 96,
                (_DWORD)this + 112,
                (__int64)v46,
                (__int64)&v45);
              if ( !v46[0] )
                v12 = 696549376;
              if ( !v45 )
                v12 &= ~0x8000u;
              if ( v44 )
              {
                v20 = (tagRECT)*((_OWORD *)this + 7);
                v21 = *((_OWORD *)this + 6);
                *((_DWORD *)this + 8) = 28;
                *v11 = v20;
                *(_OWORD *)v8 = v21;
                if ( Geometry::operator==((_DWORD *)this + 41, (_DWORD *)this + 45) )
                  v12 = v12 & 0xDFDFFFFF | 0x200000;
              }
              else
              {
                *((_DWORD *)this + 8) = 23;
              }
              goto LABEL_76;
            }
            if ( !(*(unsigned int (__fastcall **)(struct IAppLayoutOperationItem *))(*(_QWORD *)a2 + 80LL))(a2)
              || (*(unsigned int (__fastcall **)(struct IAppLayoutOperationItem *))(*(_QWORD *)a2 + 88LL))(a2) )
            {
LABEL_76:
              *((_DWORD *)this + 9) = CAppTransitionTargetBase::_GetDwmTargetFlag(
                                        (CAppTransitionTargetBase *)v16,
                                        *((HWND *)this + 6),
                                        0,
                                        v12);
              goto LABEL_77;
            }
            *(_QWORD *)&rcDst.left = 0LL;
            *(_QWORD *)&rcDst.right = 0LL;
            if ( *((_DWORD *)this + 66) == 1 && !IntersectRect(&rcDst, (const RECT *)this + 5, (const RECT *)this + 8) )
            {
              *((_DWORD *)this + 8) = 43;
              v12 = 671449088;
              SetRectEmpty((LPRECT)this + 4);
              SetRectEmpty((LPRECT)this + 5);
              SetRectEmpty((LPRECT)this + 6);
              SetRectEmpty((LPRECT)this + 7);
              goto LABEL_76;
            }
            if ( (unsigned int)(v10 - 3) <= 1 || (*((_BYTE *)this + 152) & 0x18) != 0 )
            {
              v23 = 1;
              if ( (*((_DWORD *)this + 38) & 1) != 0 )
              {
                *((_DWORD *)this + 8) = 7;
                goto LABEL_43;
              }
              v22 = (2 * (*((_DWORD *)this + 38) & 4)) | 0x17;
            }
            else
            {
              v22 = 20;
              v23 = 0;
              if ( *((_DWORD *)this + 37) == 3 )
                v22 = 28;
            }
            *((_DWORD *)this + 8) = v22;
LABEL_43:
            v24 = (int *)((char *)this + 112);
            *((tagRECT *)this + 7) = *v11;
            if ( !v23 )
              goto LABEL_52;
            ThreadUILanguage = GetThreadUILanguage();
            v26 = (unsigned int)IsBiDiLocale(ThreadUILanguage) != 0;
            if ( v10 != 3 )
            {
              if ( v10 == 4 )
                goto LABEL_50;
              v12 = 696516608;
            }
            if ( (unsigned int)(v10 - 3) <= 1 || !v26 )
            {
              v27 = v11->left + *((_DWORD *)this + 32) - *((_DWORD *)this + 22);
LABEL_51:
              *v24 = v27;
              *((_DWORD *)this + 30) = *v24 + *((_DWORD *)this + 22) - *((_DWORD *)this + 20);
LABEL_52:
              *((_OWORD *)this + 6) = *(_OWORD *)v8;
              MatchRectAspectRatio((struct tagRECT *)this + 6, (const struct tagRECT *)this + 7);
              if ( *((_DWORD *)this + 66) )
                v12 &= ~0x20000000u;
              goto LABEL_76;
            }
LABEL_50:
            v27 = *((_DWORD *)this + 34);
            goto LABEL_51;
          }
          v28 = 84;
        }
        v29 = *(_OWORD *)v8;
        *((_DWORD *)this + 8) = v28;
        v30 = *v11;
        v31 = *((_QWORD *)this + 34);
        *((_OWORD *)this + 6) = v29;
        *((tagRECT *)this + 7) = v30;
        if ( v31 )
        {
          *((_QWORD *)this + 7) = v31;
          *((_DWORD *)this + 10) = 0x4000;
        }
        goto LABEL_76;
      }
      v32 = 0;
      v33 = 73;
    }
    v34 = *((_QWORD *)this + 6);
    *((_DWORD *)this + 8) = v33;
    v35 = 696614912;
    if ( v32 )
      v35 = 697663488;
    v12 = v35;
    if ( !(unsigned int)GetWindowMinimizeRect(v34, &rc) || IsRectEmpty(&rc) )
    {
      v43 = 4095;
      v16 = 71LL;
      if ( v10 == 8 )
        v43 = 71;
      *((_DWORD *)this + 8) = v43;
    }
    else
    {
      *((_OWORD *)this + 6) = *(_OWORD *)v8;
      v36 = (tagRECT *)((char *)this + 180);
      v37 = MonitorFromRect(&rc, 0);
      v38 = MonitorFromRect((LPCRECT)((char *)this + 180), 0);
      if ( v32 || v38 && v38 == v37 )
      {
        v40 = (int)(float)((float)(rc.right - rc.left) * 0.60000002);
        v41 = (const struct tagRECT *)((char *)this + 180);
        rcDst.top = rc.top - v40 * (rc.bottom - rc.top) / (rc.right - rc.left);
        rcDst.bottom = rc.top;
        rcDst.left = (int)(float)((float)((float)v40 * 0.30000001) + (float)rc.left);
        rcDst.right = v40 + rcDst.left;
        if ( v32 )
          v41 = (const struct tagRECT *)((char *)this + 164);
        MatchRectAspectRatio(&rcDst, v41);
        v42 = rcDst;
        if ( !v32 )
        {
          *v11 = rcDst;
          v42 = *v36;
        }
        *((tagRECT *)this + 7) = v42;
      }
      else
      {
        v39 = *v36;
        *((_DWORD *)this + 8) = 74;
        *((tagRECT *)this + 7) = v39;
        *v11 = v39;
      }
    }
    goto LABEL_76;
  }
LABEL_77:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
}
