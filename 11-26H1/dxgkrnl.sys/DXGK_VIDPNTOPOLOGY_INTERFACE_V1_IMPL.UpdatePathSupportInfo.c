/*
 * XREFs of ?UpdatePathSupportInfo@DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTOPOLOGY__@@PEBU_D3DKMDT_VIDPN_PRESENT_PATH@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DisallowModifyingAction@ProtectableFromChange@@QEAAXE@Z
 *     ?DoSourceTargetResolutionsMatch@DMMVIDPNPRESENTPATH@@QEBAEXZ
 *     ?IsDriverAspectRatioCenteredMaxSupported@DMMVIDPNPRESENTPATH@@QEBAEXZ
 *     ?IsSourceAndTargetPinned@DMMVIDPNPRESENTPATH@@QEBAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?SetRotationSupport@DMMVIDPNPRESENTPATH@@QEAAXPEBU_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION_SUPPORT@@@Z
 *     ?SetScalingSupport@DMMVIDPNPRESENTPATH@@QEAAXPEBU_D3DKMDT_VIDPN_PRESENT_PATH_SCALING_SUPPORT@@@Z
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL::UpdatePathSupportInfo(
        DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPNTOPOLOGY__ *const a2,
        const struct _D3DKMDT_VIDPN_PRESENT_PATH *a3)
{
  struct D3DKMDT_HVIDPNTOPOLOGY__ *v3; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r14
  __int64 v10; // r13
  _QWORD *v11; // rax
  int v12; // eax
  DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v19; // rcx
  __int64 v20; // r8
  unsigned int v21; // edi
  __int64 v22; // rcx
  __int64 v23; // r8
  DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // r8
  int v27; // [rsp+20h] [rbp-28h] BYREF
  __int64 v28; // [rsp+28h] [rbp-20h]
  char v29; // [rsp+30h] [rbp-18h]

  v3 = 0LL;
  v27 = -1;
  v28 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v29 = 1;
    v27 = 7038;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 7038);
    }
  }
  else
  {
    v29 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v27, 7038);
  if ( a2 )
  {
    v9 = *(_DWORD *)a2;
    v10 = *((unsigned int *)a2 + 1);
    v11 = (_QWORD *)WdLogNewEntry5_WdTrace(v7, v6, v8);
    v11[3] = v9;
    v11[4] = v10;
    v11[5] = this;
    v11[6] = a2;
    WdLogGlobalForLineNumber = 2722;
    if ( this && *((_DWORD *)this + 46) == 1833173002 )
    {
      v12 = *((_DWORD *)a2 + 83);
      if ( (v12 & 1) == 0 )
      {
        *((_DWORD *)a2 + 83) = v12 | 1;
      }
      if ( *((_BYTE *)this + 76) <= 3u )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 243;
      }
      if ( (*((_BYTE *)this + 78) & 8) != 0 )
      {
        v13 = (DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *)*((_QWORD *)this + 3);
        if ( v13 != (DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *)((char *)this + 24) )
        {
          v3 = (struct D3DKMDT_HVIDPNTOPOLOGY__ *)((char *)v13 - 8);
        }
        if ( v3 )
        {
          do
          {
            if ( *(_DWORD *)(*((_QWORD *)v3 + 11) + 24LL) == (_DWORD)v9
              && *(_DWORD *)(*((_QWORD *)v3 + 12) + 24LL) == (_DWORD)v10 )
            {
              break;
            }
            v24 = (DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *)*((_QWORD *)v3 + 1);
            v3 = (struct D3DKMDT_HVIDPNTOPOLOGY__ *)((char *)v24 - 8);
            if ( v24 == (DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *)((char *)this + 24) )
            {
              v3 = 0LL;
            }
          }
          while ( v3 );
          if ( v3 )
          {
            if ( DMMVIDPNPRESENTPATH::IsSourceAndTargetPinned((DMMVIDPNPRESENTPATH *)v3)
              && DMMVIDPNPRESENTPATH::DoSourceTargetResolutionsMatch((DMMVIDPNPRESENTPATH *)v3) )
            {
              if ( VIDPN_MGR::_bShouldLogOn1277688 && ((_DWORD)a2[4] & 6) != 0 )
              {
                WdLogSingleEntry2(3LL, v9, (unsigned int)v10);
                WdLogGlobalForLineNumber = 1108;
                VIDPN_MGR::_bShouldLogOn1277688 = 0;
              }
              *((_DWORD *)v3 + 30) = 1;
              if ( !DMMVIDPNPRESENTPATH::IsDriverAspectRatioCenteredMaxSupported((DMMVIDPNPRESENTPATH *)v3)
                && ((_DWORD)v3[30] & 0x10) != 0 )
              {
                WdLogSingleEntry0(3LL);
                *((_DWORD *)v3 + 30) &= ~0x10u;
                WdLogGlobalForLineNumber = 869;
              }
              if ( !DMMVIDPNPRESENTPATH::IsDriverAspectRatioCenteredMaxSupported((DMMVIDPNPRESENTPATH *)v3)
                && ((_DWORD)v3[30] & 8) != 0 )
              {
                WdLogSingleEntry0(3LL);
                *((_DWORD *)v3 + 30) &= ~8u;
                WdLogGlobalForLineNumber = 881;
              }
            }
            else
            {
              DMMVIDPNPRESENTPATH::SetScalingSupport(
                (struct _D3DKMDT_VIDPN_PRESENT_PATH_SCALING_SUPPORT *)v3,
                (const struct _D3DKMDT_VIDPN_PRESENT_PATH_SCALING_SUPPORT *)a2 + 4);
            }
            DMMVIDPNPRESENTPATH::SetRotationSupport(
              (DMMVIDPNPRESENTPATH *)v3,
              (const struct _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION_SUPPORT *)a2 + 6);
            v3[42] = a2[83];
            if ( *((_QWORD *)this + 17) <= 3uLL )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 82;
            }
            if ( *(_QWORD *)(*((_QWORD *)this + 18) + 24LL) != 255LL )
            {
              if ( *((_QWORD *)this + 17) <= 3uLL )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 82;
              }
              --*(_QWORD *)(*((_QWORD *)this + 18) + 24LL);
            }
            if ( *((_QWORD *)this + 17) <= 3uLL )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 82;
            }
            if ( !*(_QWORD *)(*((_QWORD *)this + 18) + 24LL) )
            {
              LOBYTE(v14) = 3;
              ProtectableFromChange::DisallowModifyingAction(
                (DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *)((char *)this + 56),
                v14,
                v15);
            }
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
            if ( v29 )
            {
              if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
              {
                McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v27);
              }
            }
            return 0LL;
          }
        }
        WdLogSingleEntry3(2LL, v9, (unsigned int)v10, (__int64)this);
        WdLogGlobalForLineNumber = 1090;
        v21 = -1071774937;
      }
      else
      {
        WdLogSingleEntry1(2LL, (__int64)this);
        WdLogGlobalForLineNumber = 1077;
        v21 = -1073741790;
      }
      WdLogSingleEntry2(2LL, (__int64)a2, (__int64)this);
      WdLogGlobalForLineNumber = 2771;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
      if ( v29 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v27);
      }
      return v21;
    }
    else
    {
      WdLogSingleEntry1(2LL, (__int64)this);
      WdLogGlobalForLineNumber = 2734;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
      if ( v29 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v27);
      }
      return 3223192320LL;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    WdLogGlobalForLineNumber = 2708;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
    if ( v29 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v27);
    }
    return 3221225485LL;
  }
}
