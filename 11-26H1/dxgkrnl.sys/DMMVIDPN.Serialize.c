/*
 * XREFs of ?Serialize@DMMVIDPN@@QEBAJPEAV?$AutoBuffer@U_DMM_VIDPN_SERIALIZATION@@@DMM@@@Z
 * Callers:
 *     ?AcquireDiagInfo@VIDPN_MGR@@QEAAJQEAX_KW4DIAGINFO_TYPE@1@QEBTDIAGINFO_CONTEXT@1@QEA_K@Z
 *     ?AcquireDiagSummary@VIDPN_MGR@@QEAAJPEAV?$AutoBuffer@E@DMM@@@Z
 *     ?Serialize@COMMITVIDPNREQUEST@VIDPN_MGR@@QEAAJPEAV?$AutoBuffer@U_DMM_COMMITVIDPNREQUEST_SERIALIZATION@@@DMM@@@Z
 *     ?SerializeVidPns@DMMVIDPN@@SAJAEBV?$Queue@VDMMVIDPN@@@@PEAV?$AutoBuffer@U_DMM_VIDPNSET_SERIALIZATION@@@DMM@@@Z
 * Callees:
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?EnumPathTargetsFromSource@DMMVIDPNTOPOLOGY@@QEBAJI_KPEAI@Z
 *     ?FindPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@II@Z
 *     ?GetNextSource@DMMVIDPNSOURCESET@@QEBAPEAVDMMVIDPNSOURCE@@QEBV2@@Z
 *     ?GetNumPathsFromSource@DMMVIDPNTOPOLOGY@@QEBAJIPEA_K@Z
 *     ?GetPathsFromSourceSerialization@@YAPEAU_DMM_VIDPNPATHSFROMSOURCE_SERIALIZATION@@QEBU_DMM_VIDPN_SERIALIZATION@@E@Z
 *     ?Initialize@?$AutoBuffer@U_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION@@@DMM@@QEAAJ_KQEBXW4DXGK_POOL_FLAGS@@@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?Serialize@DMMVIDPNPRESENTPATH@@QEBAXQEAU_D3DKMDT_VIDPN_PRESENT_PATH@@@Z
 *     ?Serialize@DMMVIDPNSOURCEMODE@@QEBAXQEAU_D3DKMDT_VIDPN_SOURCE_MODE@@@Z
 */

