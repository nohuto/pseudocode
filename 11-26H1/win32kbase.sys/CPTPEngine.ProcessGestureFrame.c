/*
 * XREFs of ?ProcessGestureFrame@CPTPEngine@@AEAAXPEAUPTPInput@@HPEAH@Z
 * Callers:
 *     ?DoTPGestureProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 * Callees:
 *     ?FixupGestureContact@CPTPEngine@@AEAAXPEAUPTPEnginePointerNode@@H@Z
 *     ?IsContactInAutoPanEdgeRegion@CPTPEngine@@AEAA_NUtagPOINT@@@Z
 *     ?SendGestureOutput@CBasePTPEngine@@IEAAXW4Action@Gesture@Payload@PTPEngineOutput@@HIPEAUPTPEnginePointerNode@@@Z
 *     __security_check_cookie
 *     Feature_TouchpadAutoPanning__private_IsEnabledDeviceUsageNoInline
 *     Feature_TouchpadSingleFingerPanning__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall CPTPEngine::ProcessGestureFrame(CPTPEngine *this, struct PTPInput *a2, int a3, int *a4)
{
  __int64 v4; // rax
  __int64 *v6; // rcx
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int64 v14; // rax
  struct tagPOINT *v15; // rsi
  struct tagPOINT *v16; // r13
  char *v17; // rdi
  int v18; // r12d
  unsigned int v19; // ebp
  char v20; // r14
  __int64 v21; // r15
  int v22; // eax
  bool IsContactInAutoPanEdgeRegion; // r15
  char v24; // r15
  char v25; // r8
  char *v26; // r8
  __int64 v27; // r9
  char v28; // r10
  char v29; // r11
  unsigned int v30; // r14d
  char *v31; // r9
  __int64 v32; // rdi
  int v33; // eax
  int v34; // ecx
  BOOL v35; // r8d
  bool v36; // [rsp+30h] [rbp-408h]
  __int64 v39; // [rsp+50h] [rbp-3E8h] BYREF
  __int64 v40; // [rsp+80h] [rbp-3B8h]
  _BYTE v41[4]; // [rsp+88h] [rbp-3B0h] BYREF
  char v42; // [rsp+8Ch] [rbp-3ACh] BYREF
  char v43; // [rsp+94h] [rbp-3A4h] BYREF

  v4 = 7LL;
  v6 = &v39;
  do
  {
    v7 = *((_OWORD *)a2 + 1);
    *(_OWORD *)v6 = *(_OWORD *)a2;
    v8 = *((_OWORD *)a2 + 2);
    *((_OWORD *)v6 + 1) = v7;
    v9 = *((_OWORD *)a2 + 3);
    *((_OWORD *)v6 + 2) = v8;
    v10 = *((_OWORD *)a2 + 4);
    *((_OWORD *)v6 + 3) = v9;
    v11 = *((_OWORD *)a2 + 5);
    *((_OWORD *)v6 + 4) = v10;
    v12 = *((_OWORD *)a2 + 6);
    *((_OWORD *)v6 + 5) = v11;
    v13 = *((_OWORD *)a2 + 7);
    a2 = (struct PTPInput *)((char *)a2 + 128);
    *((_OWORD *)v6 + 6) = v12;
    v6 += 16;
    *((_OWORD *)v6 - 1) = v13;
    --v4;
  }
  while ( v4 );
  v14 = *((_QWORD *)a2 + 2);
  v15 = (struct tagPOINT *)v41;
  v16 = 0LL;
  v17 = 0LL;
  *(_OWORD *)v6 = *(_OWORD *)a2;
  v6[2] = v14;
  v18 = 0;
  v19 = v40;
  v20 = 0;
  if ( (_DWORD)v40 )
  {
    v21 = (unsigned int)v40;
    do
    {
      v17 = (char *)this + 328 * (unsigned int)(v15->y % *((_DWORD *)this + 4)) + 1112;
      v22 = *(_DWORD *)v17;
      if ( (*(_DWORD *)v17 & 1) != 0 && (v22 & 0x800) == 0 )
      {
        ++v18;
        v16 = v15;
        *(_DWORD *)v17 = v22 & 0x7FFFFFFF;
        if ( (unsigned int)Feature_TouchpadSingleFingerPanning__private_IsEnabledDeviceUsageNoInline() )
        {
          if ( (*v17 & 2) != 0 )
          {
            v20 = 1;
          }
        }
      }
      v15 += 18;
      --v21;
    }
    while ( v21 );
    v19 = v40;
  }
  v36 = !a3
     && *((_DWORD *)this + 776) > 2u
     && v39 - *((_QWORD *)this + 410) < *((_QWORD *)this + 12) * (unsigned __int64)*((unsigned int *)this + 882) / 0x3E8;
  IsContactInAutoPanEdgeRegion = 0;
  if ( (unsigned int)Feature_TouchpadAutoPanning__private_IsEnabledDeviceUsageNoInline()
    && *((_DWORD *)this + 45)
    && v18 == 1 )
  {
    IsContactInAutoPanEdgeRegion = CPTPEngine::IsContactInAutoPanEdgeRegion(this, v16[5]);
  }
  if ( !(unsigned int)Feature_TouchpadSingleFingerPanning__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v18 == 1 && (v16[1].y & 0x40000) == 0 && !IsContactInAutoPanEdgeRegion && !*((_DWORD *)this + 6) )
    {
      v24 = 1;
      goto LABEL_41;
    }
    v25 = 1;
LABEL_58:
    v24 = 0;
    goto LABEL_59;
  }
  if ( v20 && v19 )
  {
    v26 = &v42;
    v27 = v19;
    do
    {
      v17 = (char *)this + 328 * (unsigned int)(*(_DWORD *)v26 % *((_DWORD *)this + 4)) + 1112;
      if ( (*(_DWORD *)v17 & 1) != 0 && (*(_DWORD *)v17 & 0x800) == 0 )
      {
        *((_DWORD *)v17 + 1) &= ~0x20u;
      }
      v26 += 144;
      --v27;
    }
    while ( v27 );
  }
  if ( v18 != 1
    || (v16[1].y & 0x40000) != 0
    || (*((_DWORD *)v17 + 1) & 0x20) != 0
    || IsContactInAutoPanEdgeRegion
    || *((_DWORD *)this + 6) )
  {
    v25 = 1;
    goto LABEL_58;
  }
  v24 = 1;
LABEL_41:
  if ( (*(_DWORD *)v17 & 0x40000) == 0 )
  {
    *(_DWORD *)v17 |= 0x40000u;
    *((_QWORD *)this + 407) = v39;
  }
  v25 = 1;
  if ( v39 - *((_QWORD *)this + 407) >= *((_QWORD *)this + 12) * (unsigned __int64)*((unsigned int *)this + 862) / 0x3E8 )
  {
    *(_DWORD *)v17 &= 0xFFFBFBFF;
    *((_DWORD *)v17 + 1) |= 2u;
    v28 = 0;
LABEL_45:
    v29 = 1;
    goto LABEL_46;
  }
LABEL_59:
  v28 = 0;
  if ( v36 )
  {
    goto LABEL_45;
  }
  v29 = 0;
LABEL_46:
  v30 = 0;
  if ( v19 )
  {
    v31 = &v43;
    do
    {
      v32 = 328LL * (unsigned int)(*((_DWORD *)v31 - 2) % *((_DWORD *)this + 4));
      v33 = *(_DWORD *)((char *)this + v32 + 1112);
      v34 = v33;
      if ( (v33 & 1) != 0 && v29 && (v33 & 2) != 0 )
      {
        v34 = v33 | 0x800;
        *(_DWORD *)((char *)this + v32 + 1112) = v33 | 0x800;
      }
      if ( (v34 & 1) == 0 || (v34 & 0x800) != 0 )
      {
        *(_QWORD *)(v31 + 28) = 0LL;
        *(_DWORD *)v31 = 0;
      }
      else
      {
        v35 = (v34 & 0x40000000) != 0 || (*(_DWORD *)v31 & 0x2000) != 0;
        if ( (v34 & 2) != 0 )
        {
          *(_DWORD *)v31 = *(_DWORD *)v31 & 0xFFFCFFFF | 0x10000;
        }
        if ( v29 )
        {
          *(_DWORD *)v31 = 0x40000;
        }
        CPTPEngine::FixupGestureContact(this, (struct PTPEnginePointerNode *)(v31 - 12), v35);
        v25 = 0;
        if ( !v24 )
        {
          *(_DWORD *)((char *)this + v32 + 1112) &= ~0x40000u;
        }
      }
      v19 = v40;
      ++v30;
      v31 += 144;
    }
    while ( v30 < (unsigned int)v40 );
  }
  if ( !v29 && !v25 && v28 || (*a4 = 1, !v25) )
  {
    CBasePTPEngine::SendGestureOutput((__int64)this, 3, a3, v19, v41);
  }
}
