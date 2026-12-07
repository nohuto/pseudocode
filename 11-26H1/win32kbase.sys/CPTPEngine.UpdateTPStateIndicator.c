/*
 * XREFs of ?UpdateTPStateIndicator@CPTPEngine@@AEAAXPEAUPTPInput@@PEAUCContactState@@PEAUPTPEnginePointerNode@@@Z
 * Callers:
 *     ?ProcessInputFrame@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 * Callees:
 *     ?CrossedTPDragThreshold@CPTPEngine@@AEAAHPEAUCContactState@@UtagPOINT@@H@Z
 *     ?GetSensitivityLevel@CPTPEngine@@AEAA?AW4TOUCHPAD_SENSITIVITY_LEVEL@@XZ
 *     ?PassedCurtainMoveThresholds@CPTPEngine@@AEAAH_K0PEAUCContactState@@@Z
 *     ?PointInsideCurtainRegion@CPTPEngine@@AEAAHUtagPOINT@@@Z
 *     ?SendInertiaOutput@CBasePTPEngine@@IEAAXW4Action@Inertia@Payload@PTPEngineOutput@@@Z
 *     ?TPAAPSetCurtainState@CPTPEngine@@AEAAXH@Z
 *     ?UpdateContactRestingState@CPTPEngine@@AEAAXUtagPOINT@@_KPEAUCContactState@@@Z
 *     PtInRect
 */

void __fastcall CPTPEngine::UpdateTPStateIndicator(
        CPTPEngine *this,
        struct PTPInput *a2,
        struct CContactState *a3,
        struct PTPEnginePointerNode *a4)
{
  POINT v4; // rbx
  unsigned int v5; // r14d
  __int64 v7; // rsi
  CPTPEngine *v11; // rcx
  _DWORD *v12; // r8
  struct tagPOINT *v13; // r9
  int v14; // r9d
  int v15; // r11d
  int v16; // r10d
  unsigned int v17; // r10d
  _DWORD *v18; // rdx
  unsigned int v19; // r10d
  int v20; // eax
  unsigned int v21; // r10d
  unsigned int v22; // eax
  unsigned int v23; // ecx
  unsigned int v24; // r10d
  unsigned __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  unsigned int v28; // ecx
  int v29; // eax
  unsigned int v30; // edx
  unsigned int v31; // ecx
  int v32; // r15d
  int v33; // esi
  __int64 v34; // r8
  __int64 v35; // rdx

