/*
 * XREFs of ?_ResolveCloneGroupOnAdapter@CCD_BTL_CLONE_GROUP_RESOLVER@@AEAAJPEAVDXGADAPTER@@IPEAVDMMVIDPN@@@Z
 * Callers:
 *     _BtlPreAcquireSharedAccess_&CCD_BTL_CLONE_GROUP_RESOLVER::_ResolveAdaptersCallback_0_1_
 * Callees:
 *     ?DmmGetTargetIdFromCcdMonitorId@@YAJQEAXPEBU_UNICODE_STRING@@IPEAIPEAW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@3PEAE44@Z
 *     ?GetPathSourceFromTarget@DMMVIDPNTOPOLOGY@@QEBAII@Z
 *     ?QueryCloneInfo@CCD_SET_STRING_ID@@QEBAJIPEAI00@Z
 *     ?QueryMonitorUniqueness@CCD_SET_STRING_ID@@QEBAJIPEAI@Z
 *     ?QueryUnicodeMonitorId@CCD_SET_STRING_ID@@QEBAJIPEAU_UNICODE_STRING@@@Z
 */

__int64 __fastcall CCD_BTL_CLONE_GROUP_RESOLVER::_ResolveCloneGroupOnAdapter(
        CCD_BTL_CLONE_GROUP_RESOLVER *this,
        struct DXGADAPTER *a2,
        unsigned int a3,
        struct DMMVIDPN *a4)
{
  __int64 v4; // rdi
  __int64 v6; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int16 v10; // r8
  unsigned int PathSourceFromTarget; // r14d
  unsigned int v12; // edi
  CCD_SET_STRING_ID *v13; // rcx
  int v14; // eax
  __int64 TargetIdFromCcdMonitorId; // r13
  CCD_SET_STRING_ID *v16; // rcx
  int v17; // eax
  CCD_SET_STRING_ID *v18; // rcx
  int v19; // eax
  __int64 v20; // r8
  char v21; // r9
  __int64 v22; // r8
  unsigned int j; // r8d
  __int64 v24; // rdx
  __int64 v25; // rcx
  unsigned int k; // ecx
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 result; // rax
  __int64 v30; // rdx
  unsigned __int8 v31; // [rsp+50h] [rbp-19h] BYREF
  unsigned int v32; // [rsp+54h] [rbp-15h] BYREF
  unsigned int v33; // [rsp+58h] [rbp-11h] BYREF
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v34; // [rsp+5Ch] [rbp-Dh] BYREF
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v35; // [rsp+60h] [rbp-9h] BYREF
  int i; // [rsp+64h] [rbp-5h]
  int v37; // [rsp+68h] [rbp-1h]
  UNICODE_STRING UnicodeString; // [rsp+70h] [rbp+7h] BYREF
  DMMVIDPNTOPOLOGY *v39; // [rsp+80h] [rbp+17h]
  unsigned __int8 v40; // [rsp+D0h] [rbp+67h] BYREF
  unsigned int v41; // [rsp+E0h] [rbp+77h] BYREF
  struct DMMVIDPN *v42; // [rsp+E8h] [rbp+7Fh]

