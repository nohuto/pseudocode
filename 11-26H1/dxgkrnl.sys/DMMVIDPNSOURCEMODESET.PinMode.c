/*
 * XREFs of ?PinMode@DMMVIDPNSOURCEMODESET@@QEAAJI@Z
 * Callers:
 *     ?DmmGetMultisamplingMethodSetFromClientVidPnSource@@YAJQEAXIIIW4_D3DDDIFORMAT@@_KPEAU_D3DDDI_MULTISAMPLINGMETHOD@@PEA_K@Z
 *     ?PinMode@DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNSOURCEMODESET__@@I@Z
 *     ?PinVidPnSourceMode@VIDPN_MGR@@QEBAJQEAVDMMVIDPNSOURCEMODESET@@AEBU_D3DKMDT_VIDPN_SOURCE_MODE@@@Z
 *     ?PinVidPnSourceMode@VIDPN_MGR@@QEBAJQEAVDMMVIDPNSOURCEMODESET@@I_N@Z
 *     ?SetCofuncModeSet@DMMVIDPNSOURCE@@QEAAJPEAVDMMVIDPNSOURCEMODESET@@@Z
 * Callees:
 *     ?FindById@?$IndexedSet@VDMMVIDPNSOURCEMODE@@@@QEBAPEAVDMMVIDPNSOURCEMODE@@I@Z
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?IsValidContentScaling@DMMVIDPNPRESENTPATH@@QEBAEXZ
 */

__int64 __fastcall DMMVIDPNSOURCEMODESET::PinMode(DMMVIDPNSOURCEMODESET *this, unsigned int a2)
{
  __int64 v3; // r14
  __int64 v4; // rsi
  __int64 v5; // rbp
  __int64 Container; // rax
  _QWORD *v7; // rcx
  __int64 v8; // r15
  __int64 v9; // r13
  _QWORD *v10; // r12
  _QWORD *v11; // r9
  _QWORD *v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // r8
  DMMVIDPNPRESENTPATH *v16; // rdi
  __int64 v17; // rdi
  _QWORD *v18; // rax
  __int64 result; // rax
  _QWORD *v20; // rcx
  __int64 v21; // rax
  __int64 v22; // [rsp+80h] [rbp+8h]

  v3 = a2;
  if ( !*((_BYTE *)this + 136) )
  {
    WdLogSingleEntry2(7LL, a2, (__int64)this);
    result = 3223192352LL;
    WdLogGlobalForLineNumber = 182;
    return result;
  }
  v4 = IndexedSet<DMMVIDPNSOURCEMODE>::FindById((__int64)this + 24, a2);
  if ( !v4 )
  {
    WdLogSingleEntry2(2LL, v3, (__int64)this);
    result = 3223192394LL;
    WdLogGlobalForLineNumber = 195;
    return result;
  }
  v5 = *((_QWORD *)this + 14);
  v22 = *((_QWORD *)this + 18);
  *((_QWORD *)this + 18) = v4;
  if ( !v5 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    result = 3223192328LL;
    WdLogGlobalForLineNumber = 217;
    return result;
  }
  if ( !*(_QWORD *)(v5 + 40) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 68;
  }
  Container = ContainedBy<DMMVIDPN>::GetContainer(*(_QWORD *)(v5 + 40) + 64LL);
  v8 = 0LL;
  v9 = Container + 96;
  v10 = (_QWORD *)(Container + 120);
  while ( 2 )
  {
    v11 = (_QWORD *)*v10;
    v12 = 0LL;
    v13 = 0LL;
    if ( (_QWORD *)*v10 != v10 )
    {
      v12 = (_QWORD *)(*v10 - 8LL);
    }
    while ( 1 )
    {
      if ( !v12 )
      {
        if ( v11 == v10 || *v10 == 8LL )
        {
          *(_QWORD *)(WdLogNewEntry5_WdTrace(v7, 0LL, v13) + 24) = v9;
          WdLogGlobalForLineNumber = 195;
        }
        else
        {
          v17 = *(unsigned int *)(v5 + 24);
          if ( v13 )
          {
            v18 = (_QWORD *)WdLogNewEntry5_WdTrace(v7, 0LL, v13);
            v18[3] = v9;
            v18[4] = v17;
            v18[5] = v8;
            WdLogGlobalForLineNumber = 179;
            return 0LL;
          }
          v21 = WdLogNewEntry5_WdTrace(v7, 0LL, 0LL);
          *(_QWORD *)(v21 + 24) = v17;
          *(_QWORD *)(v21 + 32) = v9;
          WdLogGlobalForLineNumber = 187;
        }
        WdLogSingleEntry4(2LL, v8, v3, (__int64)this, -1071774919LL);
        result = 3223192377LL;
        WdLogGlobalForLineNumber = 242;
        return result;
      }
      if ( *(_DWORD *)(v12[11] + 24LL) == *(_DWORD *)(v5 + 24) )
      {
        break;
      }
LABEL_22:
      v7 = (_QWORD *)v12[1];
      v12 = v7 - 1;
      if ( v7 == v10 )
      {
        v12 = 0LL;
      }
    }
    if ( v13 != v8 )
    {
      ++v13;
      goto LABEL_22;
    }
    v14 = *(unsigned int *)(v12[12] + 24LL);
    if ( (_DWORD)v14 == -1 )
    {
      return 0LL;
    }
    v15 = *(unsigned int *)(v5 + 24);
    v16 = 0LL;
    if ( v11 != v10 )
    {
      v16 = (DMMVIDPNPRESENTPATH *)(v11 - 1);
    }
    if ( !v16 )
    {
      goto LABEL_33;
    }
    do
    {
      if ( *(_DWORD *)(*((_QWORD *)v16 + 11) + 24LL) == (_DWORD)v15
        && *(_DWORD *)(*((_QWORD *)v16 + 12) + 24LL) == (_DWORD)v14 )
      {
        break;
      }
      v20 = (_QWORD *)*((_QWORD *)v16 + 1);
      v16 = (DMMVIDPNPRESENTPATH *)(v20 - 1);
      if ( v20 == v10 )
      {
        v16 = 0LL;
      }
    }
    while ( v16 );
    if ( !v16 )
    {
LABEL_33:
      WdLogSingleEntry0(1LL, v14, v15);
      WdLogGlobalForLineNumber = 262;
    }
    if ( DMMVIDPNPRESENTPATH::IsValidContentScaling(v16) )
    {
      ++v8;
      continue;
    }
    break;
  }
  WdLogSingleEntry4(
    2LL,
    *(unsigned int *)(v4 + 76),
    *(unsigned int *)(v4 + 80),
    *(int *)(v4 + 96),
    *(unsigned int *)(v5 + 24));
  *((_QWORD *)this + 18) = v22;
  result = 3223192389LL;
  WdLogGlobalForLineNumber = 273;
  return result;
}
