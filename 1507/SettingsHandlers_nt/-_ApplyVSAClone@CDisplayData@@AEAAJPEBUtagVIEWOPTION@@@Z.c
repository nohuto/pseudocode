/*
 * XREFs of ?_ApplyVSAClone@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800CD640
 * Callers:
 *     ?ApplyViewOption@CDisplayData@@UEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800C9400 (-ApplyViewOption@CDisplayData@@UEAAJPEBUtagVIEWOPTION@@@Z.c)
 * Callees:
 *     ?_BuildViewList@CDisplayData@@AEAAJXZ @ 0x1800CE3E4 (-_BuildViewList@CDisplayData@@AEAAJXZ.c)
 *     ?_CanSourceConnectToTarget@CDisplayData@@AEAA_NAEBU_LUID@@II@Z @ 0x1800CE7AC (-_CanSourceConnectToTarget@CDisplayData@@AEAA_NAEBU_LUID@@II@Z.c)
 *     ?_ConnectPaths@CDisplayData@@AEAAXAEBU_LUID@@IPEBIHPEAHH_N@Z @ 0x1800CE940 (-_ConnectPaths@CDisplayData@@AEAAXAEBU_LUID@@IPEBIHPEAHH_N@Z.c)
 *     ?_DisconnectTarget@CDisplayData@@AEAAXAEBU_LUID@@I@Z @ 0x1800CEA94 (-_DisconnectTarget@CDisplayData@@AEAAXAEBU_LUID@@I@Z.c)
 *     ?_FindSourceForTarget@CDisplayData@@AEAAPEBU_SourceInfo@@PEBU_AdapterInfo@@IP6A_NPEAV1@PEBU2@I@Z@Z @ 0x1800CEC4C (-_FindSourceForTarget@CDisplayData@@AEAAPEBU_SourceInfo@@PEBU_AdapterInfo@@IP6A_NPEAV1@PEBU2@I@Z.c)
 *     ?_FireEvent@CDisplayData@@AEAAXPEAUDISPLAYSETTINGEVENTARGS@@@Z @ 0x1800CED70 (-_FireEvent@CDisplayData@@AEAAXPEAUDISPLAYSETTINGEVENTARGS@@@Z.c)
 *     ?_GetAdapterInfoFromTargetIndex@CDisplayData@@AEAAPEBU_AdapterInfo@@H@Z @ 0x1800CEDF4 (-_GetAdapterInfoFromTargetIndex@CDisplayData@@AEAAPEBU_AdapterInfo@@H@Z.c)
 *     ?_GetNewCloneId@CDisplayData@@AEAAHXZ @ 0x1800CF360 (-_GetNewCloneId@CDisplayData@@AEAAHXZ.c)
 *     ?_GetTargetInfoFromTargetIndex@CDisplayData@@AEAAPEBU_TargetInfo@@H@Z @ 0x1800CF914 (-_GetTargetInfoFromTargetIndex@CDisplayData@@AEAAPEBU_TargetInfo@@H@Z.c)
 *     ?_InvalidatePathViewRect@CDisplayData@@AEAAXH@Z @ 0x1800CFD88 (-_InvalidatePathViewRect@CDisplayData@@AEAAXH@Z.c)
 *     ?_IsPathActive@CDisplayData@@AEAA_NH_N@Z @ 0x1800CFE9C (-_IsPathActive@CDisplayData@@AEAA_NH_N@Z.c)
 *     ?_IsPrimaryTarget@CDisplayData@@AEAA_NAEBU_LUID@@I@Z @ 0x1800D00BC (-_IsPrimaryTarget@CDisplayData@@AEAA_NAEBU_LUID@@I@Z.c)
 *     ?_ValidateData@CDisplayData@@AEAAXXZ @ 0x1800D11E0 (-_ValidateData@CDisplayData@@AEAAXXZ.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x1801F08C4 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 */