  v42 = a4;
  v4 = *(_QWORD *)this;
  v6 = a3;
  if ( a3 >= *(unsigned __int16 *)(*(_QWORD *)this + 32LL) )
  {
    WdLogSingleEntry0(1LL);
    a4 = v42;
    WdLogGlobalForLineNumber = 1600;
  }
  if ( (unsigned int)v6 >= *(unsigned __int16 *)(v4 + 32) )
  {
    WdLogSingleEntry5(1LL, -1073741811LL, (__int64)a2, v6, *(_QWORD *)this, v6);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 386;
  }
  else
  {
    v8 = *(_QWORD *)(v4 + 24);
    v9 = (unsigned int)(v6 - 1);
    v10 = *(_WORD *)(v8 + 8 * v6 + 2);
    for ( i = v10; (int)v9 >= 0; v9 = (unsigned int)(v9 - 1) )
    {
      if ( *(_WORD *)(v8 + 8 * v9 + 2) != v10 )
      {
        break;
      }
    }
    PathSourceFromTarget = -1;
    v12 = v6;
    v37 = (v9 + 1) | 0xFE520000;
    v39 = (struct DMMVIDPN *)((char *)a4 + 96);
    while ( 1 )
    {
      v13 = *(CCD_SET_STRING_ID **)this;
      if ( v12 >= *(unsigned __int16 *)(*(_QWORD *)this + 32LL) )
      {
        goto LABEL_32;
      }
      v41 = 0;
      v14 = CCD_SET_STRING_ID::QueryCloneInfo(v13, v12, &v41, 0LL, 0LL);
      LODWORD(TargetIdFromCcdMonitorId) = v14;
      if ( v14 < 0 )
      {
        WdLogSingleEntry5(1LL, v14, (__int64)a2, v6, *(_QWORD *)this, v12);
        WdLogGlobalForLineNumber = 408;
        return (unsigned int)TargetIdFromCcdMonitorId;
      }
      if ( v41 != i )
      {
        goto LABEL_32;
      }
      v16 = *(CCD_SET_STRING_ID **)this;
      v33 = 0;
      v17 = CCD_SET_STRING_ID::QueryMonitorUniqueness(v16, v12, &v33);
      LODWORD(TargetIdFromCcdMonitorId) = v17;
      if ( v17 < 0 )
      {
        WdLogSingleEntry5(1LL, v17, (__int64)a2, v6, *(_QWORD *)this, v12);
        WdLogGlobalForLineNumber = 427;
        return (unsigned int)TargetIdFromCcdMonitorId;
      }
      if ( v33 )
      {
        WdLogSingleEntry5(1LL, (__int64)a2, v6, *(_QWORD *)this, v33, v12);
        result = 3221225474LL;
        WdLogGlobalForLineNumber = 439;
        return result;
      }
      v32 = -1;
      v34 = D3DKMDT_VOT_UNINITIALIZED;
      v35 = D3DKMDT_VOT_UNINITIALIZED;
      v18 = *(CCD_SET_STRING_ID **)this;
      v31 = 0;
      LOBYTE(v41) = 0;
      v40 = 0;
      UnicodeString = 0LL;
      v19 = CCD_SET_STRING_ID::QueryUnicodeMonitorId(v18, v12, &UnicodeString);
      LODWORD(TargetIdFromCcdMonitorId) = v19;
      if ( v19 < 0 )
      {
        WdLogSingleEntry5(2LL, v19, (__int64)a2, v6, *(_QWORD *)this, v12);
        WdLogGlobalForLineNumber = 461;
        return (unsigned int)TargetIdFromCcdMonitorId;
      }
      TargetIdFromCcdMonitorId = (int)DmmGetTargetIdFromCcdMonitorId(
                                        a2,
                                        &UnicodeString,
                                        v20,
                                        &v32,
                                        &v34,
                                        &v35,
                                        (bool *)&v31,
                                        (bool *)&v41,
                                        &v40);
      RtlFreeUnicodeString(&UnicodeString);
      UnicodeString = 0LL;
      if ( (_DWORD)TargetIdFromCcdMonitorId == -1073741275 )
      {
        break;
      }
      if ( (int)TargetIdFromCcdMonitorId < 0 )
      {
        WdLogSingleEntry5(2LL, TargetIdFromCcdMonitorId, (__int64)a2, v6, *(_QWORD *)this, v12);
        WdLogGlobalForLineNumber = 505;
        return (unsigned int)TargetIdFromCcdMonitorId;
      }
      v21 = v41;
      if ( v12 != (_DWORD)v6 && (_BYTE)v41 )
      {
        goto LABEL_32;
      }
      v22 = 296LL * v12;
      *(_DWORD *)(*((_QWORD *)this + 1) + v22 + 84) = v32;
      *(_DWORD *)(*((_QWORD *)this + 1) + v22 + 144) = v34;
      *(_DWORD *)(*((_QWORD *)this + 1) + v22 + 148) = v35;
      *(_BYTE *)(*((_QWORD *)this + 1) + v22 + 185) = (v40 != 0 ? 4 : 0) | (v21 != 0 ? 2 : 0) | (v31 != 0);
      *(_DWORD *)(*((_QWORD *)this + 1) + v22 + 240) = v37;
      *(_QWORD *)(*((_QWORD *)this + 1) + v22 + 56) |= 0xCC00000000000uLL;
      if ( v42 )
      {
        if ( PathSourceFromTarget == -1 )
        {
          PathSourceFromTarget = DMMVIDPNTOPOLOGY::GetPathSourceFromTarget(v39, v32);
          if ( PathSourceFromTarget != -1 )
          {
            for ( j = 0; j < (unsigned int)v6; ++j )
            {
              v24 = 296LL * j;
              v25 = *((_QWORD *)this + 1);
              if ( _bittest64((const signed __int64 *)(v25 + v24 + 56), 0x2Du)
                && *(_DWORD *)(v25 + v24 + 80) == PathSourceFromTarget
                && *(_DWORD *)(v25 + v24 + 72) == *((_DWORD *)a2 + 103)
                && *(_DWORD *)(v25 + v24 + 76) == *((_DWORD *)a2 + 104) )
              {
                PathSourceFromTarget = -1;
                break;
              }
            }
          }
        }
      }
      ++v12;
    }
    if ( v12 == (_DWORD)v6 )
    {
      return 3221226021LL;
    }
LABEL_32:
    if ( PathSourceFromTarget == -1 )
    {
      if ( v42 )
      {
        return 3221226021LL;
      }
      PathSourceFromTarget = 0;
LABEL_35:
      if ( PathSourceFromTarget >= *(_DWORD *)(*((_QWORD *)a2 + 404) + 96LL) )
      {
        return 3221226021LL;
      }
      for ( k = 0; k < *(unsigned __int16 *)(*(_QWORD *)this + 32LL); ++k )
      {
        v27 = *((_QWORD *)this + 1);
        v28 = 296LL * k;
        if ( _bittest64((const signed __int64 *)(v27 + v28 + 56), 0x2Du)
          && *(_DWORD *)(v27 + v28 + 80) == PathSourceFromTarget
          && *(_DWORD *)(v27 + v28 + 72) == *((_DWORD *)a2 + 103)
          && *(_DWORD *)(v27 + v28 + 76) == *((_DWORD *)a2 + 104) )
        {
          ++PathSourceFromTarget;
          goto LABEL_35;
        }
      }
      if ( PathSourceFromTarget == -1 )
      {
        return 3221226021LL;
      }
    }
    while ( (unsigned int)v6 < v12 )
    {
      v30 = 296LL * (unsigned int)v6;
      *(_QWORD *)(*((_QWORD *)this + 1) + v30 + 72) = *(_QWORD *)((char *)a2 + 412);
      *(_DWORD *)(*((_QWORD *)this + 1) + v30 + 80) = PathSourceFromTarget;
      *(_QWORD *)(*((_QWORD *)this + 1) + v30 + 56) |= 0x300000000000uLL;
      LODWORD(v6) = v6 + 1;
    }
    return 0LL;
  }
  return result;
}
