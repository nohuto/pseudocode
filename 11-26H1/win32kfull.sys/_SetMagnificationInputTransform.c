/*
 * XREFs of _SetMagnificationInputTransform
 * Callers:
 *     _CancelMagnificationInputTransform
 *     MagSetLensContextInformation
 * Callees:
 *     ?ComputeMagnificationFactor@@YAXPEAU_MAGNIFICATION_INPUT_TRANSFORM@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?VerifyMagInputDimensions@@YAHPEAU_MAGN_INPUT_TRANSFORM@@@Z
 *     _PostMessage
 *     AcquireMagInputLock
 *     Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline
 *     ReleaseMagInputLock
 *     UserSetLastError
 */

__int64 __fastcall SetMagnificationInputTransform(const struct tagRECT *a1)
{
  struct tagTHREADINFO *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r9
  LONG left; // r8d
  struct tagTHREADINFO *v7; // rsi
  __int64 v8; // rbx
  int v9; // r8d
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned int v16; // edx
  __int64 v17; // rax
  int v18; // ecx
  bool v19; // zf
  struct tagRECT *v20; // rax
  struct tagRECT v21; // xmm0
  struct tagRECT v22; // xmm1
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  struct tagRECT *v27; // rax
  struct tagRECT v28; // xmm1
  struct tagRECT v29; // xmm0
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  bool v34; // r14
  struct tagRECT v35; // xmm0
  struct tagRECT v36; // xmm1
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r9
  _OWORD *v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // r9
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // r8
  __int64 v49; // r9
  struct tagRECT v50; // xmm1
  struct tagRECT v51; // xmm0
  struct tagRECT v53; // [rsp+20h] [rbp-30h] BYREF
  struct tagRECT v54; // [rsp+30h] [rbp-20h]
  struct tagRECT v55; // [rsp+40h] [rbp-10h]

  v53 = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  v2 = PtiCurrent();
  left = a1[2].left;
  v7 = v2;
  v8 = *((_QWORD *)v2 + 61);
  if ( !left )
  {
    v34 = 0;
    if ( (unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
    {
      v34 = *(_DWORD *)(v8 + 1808) != 0;
    }
    if ( !*(_QWORD *)(v8 + 224) && !v34 )
    {
      if ( (unsigned int)VerifyMagInputDimensions(a1) )
      {
        v35 = *a1;
        *(_QWORD *)&v55.left = v7;
        v36 = a1[1];
        v53 = v35;
        v54 = v36;
        ComputeMagnificationFactor((struct _MAGNIFICATION_INPUT_TRANSFORM *)&v53);
        AcquireMagInputLock(v38, v37, v39, v40);
        v41 = (_OWORD *)Win32AllocPoolZInit(48LL, 1735226197LL);
        *(_QWORD *)(v8 + 224) = v41;
        if ( v41 )
        {
          v50 = v54;
          *v41 = v53;
          v51 = v55;
          v41[1] = v50;
          v41[2] = v51;
          ReleaseMagInputLock(v43, v42, v44, v45);
          v16 = 804;
          goto LABEL_24;
        }
        UserSetLastError(14);
        ReleaseMagInputLock(v47, v46, v48, v49);
      }
      return 0LL;
    }
    goto LABEL_26;
  }
  v9 = left - 1;
  if ( !v9 || (v10 = (unsigned int)(v9 - 1), !(_DWORD)v10) )
  {
    v17 = *(_QWORD *)(v8 + 224);
    if ( !v17 )
    {
      goto LABEL_10;
    }
    if ( v7 == *(struct tagTHREADINFO **)(v17 + 32) )
    {
      if ( (unsigned int)VerifyMagInputDimensions(a1) )
      {
        v19 = a1[2].left == 1;
        v20 = *(struct tagRECT **)(v8 + 224);
        v21 = v20[2];
        v54 = v20[1];
        v22 = *a1;
        v55 = v21;
        v53 = v22;
        if ( v19 )
        {
          v54 = a1[1];
        }
        ComputeMagnificationFactor((struct _MAGNIFICATION_INPUT_TRANSFORM *)&v53);
        AcquireMagInputLock(v24, v23, v25, v26);
        v27 = *(struct tagRECT **)(v8 + 224);
        v28 = v54;
        *v27 = v53;
        v29 = v55;
        v27[1] = v28;
        v27[2] = v29;
        ReleaseMagInputLock(v31, v30, v32, v33);
        return 1LL;
      }
      return 0LL;
    }
LABEL_26:
    v18 = 5;
    goto LABEL_27;
  }
  if ( (_DWORD)v10 != 1 )
  {
LABEL_10:
    v18 = 87;
LABEL_27:
    UserSetLastError(v18);
    return 0LL;
  }
  v11 = *(_QWORD *)(v8 + 224);
  if ( v11 )
  {
    if ( v7 == *(struct tagTHREADINFO **)(v11 + 32)
      || v7 == *(struct tagTHREADINFO **)(W32GetUserSessionState(v4, v3, v10, v5) + 19840) )
    {
      AcquireMagInputLock(v4, v3, v10, v5);
      Win32FreePool(*(void **)(v8 + 224));
      *(_QWORD *)(v8 + 224) = 0LL;
      ReleaseMagInputLock(v13, v12, v14, v15);
      v16 = 805;
LABEL_24:
      PostMessage((struct tagWND *)0xFFFFFFFFFFFFFFFFLL, v16, 0LL, 0LL);
      return 1LL;
    }
    goto LABEL_26;
  }
  return 0LL;
}