__int64 __fastcall CDisplayData::_ApplyVSAClone(CDisplayData *this, const struct tagVIEWOPTION *a2)
{
  int v2; // r14d
  int v4; // r15d
  unsigned int v5; // r12d
  unsigned int *TargetInfoFromTargetIndex; // r13
  const struct _TargetInfo *v7; // rdi
  const struct _LUID *AdapterInfoFromTargetIndex; // rbx
  const struct _AdapterInfo *v9; // rax
  unsigned int v10; // r8d
  bool IsPrimaryTarget; // al
  unsigned int v12; // r8d
  const struct _TargetInfo *v13; // rbx
  const struct _TargetInfo *v14; // rdi
  struct _LUID *v15; // r13
  struct _LUID *v16; // rax
  unsigned int v17; // r8d
  struct _LUID *v18; // r15
  unsigned int *SourceForTarget; // r14
  const struct _SourceInfo *v20; // rax
  const struct _SourceInfo *v21; // r15
  unsigned int v22; // r8d
  __int64 v23; // r14
  __int64 v24; // rbx
  __int64 v25; // r14
  const struct _TargetInfo *v26; // rax
  const struct _LUID *v27; // rdx
  __int64 v28; // rax
  int v30; // [rsp+30h] [rbp-40h]
  bool v31; // [rsp+38h] [rbp-38h]
  _QWORD v32[4]; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v33; // [rsp+B8h] [rbp+48h] BYREF
  int v34; // [rsp+C0h] [rbp+50h] BYREF
  struct _LUID *v35; // [rsp+C8h] [rbp+58h] BYREF

  v2 = *((_DWORD *)a2 + 4);
  v4 = *((_DWORD *)a2 + 5);
  v5 = -2147467259;
  TargetInfoFromTargetIndex = (unsigned int *)CDisplayData::_GetTargetInfoFromTargetIndex(this, v4);
  v7 = CDisplayData::_GetTargetInfoFromTargetIndex(this, v2);
  AdapterInfoFromTargetIndex = (const struct _LUID *)CDisplayData::_GetAdapterInfoFromTargetIndex(this, v4);
  v9 = CDisplayData::_GetAdapterInfoFromTargetIndex(this, v2);
  if ( TargetInfoFromTargetIndex && v7 && AdapterInfoFromTargetIndex && v9 )
  {
    v10 = *TargetInfoFromTargetIndex;
    v34 = -1;
    IsPrimaryTarget = CDisplayData::_IsPrimaryTarget(this, AdapterInfoFromTargetIndex, v10);
    v12 = *TargetInfoFromTargetIndex;
    LOBYTE(v33) = IsPrimaryTarget;
    CDisplayData::_DisconnectTarget(this, AdapterInfoFromTargetIndex, v12);
    _BuildDisplayIndex(
      *((_QWORD *)this + 7),
      *((_QWORD *)this + 5),
      *((_DWORD *)this + 6),
      (_DWORD)this + 72,
      *((_DWORD *)this + 27),
      *((_DWORD *)this + 28));
    v13 = CDisplayData::_GetTargetInfoFromTargetIndex(this, v4);
    v14 = CDisplayData::_GetTargetInfoFromTargetIndex(this, v2);
    v15 = (struct _LUID *)CDisplayData::_GetAdapterInfoFromTargetIndex(this, v4);
    v16 = (struct _LUID *)CDisplayData::_GetAdapterInfoFromTargetIndex(this, v2);
    v17 = *(_DWORD *)v13;
    v35 = v16;
    v18 = v16;
    SourceForTarget = (unsigned int *)CDisplayData::_FindSourceForTarget(
                                        this,
                                        v15,
                                        v17,
                                        (bool (*)(struct CDisplayData *, const struct _SourceInfo *, unsigned int))lambda_d90eabe1953085310b35f029210a07c4_::_helper_func_cdecl_);
    v20 = CDisplayData::_FindSourceForTarget(
            this,
            v18,
            *(_DWORD *)v14,
            (bool (*)(struct CDisplayData *, const struct _SourceInfo *, unsigned int))lambda_9c5d5ab52f636cf0addffc16d9a5e7cb_::_helper_func_cdecl_);
    v21 = v20;
    if ( SourceForTarget && v20 && *((_BYTE *)v13 + 18) && *((_BYTE *)v14 + 18) )
    {
      v22 = *SourceForTarget;
      v33 = *(_DWORD *)v13;
      CDisplayData::_ConnectPaths(this, v15, v22, &v33, 1, &v34, v30, v31);
      v23 = v34;
      if ( v34 != -1 )
      {
        if ( CDisplayData::_IsPathActive(this, *((_DWORD *)v21 + 2), 0) )
        {
          v24 = *((_QWORD *)this + 7);
          *(_DWORD *)(v24 + 72 * v23 + 12) ^= (unsigned __int16)(*(_WORD *)(v24 + 72 * v23 + 12) ^ CDisplayData::_GetNewCloneId(this));
          *(_WORD *)(*((_QWORD *)this + 7) + 72LL * *((int *)v21 + 2) + 12) = *(_DWORD *)(v24 + 72 * v23 + 12);
          *(_DWORD *)(*((_QWORD *)this + 7) + 72 * v23 + 12) |= 0xFFFF0000;
          *(_DWORD *)(*((_QWORD *)this + 7) + 72LL * *((int *)v21 + 2) + 12) |= 0xFFFF0000;
        }
LABEL_18:
        _BuildDisplayIndex(
          *((_QWORD *)this + 7),
          *((_QWORD *)this + 5),
          *((_DWORD *)this + 6),
          (_DWORD)this + 72,
          *((_DWORD *)this + 27),
          *((_DWORD *)this + 28));
        CDisplayData::_BuildViewList(this);
        CDisplayData::_ValidateData(this);
        v32[0] = 0x200000018LL;
        v32[1] = 0LL;
        v32[2] = 0LL;
        CDisplayData::_FireEvent(this, (struct DISPLAYSETTINGEVENTARGS *)v32);
        CDisplayData::_InvalidatePathViewRect(this, v23);
        return 0;
      }
    }
    else
    {
      v25 = *((_QWORD *)this + 7);
      if ( !CDisplayData::_CanSourceConnectToTarget(
              this,
              v35,
              *(_DWORD *)(v25 + 72LL * *((int *)v14 + 3) + 8),
              *(_DWORD *)v13) )
      {
        v26 = v13;
        v13 = v14;
        v14 = v26;
      }
      LODWORD(v35) = *(_DWORD *)v14;
      HIDWORD(v35) = *(_DWORD *)v13;
      v27 = (const struct _LUID *)(v25 + 72LL * *((int *)v14 + 3));
      CDisplayData::_ConnectPaths(this, v27, v27[1].LowPart, (const unsigned int *)&v35, 2, &v34, v30, v31);
      v23 = v34;
      if ( v34 != -1 )
      {
        if ( (_BYTE)v33 )
        {
          v28 = *((_QWORD *)this + 7);
          if ( *(_WORD *)(v28 + 72LL * v34 + 14) != 0xFFFF )
          {
            *(_DWORD *)(((unsigned __int64)*(unsigned __int16 *)(v28 + 72LL * v34 + 14) << 6)
                      + *((_QWORD *)this + 8)
                      + 28) = 0;
            *(_DWORD *)(((unsigned __int64)*(unsigned __int16 *)(*((_QWORD *)this + 7) + 72 * v23 + 14) << 6)
                      + *((_QWORD *)this + 8)
                      + 32) = 0;
          }
        }
        goto LABEL_18;
      }
    }
  }
  return v5;
}
