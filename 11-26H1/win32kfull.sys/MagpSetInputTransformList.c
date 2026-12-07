/*
 * XREFs of MagpSetInputTransformList
 * Callers:
 *     MagSetLensContextInformation
 * Callees:
 *     ?ComputeMagnificationFactor@@YAXPEAU_MAGNIFICATION_INPUT_TRANSFORM@@@Z
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _PostMessage
 *     AcquireMagInputLock
 *     Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline
 *     ReleaseMagInputLock
 *     UserSetLastError
 */

__int64 __fastcall MagpSetInputTransformList(unsigned int *a1)
{
  struct tagTHREADINFO *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // r9
  struct tagTHREADINFO *v6; // rbp
  __int64 v7; // rbx
  struct tagTHREADINFO *v8; // rax
  __int64 v9; // r8
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // r9
  int v13; // edx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // edi
  __int64 v19; // r14
  int i; // r15d
  __int64 v21; // r8
  struct _MAGNIFICATION_INPUT_TRANSFORM *v22; // rcx
  __int128 v23; // xmm1
  struct tagTHREADINFO *v24; // rax
  unsigned int v25; // edx

  if ( !(unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
  {
    return 3221225474LL;
  }
  v3 = PtiCurrent();
  v6 = v3;
  if ( !a1 )
  {
    return 3221225485LL;
  }
  v7 = *((_QWORD *)v3 + 61);
  if ( !v7 )
  {
    return 3221225485LL;
  }
  if ( !*(_QWORD *)(v7 + 224) )
  {
    v8 = *(struct tagTHREADINFO **)(v7 + 1800);
    if ( !v8 || v8 == v6 )
    {
      v9 = *a1;
      if ( (unsigned int)v9 > 0x40 )
      {
        v10 = -1073741306;
LABEL_22:
        UserSetLastError(87);
        return v10;
      }
      v11 = 0LL;
      if ( (_DWORD)v9 )
      {
        while ( !IsRectEmptyInl((const struct tagRECT *)&a1[10 * v11 + 4])
             && !IsRectEmptyInl((const struct tagRECT *)&a1[2 * v12 + 8]) )
        {
          v11 = (unsigned int)(v13 + 1);
          if ( (unsigned int)v11 >= (unsigned int)v9 )
          {
            goto LABEL_14;
          }
        }
        v10 = -1073741811;
        goto LABEL_22;
      }
LABEL_14:
      AcquireMagInputLock(v4, v11, v9, v5);
      v18 = *a1;
      v19 = 0LL;
      for ( i = *(_DWORD *)(v7 + 1808); (unsigned int)v19 < *a1; v19 = (unsigned int)(v19 + 1) )
      {
        v21 = 56LL * (unsigned int)v19;
        v22 = (struct _MAGNIFICATION_INPUT_TRANSFORM *)(v21 + v7 + 1824);
        *(_QWORD *)(v21 + v7 + 1816) = *(_QWORD *)&a1[10 * v19 + 2];
        *(_OWORD *)v22 = *(_OWORD *)&a1[10 * v19 + 4];
        v23 = *(_OWORD *)&a1[10 * v19 + 8];
        *(_QWORD *)(v21 + v7 + 1856) = v6;
        *(_OWORD *)(v21 + v7 + 1840) = v23;
        ComputeMagnificationFactor(v22);
        v18 = *a1;
      }
      v24 = 0LL;
      *(_DWORD *)(v7 + 1808) = v18;
      if ( v18 )
      {
        v24 = v6;
      }
      *(_QWORD *)(v7 + 1800) = v24;
      ReleaseMagInputLock(v15, v14, v16, v17);
      if ( i )
      {
        if ( !v18 )
        {
          v25 = 805;
          goto LABEL_25;
        }
      }
      else if ( v18 )
      {
        v25 = 804;
LABEL_25:
        PostMessage((struct tagWND *)0xFFFFFFFFFFFFFFFFLL, v25, 0LL, 0LL);
      }
      return 0LL;
    }
  }
  UserSetLastError(5);
  return 3221225506LL;
}
