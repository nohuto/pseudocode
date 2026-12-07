/*
 * XREFs of ?PinMode@DMMVIDPNTARGETMODESET@@QEAAJI@Z
 * Callers:
 *     ?PinMode@DXGDMM_VIDPNTARGETMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTARGETMODESET__@@I_N@Z
 *     ?PinMode@DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTARGETMODESET__@@I@Z
 *     ?PinVidPnTargetMode@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTARGETMODESET@@I_N@Z
 *     ?SetCofuncModeSet@DMMVIDPNTARGET@@QEAAJPEAVDMMVIDPNTARGETMODESET@@@Z
 * Callees:
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?GetPathSourceFromTarget@DMMVIDPNTOPOLOGY@@QEBAII@Z
 *     ?GetPresentationVSync@DMMVIDEOSIGNALMODE@@SA?AU_D3DDDI_RATIONAL@@AEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@@Z
 *     ?IsValidContentScaling@DMMVIDPNPRESENTPATH@@QEBAEXZ
 */

__int64 __fastcall DMMVIDPNTARGETMODESET::PinMode(DMMVIDPNTARGETMODESET *this, unsigned int a2)
{
  __int64 v3; // rsi
  char *v4; // rdx
  char *v5; // rbx
  DMMVIDPNTARGETMODESET *v6; // rax
  __int64 result; // rax
  char *v8; // rcx
  __int64 v9; // rbp
  __int64 v10; // r15
  __int64 Container; // r14
  unsigned int PathSourceFromTarget; // eax
  __int64 v13; // r8
  __int64 v14; // rdx
  DMMVIDPNPRESENTPATH *v15; // rsi
  __int64 v16; // rax
  __int64 v17; // rcx

  v3 = a2;
  if ( *((_BYTE *)this + 136) )
  {
    v4 = (char *)this + 48;
    v5 = 0LL;
    v6 = (DMMVIDPNTARGETMODESET *)*((_QWORD *)this + 6);
    if ( v6 != (DMMVIDPNTARGETMODESET *)((char *)this + 48) )
    {
      v5 = (char *)v6 - 8;
    }
    while ( 1 )
    {
      if ( !v5 )
      {
        WdLogSingleEntry2(2LL, v3, (__int64)this);
        result = 3223192394LL;
        WdLogGlobalForLineNumber = 338;
        return result;
      }
      if ( *((_DWORD *)v5 + 6) == (_DWORD)v3 )
      {
        break;
      }
      v8 = (char *)*((_QWORD *)v5 + 1);
      v5 = v8 - 8;
      if ( v8 == v4 )
      {
        v5 = 0LL;
      }
    }
    v9 = *((_QWORD *)this + 14);
    v10 = *((_QWORD *)this + 18);
    *((_QWORD *)this + 18) = v5;
    if ( v9 )
    {
      if ( !*(_QWORD *)(v9 + 40) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 68;
      }
      Container = ContainedBy<DMMVIDPN>::GetContainer(*(_QWORD *)(v9 + 40) + 64LL);
      PathSourceFromTarget = DMMVIDPNTOPOLOGY::GetPathSourceFromTarget(
                               (DMMVIDPNTOPOLOGY *)(Container + 96),
                               *(_DWORD *)(v9 + 24));
      v13 = PathSourceFromTarget;
      if ( PathSourceFromTarget == -1 )
      {
        WdLogSingleEntry2(2LL, v3, (__int64)this);
        result = 3223192384LL;
        WdLogGlobalForLineNumber = 377;
      }
      else
      {
        v14 = Container + 120;
        v15 = 0LL;
        v16 = *(_QWORD *)(Container + 120);
        if ( v16 != Container + 120 )
        {
          v15 = (DMMVIDPNPRESENTPATH *)(v16 - 8);
        }
        while ( v15 )
        {
          if ( *(_DWORD *)(*((_QWORD *)v15 + 11) + 24LL) == (_DWORD)v13
            && *(_DWORD *)(*((_QWORD *)v15 + 12) + 24LL) == *(_DWORD *)(v9 + 24) )
          {
            goto LABEL_20;
          }
          v17 = *((_QWORD *)v15 + 1);
          v15 = (DMMVIDPNPRESENTPATH *)(v17 - 8);
          if ( v17 == v14 )
          {
            v15 = 0LL;
          }
        }
        WdLogSingleEntry0(1LL, v14, v13);
        WdLogGlobalForLineNumber = 389;
LABEL_20:
        if ( DMMVIDPNPRESENTPATH::IsValidContentScaling(v15) )
        {
          *((D3DDDI_RATIONAL *)v5 + 19) = DMMVIDEOSIGNALMODE::GetPresentationVSync((const struct _D3DKMDT_VIDEO_SIGNAL_INFO *)(v5 + 72));
          result = 0LL;
          *((_DWORD *)v5 + 40) = 1;
        }
        else
        {
          WdLogSingleEntry5(
            2LL,
            *((unsigned int *)v5 + 21),
            *((unsigned int *)v5 + 22),
            *((unsigned int *)v5 + 23),
            *((unsigned int *)v5 + 24),
            *(unsigned int *)(v9 + 24));
          result = 3223192389LL;
          WdLogGlobalForLineNumber = 401;
          *((_QWORD *)this + 18) = v10;
        }
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, (__int64)this);
      result = 3223192329LL;
      WdLogGlobalForLineNumber = 360;
    }
  }
  else
  {
    WdLogSingleEntry2(7LL, a2, (__int64)this);
    result = 3223192352LL;
    WdLogGlobalForLineNumber = 325;
  }
  return result;
}
