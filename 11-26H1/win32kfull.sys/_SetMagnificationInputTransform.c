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
  LONG left; // r8d
  struct tagTHREADINFO *v6; // rsi
  __int64 v7; // rbx
  int v8; // r8d
  int v9; // r8d
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned int v13; // edx
  __int64 v14; // rax
  int v15; // ecx
  bool v16; // zf
  struct tagRECT *v17; // rax
  struct tagRECT v18; // xmm0
  struct tagRECT v19; // xmm1
  __int64 v20; // rdx
  __int64 v21; // rcx
  struct tagRECT *v22; // rax
  struct tagRECT v23; // xmm1
  struct tagRECT v24; // xmm0
  __int64 v25; // rdx
  __int64 v26; // rcx
  bool v27; // r14
  struct tagRECT v28; // xmm0
  struct tagRECT v29; // xmm1
  __int64 v30; // rdx
  __int64 v31; // rcx
  _OWORD *v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rcx
  struct tagRECT v37; // xmm1
  struct tagRECT v38; // xmm0
  struct tagRECT v40; // [rsp+20h] [rbp-30h] BYREF
  struct tagRECT v41; // [rsp+30h] [rbp-20h]
  struct tagRECT v42; // [rsp+40h] [rbp-10h]

  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v2 = PtiCurrent();
  left = a1[2].left;
  v6 = v2;
  v7 = *((_QWORD *)v2 + 61);
  if ( !left )
  {
    v27 = 0;
    if ( (unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
    {
      v27 = *(_DWORD *)(v7 + 1808) != 0;
    }
    if ( !*(_QWORD *)(v7 + 224) && !v27 )
    {
      if ( (unsigned int)VerifyMagInputDimensions(a1) )
      {
        v28 = *a1;
        *(_QWORD *)&v42.left = v6;
        v29 = a1[1];
        v40 = v28;
        v41 = v29;
        ComputeMagnificationFactor((struct _MAGNIFICATION_INPUT_TRANSFORM *)&v40);
        AcquireMagInputLock(v31, v30);
        v32 = (_OWORD *)Win32AllocPoolZInit(48LL, 1735226197LL);
        *(_QWORD *)(v7 + 224) = v32;
        if ( v32 )
        {
          v37 = v41;
          *v32 = v40;
          v38 = v42;
          v32[1] = v37;
          v32[2] = v38;
          ReleaseMagInputLock(v34, v33);
          v13 = 804;
          goto LABEL_24;
        }
        UserSetLastError(14);
        ReleaseMagInputLock(v36, v35);
      }
      return 0LL;
    }
    goto LABEL_26;
  }
  v8 = left - 1;
  if ( !v8 || (v9 = v8 - 1) == 0 )
  {
    v14 = *(_QWORD *)(v7 + 224);
    if ( !v14 )
    {
      goto LABEL_10;
    }
    if ( v6 == *(struct tagTHREADINFO **)(v14 + 32) )
    {
      if ( (unsigned int)VerifyMagInputDimensions(a1) )
      {
        v16 = a1[2].left == 1;
        v17 = *(struct tagRECT **)(v7 + 224);
        v18 = v17[2];
        v41 = v17[1];
        v19 = *a1;
        v42 = v18;
        v40 = v19;
        if ( v16 )
        {
          v41 = a1[1];
        }
        ComputeMagnificationFactor((struct _MAGNIFICATION_INPUT_TRANSFORM *)&v40);
        AcquireMagInputLock(v21, v20);
        v22 = *(struct tagRECT **)(v7 + 224);
        v23 = v41;
        *v22 = v40;
        v24 = v42;
        v22[1] = v23;
        v22[2] = v24;
        ReleaseMagInputLock(v26, v25);
        return 1LL;
      }
      return 0LL;
    }
LABEL_26:
    v15 = 5;
    goto LABEL_27;
  }
  if ( v9 != 1 )
  {
LABEL_10:
    v15 = 87;
LABEL_27:
    UserSetLastError(v15);
    return 0LL;
  }
  v10 = *(_QWORD *)(v7 + 224);
  if ( v10 )
  {
    if ( v6 == *(struct tagTHREADINFO **)(v10 + 32)
      || v6 == *(struct tagTHREADINFO **)(W32GetUserSessionState(v4, v3) + 19840) )
    {
      AcquireMagInputLock(v4, v3);
      Win32FreePool(*(void **)(v7 + 224));
      *(_QWORD *)(v7 + 224) = 0LL;
      ReleaseMagInputLock(v12, v11);
      v13 = 805;
LABEL_24:
      PostMessage((struct tagWND *)0xFFFFFFFFFFFFFFFFLL, v13, 0LL, 0LL);
      return 1LL;
    }
    goto LABEL_26;
  }
  return 0LL;
}