  v4 = (POINT)*((_QWORD *)a4 + 5);
  v5 = 0;
  v7 = *((_QWORD *)a4 + 10);
  if ( *((_DWORD *)a4 + 3) )
  {
    *((POINT *)a3 + 1) = v4;
    if ( !(unsigned int)CPTPEngine::GetSensitivityLevel(this) || !CPTPEngine::PointInsideCurtainRegion(v11, v13[5]) )
    {
      *v12 |= 0x1000u;
      CPTPEngine::TPAAPSetCurtainState(v11, 0);
    }
    v14 = *((_DWORD *)this + 842);
    if ( (v14 & 0x100000) != 0
      && *(_QWORD *)a2 - *((_QWORD *)this + 398) >= *((_QWORD *)this + 12)
                                                  * (unsigned __int64)*((unsigned int *)this + 885)
                                                  / 0x3E8 )
    {
      v14 &= ~0x100000u;
      *((_DWORD *)this + 842) = v14;
    }
    v15 = -2097153;
    if ( (v14 & 0x200000) != 0
      && *(_QWORD *)a2 - *((_QWORD *)this + 398) >= *((_QWORD *)this + 12)
                                                  * (unsigned __int64)*((unsigned int *)this + 885)
                                                  / 0x3E8 )
    {
      *((_DWORD *)this + 842) = v14 & 0xFFDFFFFF;
    }
    v16 = *(_DWORD *)a3;
    if ( (*(_DWORD *)a3 & 0x40) == 0 && !PtInRect((const RECT *)((char *)this + 3304), v4) )
    {
      v16 |= 0x40u;
      *(_DWORD *)a3 = v16;
    }
    if ( (v16 & 0x80u) == 0 && v4.y < *((_DWORD *)this + 827) )
    {
      v16 |= 0x80u;
    }
    if ( (v16 & 1) != 0 )
    {
      v24 = v16 & 0xFFFFFFFD;
      v25 = v7 - *((_QWORD *)a3 + 8);
      *(_DWORD *)a3 = v24;
      v26 = *((_QWORD *)this + 398);
      v27 = *((_QWORD *)this + 399);
      v28 = v24 & 0xFFFFFFDF | (*((_QWORD *)this + 401) < v25 ? 0x20 : 0);
      *(_DWORD *)a3 = v28;
      v29 = v15 & v28 | (*((_QWORD *)this + 402) < v25 ? 0x200000 : 0);
      *(_DWORD *)a3 = v29;
      v30 = v29 & 0xFFBFFFFF | (*((_QWORD *)this + 403) < v25 ? 0x400000 : 0);
      *(_DWORD *)a3 = v30;
      if ( v7 - v27 >= (unsigned __int64)(v7 - v26) )
      {
        v27 = v26;
      }
      v31 = v30 & 0xFF7FFFFF | (*((_QWORD *)this + 402) < (unsigned __int64)(v7 - v27) ? 0x800000 : 0);
      *(_DWORD *)a3 = v31;
      if ( (v31 & 0x10) == 0 && (unsigned __int64)(v7 - *((_QWORD *)a3 + 9)) > *((_QWORD *)this + 400) )
      {
        *(_DWORD *)a3 = v31 | 0x10;
        if ( *((_DWORD *)this + 780) == 1 && (*((_DWORD *)a2 + 10) || *((_DWORD *)a2 + 13)) )
        {
          CBasePTPEngine::SendInertiaOutput((__int64)this, 3);
          *((_DWORD *)a2 + 10) = 0;
        }
      }
      if ( (*(_DWORD *)a3 & 0x100) == 0
        && (*((_DWORD *)this + 842) & 0x8000) != 0
        && CPTPEngine::PassedCurtainMoveThresholds(this, *((_QWORD *)a3 + 12), v7, a3) )
      {
        CPTPEngine::TPAAPSetCurtainState(this, 0);
      }
      if ( (*((_DWORD *)a4 + 3) & 0x40000) == 0 )
      {
        CPTPEngine::UpdateContactRestingState(this, v4, v7, a3);
        v32 = *(_DWORD *)a3;
        if ( (*(_DWORD *)a3 & 4) == 0 && (unsigned int)CPTPEngine::CrossedTPDragThreshold(this, a3, v4, 0) )
        {
          v32 |= 4u;
          *(_DWORD *)a3 = v32;
        }
        v33 = v32;
        if ( (v32 & 8) == 0 && (unsigned int)CPTPEngine::CrossedTPDragThreshold(this, a3, v4, 1) )
        {
          v33 = v32 | 8;
          *(_DWORD *)a3 = v32 | 8;
        }
        if ( (v33 & 0x100000) == 0
          && *((unsigned int *)this + 883)
           * (__int64)(int)((HIDWORD(*((_QWORD *)a3 + 2)) - v4.y) * (HIDWORD(*((_QWORD *)a3 + 2)) - v4.y))
           + (unsigned __int64)*((unsigned int *)this + 884)
           * (int)((*((_QWORD *)a3 + 2) - v4.x) * (*((_QWORD *)a3 + 2) - v4.x)) >= *((unsigned int *)this + 883)
                                                                                 * (unsigned __int64)*((unsigned int *)this + 884) )
        {
          v33 |= 0x100000u;
          *(_DWORD *)a3 = v33;
        }
        if ( (v33 & 0x1000000) == 0
          && *((unsigned int *)this + 854) * (__int64)(int)((*((_QWORD *)a3 + 3) - v4.x) * (*((_QWORD *)a3 + 3) - v4.x))
           + (unsigned __int64)*((unsigned int *)this + 853)
           * (int)((HIDWORD(*((_QWORD *)a3 + 3)) - v4.y) * (HIDWORD(*((_QWORD *)a3 + 3)) - v4.y)) >= *((unsigned int *)this + 853) * (unsigned __int64)*((unsigned int *)this + 854) )
        {
          v33 |= 0x1000000u;
          *(_DWORD *)a3 = v33;
        }
        if ( (v33 & 0x2000000) == 0
          && *((unsigned int *)this + 854) * (__int64)(int)((*((_QWORD *)a3 + 4) - v4.x) * (*((_QWORD *)a3 + 4) - v4.x))
           + (unsigned __int64)*((unsigned int *)this + 853)
           * (int)((HIDWORD(*((_QWORD *)a3 + 4)) - v4.y) * (HIDWORD(*((_QWORD *)a3 + 4)) - v4.y)) >= *((unsigned int *)this + 853) * (unsigned __int64)*((unsigned int *)this + 854) )
        {
          v33 |= 0x2000000u;
          *(_DWORD *)a3 = v33;
        }
        if ( (v33 & 0x10000000) == 0 )
        {
          v34 = (unsigned int)(*((_DWORD *)this + 878) * *((_DWORD *)this + 878));
          v35 = (unsigned int)(*((_DWORD *)this + 879) * *((_DWORD *)this + 879));
          if ( v34 * (int)((HIDWORD(*((_QWORD *)a3 + 3)) - v4.y) * (HIDWORD(*((_QWORD *)a3 + 3)) - v4.y))
             + v35 * (int)((*((_QWORD *)a3 + 3) - v4.x) * (*((_QWORD *)a3 + 3) - v4.x)) >= (unsigned __int64)(v34 * v35) )
          {
            *(_DWORD *)a3 = v33 | 0x10000000;
          }
        }
      }
    }
    else
    {
      v17 = v16 & 0xFF8FFFE3;
      *((_QWORD *)a3 + 8) = v7;
      *(_DWORD *)a3 = v17;
      v18 = (_DWORD *)((char *)this + 3120);
      *((_QWORD *)a3 + 11) = v7;
      *((_QWORD *)a3 + 13) = v7;
      v19 = v17 & 0xE3FFCFFC | 3;
      *((_QWORD *)a3 + 16) = v7;
      *((_DWORD *)a3 + 34) = *((_DWORD *)a4 + 16);
      *((POINT *)a3 + 2) = v4;
      *((POINT *)a3 + 3) = v4;
      *((POINT *)a3 + 6) = v4;
      *((_QWORD *)a3 + 7) = *(_QWORD *)((char *)a2 + 28);
      *(_DWORD *)a3 = v19;
      *((_DWORD *)a3 + 35) = 0;
      if ( !*((_DWORD *)this + 771) || (v20 = 0x4000, *v18 == 1) )
      {
        v20 = 0;
      }
      *((_DWORD *)a3 + 36) = 0;
      *((_QWORD *)a3 + 10) = v7;
      v21 = v20 & 0xBCF0743F | v19 & 0xBCF0343F;
      *((POINT *)a3 + 5) = v4;
      v22 = *((_DWORD *)a3 + 1) & 0xFFFFFFDF;
      *(_DWORD *)a3 = v21;
      *((_DWORD *)a3 + 1) = v22 | 0x1B;
      v23 = (*((_DWORD *)this + 6) << 10) ^ (v21 ^ (*((_DWORD *)this + 6) << 10)) & 0xFFFFFBFF;
      *(_DWORD *)a3 = v23;
      if ( (*((_DWORD *)this + 842) & 1) == 0 && (*v18 == 1 || *v18 == 2) )
      {
        v5 = 0x80000000;
      }
      *(_DWORD *)a3 = v5 | v23 & 0x7FFFFFFF;
      CPTPEngine::UpdateContactRestingState(this, v4, v7, a3);
    }
  }
}