__int64 __fastcall DMMVIDPN::Serialize(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r14
  __int64 result; // rax
  DMMVIDPNTOPOLOGY *v5; // r13
  struct DMMVIDPNSOURCE *NextSource; // rbx
  unsigned __int8 v7; // di
  __int64 v8; // r15
  _QWORD *v9; // r12
  DMMVIDPNSOURCESET *v10; // rax
  unsigned int v11; // edx
  int NumPathsFromSource; // eax
  unsigned __int64 v13; // rax
  unsigned __int8 v14; // al
  __int64 v15; // r15
  int v16; // eax
  unsigned int v17; // ebx
  _DWORD *v18; // rax
  unsigned __int8 v19; // bl
  unsigned __int8 v20; // cl
  struct DMMVIDPNSOURCE *v21; // rdi
  __int64 v22; // rsi
  unsigned int v23; // r12d
  int v24; // eax
  unsigned __int64 v25; // rax
  const struct _DMM_VIDPN_SERIALIZATION *v26; // rcx
  struct _DMM_VIDPNPATHSFROMSOURCE_SERIALIZATION *PathsFromSourceSerialization; // rsi
  struct DMMVIDPNTARGETMODESET *v28; // rbx
  DMMVIDPNSOURCEMODE *v29; // rcx
  unsigned __int64 v30; // rbx
  DMMVIDPNTOPOLOGY *v31; // r14
  DMMVIDPNTARGET **Path; // r13
  __int64 v33; // r15
  struct DMMVIDPNTARGETMODESET *v34; // rax
  __int64 v35; // rdx
  unsigned __int64 v36; // [rsp+20h] [rbp-20h] BYREF
  DMMVIDPNTOPOLOGY *v37; // [rsp+28h] [rbp-18h]
  DMMVIDPNSOURCESET *v38; // [rsp+30h] [rbp-10h]
  __int64 v39; // [rsp+38h] [rbp-8h]
  unsigned __int64 v41; // [rsp+90h] [rbp+50h] BYREF
  unsigned int v42; // [rsp+98h] [rbp+58h] BYREF

  v2 = a2;
  if ( a2 )
  {
    if ( a2[4] )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 665;
    }
    v5 = (DMMVIDPNTOPOLOGY *)(a1 + 96);
    NextSource = 0LL;
    v38 = *(DMMVIDPNSOURCESET **)(a1 + 304);
    v7 = 0;
    v37 = (DMMVIDPNTOPOLOGY *)(a1 + 96);
    v8 = 12LL;
    v9 = (_QWORD *)((char *)v38 + 24);
    v10 = (DMMVIDPNSOURCESET *)*((_QWORD *)v38 + 3);
    if ( v10 != (DMMVIDPNSOURCESET *)((char *)v38 + 24) )
    {
      NextSource = (DMMVIDPNSOURCESET *)((char *)v10 - 8);
    }
    if ( !NextSource )
    {
      goto LABEL_16;
    }
    do
    {
      v11 = *((_DWORD *)NextSource + 6);
      v41 = 0LL;
      NumPathsFromSource = DMMVIDPNTOPOLOGY::GetNumPathsFromSource((DMMVIDPNTOPOLOGY *)(a1 + 96), v11, &v41);
      if ( NumPathsFromSource != -1071774919 )
      {
        if ( NumPathsFromSource < 0 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 696;
        }
        ++v7;
        v13 = 1LL;
        if ( v41 > 1 )
        {
          v13 = v41;
        }
        v8 += 440 * v13 + 48;
      }
      NextSource = DMMVIDPNSOURCESET::GetNextSource(v38, NextSource);
    }
    while ( NextSource );
    v2 = a2;
    v14 = v7;
    if ( v7 <= 1u )
    {
LABEL_16:
      v14 = 1;
    }
    v15 = v8 + 4LL * v14 - 4;
    v16 = DMM::AutoBuffer<_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION>::Initialize(v2, v15);
    v17 = v16;
    if ( v16 >= 0 )
    {
      v18 = (_DWORD *)v2[4];
      v19 = 0;
      LOBYTE(v41) = 0;
      *v18 = v15;
      v20 = 1;
      *(_BYTE *)(v2[4] + 4LL) = v7;
      if ( v7 > 1u )
      {
        v20 = v7;
      }
      v21 = 0LL;
      v22 = 4LL * v20 + 8;
      if ( (_QWORD *)*v9 != v9 )
      {
        v21 = (struct DMMVIDPNSOURCE *)(*v9 - 8LL);
      }
      for ( ; v21; v21 = DMMVIDPNSOURCESET::GetNextSource(v38, v21) )
      {
        v23 = *((_DWORD *)v21 + 6);
        v36 = 0LL;
        v24 = DMMVIDPNTOPOLOGY::GetNumPathsFromSource(v5, v23, &v36);
        if ( v24 != -1071774919 )
        {
          if ( v24 < 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 753;
          }
          *(_DWORD *)(v2[4] + 4LL * v19 + 8) = v22;
          v25 = 1LL;
          v26 = (const struct _DMM_VIDPN_SERIALIZATION *)v2[4];
          if ( v36 > 1 )
          {
            v25 = v36;
          }
          v39 = 440 * v25 + 48 + v22;
          PathsFromSourceSerialization = GetPathsFromSourceSerialization(v26, v19);
          v28 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(v21);
          v29 = (DMMVIDPNSOURCEMODE *)*((_QWORD *)v28 + 18);
          if ( v29 )
          {
            DMMVIDPNSOURCEMODE::Serialize(v29, (struct _D3DKMDT_VIDPN_SOURCE_MODE *const)PathsFromSourceSerialization);
          }
          ReferenceCounted::Release((struct DMMVIDPNTARGETMODESET *)((char *)v28 + 88));
          v30 = 0LL;
          *((_BYTE *)PathsFromSourceSerialization + 40) = v36;
          if ( v36 )
          {
            v31 = v37;
            do
            {
              v42 = -1;
              if ( (int)DMMVIDPNTOPOLOGY::EnumPathTargetsFromSource(v31, v23, v30, &v42) < 0 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 800;
              }
              Path = (DMMVIDPNTARGET **)DMMVIDPNTOPOLOGY::FindPath(v31, v23, v42);
              if ( !Path )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 809;
              }
              v33 = 440 * v30;
              DMMVIDPNPRESENTPATH::Serialize(
                (DMMVIDPNPRESENTPATH *)Path,
                (struct _D3DKMDT_VIDPN_PRESENT_PATH *const)((char *)PathsFromSourceSerialization + 440 * v30 + 48));
              v34 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(Path[12]);
              v35 = *((_QWORD *)v34 + 18);
              if ( v35 )
              {
                *(_DWORD *)((char *)PathsFromSourceSerialization + v33 + 408) = *(_DWORD *)(v35 + 24);
                *(_OWORD *)((char *)PathsFromSourceSerialization + v33 + 416) = *(_OWORD *)(v35 + 72);
                *(_OWORD *)((char *)PathsFromSourceSerialization + v33 + 432) = *(_OWORD *)(v35 + 88);
                *(_OWORD *)((char *)PathsFromSourceSerialization + v33 + 448) = *(_OWORD *)(v35 + 104);
                *(_QWORD *)((char *)PathsFromSourceSerialization + v33 + 464) = *(_QWORD *)(v35 + 120);
                *(_DWORD *)((char *)PathsFromSourceSerialization + v33 + 472) = *(_DWORD *)(v35 + 128);
              }
              ReferenceCounted::Release((struct DMMVIDPNTARGETMODESET *)((char *)v34 + 88));
              ++v30;
            }
            while ( v30 < v36 );
            v2 = a2;
            v5 = v37;
          }
          v22 = v39;
          v19 = v41 + 1;
          LOBYTE(v41) = v41 + 1;
        }
      }
      return 0LL;
    }
    else
    {
      WdLogSingleEntry3(2LL, v15, a1, v16);
      result = v17;
      WdLogGlobalForLineNumber = 718;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, 0LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 659;
  }
  return result;
}
