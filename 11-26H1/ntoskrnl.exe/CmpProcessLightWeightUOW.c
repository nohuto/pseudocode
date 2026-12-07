/*
 * XREFs of CmpProcessLightWeightUOW
 * Callers:
 *     CmpCommitPreparedLightWeightTransaction
 *     CmpPrepareLightWeightTransaction
 * Callees:
 *     CmpLightWeightCommitAddKeyUoW
 *     CmpLightWeightCommitDeleteKeyUoW
 *     CmpLightWeightCommitDeleteValueKeyUoW
 *     CmpLightWeightCommitRecreateKeyUoW
 *     CmpLightWeightCommitSetSecDescUoW
 *     CmpLightWeightCommitSetUserFlagsUoW
 *     CmpLightWeightCommitSetValueKeyUoW
 *     CmpLightWeightPrepareAddKeyUoW
 *     CmpLightWeightPrepareDeleteKeyUoW
 *     CmpLightWeightPrepareDeleteValueKeyUoW
 *     CmpLightWeightPrepareSetKeyUserFlags
 *     CmpLightWeightPrepareSetSecDescUoW
 *     CmpLightWeightPrepareSetValueKeyUoW
 *     CmpReportNotify
 *     CmpSignalDeferredPosts
 *     HvpMarkCellDirty
 */

__int64 __fastcall CmpProcessLightWeightUOW(__int64 a1, _QWORD *a2, int a3, __int64 a4)
{
  int v4; // r10d
  int v9; // r10d
  int v10; // r10d
  int v11; // r10d
  int v12; // eax
  unsigned int v13; // ebx
  int v14; // r10d
  int v16; // r10d
  int v17; // r10d
  int v18; // r10d
  __int64 v19; // rdx
  int v20; // r8d
  __int64 v21; // rdx
  _QWORD v22[7]; // [rsp+20h] [rbp-38h] BYREF

  v4 = *(_DWORD *)(a1 + 68);
  v22[1] = v22;
  v22[0] = v22;
  if ( v4 > 6 )
  {
    v14 = v4 - 7;
    if ( v14 )
    {
      v16 = v14 - 1;
      if ( !v16 )
      {
        goto LABEL_16;
      }
      v17 = v16 - 1;
      if ( !v17 )
      {
        if ( !a3 )
        {
          v12 = CmpLightWeightPrepareSetSecDescUoW(a1);
          goto LABEL_10;
        }
        CmpLightWeightCommitSetSecDescUoW(a1, a2);
        v20 = 10;
LABEL_40:
        CmpReportNotify(*(_QWORD *)(a1 + 48), v19, v20, v22);
        goto LABEL_16;
      }
      v18 = v17 - 4;
      if ( !v18 )
      {
        goto LABEL_16;
      }
      if ( v18 != 2 )
      {
        return (unsigned int)-1073741811;
      }
      if ( !a3 )
      {
        v12 = HvpMarkCellDirty(
                *(_QWORD *)(*(_QWORD *)(a1 + 48) + 32LL),
                *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 48) + 72LL) + 40LL),
                0,
                0);
        goto LABEL_10;
      }
      CmpLightWeightCommitRecreateKeyUoW(a1, a2, a4);
LABEL_31:
      v20 = 1;
      goto LABEL_40;
    }
    if ( !a3 )
    {
LABEL_34:
      v12 = CmpLightWeightPrepareSetKeyUserFlags(a1);
      goto LABEL_10;
    }
LABEL_14:
    if ( a3 == 1 )
    {
      CmpLightWeightCommitSetUserFlagsUoW(a1, a2);
    }
    goto LABEL_16;
  }
  if ( v4 == 6 )
  {
    if ( !a3 )
    {
      v13 = CmpLightWeightPrepareDeleteValueKeyUoW(a1);
      if ( (v13 & 0x80000000) != 0 )
      {
        return v13;
      }
      goto LABEL_34;
    }
    CmpLightWeightCommitDeleteValueKeyUoW(a1, a2, a4);
    CmpReportNotify(*(_QWORD *)(a1 + 48), v21, 4, v22);
    goto LABEL_14;
  }
  if ( !v4 )
  {
    if ( !a3 )
    {
      v12 = CmpLightWeightPrepareAddKeyUoW(a1);
      goto LABEL_10;
    }
    CmpLightWeightCommitAddKeyUoW(a1, a2);
    goto LABEL_31;
  }
  v9 = v4 - 1;
  if ( !v9 )
  {
    goto LABEL_16;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    if ( a3 )
    {
      CmpReportNotify(*(_QWORD *)(a1 + 48), (__int64)a2, 1, v22);
      CmpLightWeightCommitDeleteKeyUoW(a1, a2, a4);
      goto LABEL_16;
    }
    v12 = CmpLightWeightPrepareDeleteKeyUoW(a1, a4);
LABEL_10:
    v13 = v12;
    if ( v12 < 0 )
    {
      return v13;
    }
    goto LABEL_16;
  }
  v11 = v10 - 1;
  if ( v11 )
  {
    if ( (unsigned int)(v11 - 1) <= 1 )
    {
      if ( !a3 )
      {
        v12 = CmpLightWeightPrepareSetValueKeyUoW(a1);
        goto LABEL_10;
      }
      CmpLightWeightCommitSetValueKeyUoW(a1, a2, a4);
      v20 = 4;
      goto LABEL_40;
    }
    return (unsigned int)-1073741811;
  }
LABEL_16:
  v13 = 0;
  CmpSignalDeferredPosts(v22);
  return v13;
}
