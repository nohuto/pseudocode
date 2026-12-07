/*
 * XREFs of BmlUnPinPartialPathModalityOnPath
 * Callers:
 *     _BmlGetPathModeListForPathTargetModes
 *     BmlPinNextBestTargetMode
 *     BmlUnPinAllPathsPartialModalityFromSource
 * Callees:
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?FindPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@II@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall BmlUnPinPartialPathModalityOnPath(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rbx
  __int64 v6; // r14
  __int64 v7; // rbp
  __int64 v8; // rax
  __int64 v9; // r15
  struct DMMVIDPNPRESENTPATH *Path; // rax
  __int64 v11; // r8
  struct DMMVIDPNPRESENTPATH *v12; // rbx
  __int64 v13; // r12
  __int64 v14; // r13
  __int64 v15; // r9
  __int64 (__fastcall *v16)(__int64, _QWORD, __int64, __int64); // rax
  int v17; // r15d
  __int64 v18; // rdx
  unsigned __int64 v19; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v21)(__int64, _QWORD, _QWORD, __int64); // rax
  __int64 v22; // [rsp+80h] [rbp+8h]

  v3 = a3;
  if ( !a1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2991;
  }
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2992;
  }
  v6 = 120 * v3;
  v7 = v3;
  v8 = *(_QWORD *)(120 * v3 + a1 + 16);
  v9 = *(unsigned int *)(v8 + 24);
  Path = DMMVIDPNTOPOLOGY::FindPath((DMMVIDPNTOPOLOGY *)(a2 + 96), *(_DWORD *)(v8 + 24), *(_DWORD *)(v8 + 28));
  v12 = Path;
  if ( Path )
  {
    v13 = a2 + 289;
    v14 = *(_QWORD *)(a2 + 48);
    v15 = *(_QWORD *)(v14 + 488);
    v22 = v15;
    if ( *((_DWORD *)Path + 29) != 254 )
    {
      v16 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64))(v15 + 88);
      LOBYTE(v15) = 1;
      v17 = v16((a2 + 96) & -(__int64)(v13 != 0), (unsigned int)v9, v11, v15);
      if ( v17 < 0 )
      {
        WdLogSingleEntry4(
          3LL,
          v7,
          a2,
          *(unsigned int *)(*(_QWORD *)(v6 + a1 + 16) + 24LL),
          *(unsigned int *)(*(_QWORD *)(v6 + a1 + 16) + 28LL));
        WdLogGlobalForLineNumber = 3038;
        return (unsigned int)v17;
      }
      v15 = v22;
    }
    if ( *((_DWORD *)v12 + 28) != 254 )
    {
      v21 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(v15 + 72);
      LOBYTE(v15) = 1;
      v17 = v21(
              (a2 + 96) & -(__int64)(v13 != 0),
              *(unsigned int *)(*(_QWORD *)(v6 + a1 + 16) + 24LL),
              *(unsigned int *)(*(_QWORD *)(v6 + a1 + 16) + 28LL),
              v15);
      if ( v17 < 0 )
      {
        WdLogSingleEntry4(
          3LL,
          v7,
          a2,
          *(unsigned int *)(*(_QWORD *)(v6 + a1 + 16) + 24LL),
          *(unsigned int *)(*(_QWORD *)(v6 + a1 + 16) + 28LL));
        WdLogGlobalForLineNumber = 3059;
        return (unsigned int)v17;
      }
    }
    v19 = (unsigned __int64)DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)v12 + 12));
    if ( *(_QWORD *)(v19 + 144) )
    {
      LOBYTE(v18) = 1;
      v17 = (*(__int64 (__fastcall **)(unsigned __int64, __int64))(*(_QWORD *)(v14 + 504) + 56LL))(
              v19 & -(__int64)(v19 != -137LL),
              v18);
      if ( v17 < 0 )
      {
        WdLogSingleEntry4(
          3LL,
          v7,
          a2,
          *(unsigned int *)(*(_QWORD *)(v6 + a1 + 16) + 24LL),
          *(unsigned int *)(*(_QWORD *)(v6 + a1 + 16) + 28LL));
        WdLogGlobalForLineNumber = 3082;
        if ( v19 )
        {
          ReferenceCounted::Release((ReferenceCounted *)(v19 + 88));
        }
        return (unsigned int)v17;
      }
    }
    if ( v19 )
    {
      ReferenceCounted::Release((ReferenceCounted *)(v19 + 88));
    }
    return 0LL;
  }
  else
  {
    WdLogSingleEntry4(3LL, v7, a2, v9, v11);
    result = 3223192345LL;
    WdLogGlobalForLineNumber = 3005;
  }
  return result;
}
