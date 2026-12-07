/*
 * XREFs of ?_WindowEnumCallback@CCrossFade@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetWPT@CStoryboard@@IEAAPEAVCWindowPropertyTracker@@XZ
 *     ?IsWindowTrackedAndCloakChanged@CWindowPropertyTracker@@QEAA_NPEAUHWND__@@_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetBeginAlpha@CAnimatedTransitionVisual@@QEAAXM@Z
 *     ?SetBeginRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetEndRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CCrossFade::_WindowEnumCallback(__int64 a1, __int64 a2, __int64 a3, signed __int32 *a4)
{
  signed __int32 v4; // edi
  char v8; // si
  int v9; // ebx
  unsigned __int64 v10; // rcx
  float v11; // xmm6_4
  CAnimatedTransitionVisual *v12; // rcx
  char result; // al
  signed __int32 v14; // eax
  CWindowPropertyTracker *WPT; // rax
  __int64 v16; // rdx
  char v17; // r8
  __int64 v18; // r8
  signed __int32 v19; // eax
  struct tagRECT v20; // [rsp+30h] [rbp-38h] BYREF
  CBaseObject *v21; // [rsp+88h] [rbp+20h] BYREF

  v4 = 0;
  v21 = 0LL;
  if ( (a3 & 1) == 0 )
  {
    goto LABEL_17;
  }
  v8 = 0;
  v9 = *(_DWORD *)(a2 + 744) & 0xFFF;
  v10 = (unsigned int)(v9 - 18);
  if ( v9 != 18 )
  {
    v10 = (unsigned int)(v9 - 19);
    if ( v9 == 19 )
    {
      goto LABEL_20;
    }
    if ( v9 == 61 )
    {
      LOBYTE(a3) = 1;
      v14 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, CBaseObject **))(*(_QWORD *)a1 + 144LL))(
              a1,
              a2,
              a3,
              &v21);
      v4 = v14;
      if ( v14 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v14, 0x683u, 0LL);
        goto LABEL_15;
      }
LABEL_9:
      if ( *(_DWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1) == 75 )
      {
        if ( ((v9 - 62) & 0xFFFFFFFD) != 0 )
        {
LABEL_11:
          v11 = FLOAT_1_0;
LABEL_12:
          if ( !v21 )
          {
            goto LABEL_17;
          }
          v12 = (CAnimatedTransitionVisual *)*((_QWORD *)v21 + 5);
          v20 = *(struct tagRECT *)((char *)v21 + 88);
          CAnimatedTransitionVisual::SetBeginRect(v12, &v20);
          CAnimatedTransitionVisual::SetEndRect(*((CAnimatedTransitionVisual **)v21 + 5), &v20);
          CAnimatedTransitionVisual::SetBeginAlpha(*((CAnimatedTransitionVisual **)v21 + 5), v11);
          if ( *((_DWORD *)v21 + 17) != 2 )
          {
            *((_DWORD *)v21 + 17) = 1;
          }
          goto LABEL_15;
        }
      }
      else if ( !v8 )
      {
        goto LABEL_11;
      }
      v11 = 0.0;
      goto LABEL_12;
    }
    v10 = (unsigned int)(v9 - 62);
    if ( v9 == 62 )
    {
      goto LABEL_20;
    }
    v10 = (unsigned int)(v9 - 63);
    if ( v9 == 63 )
    {
      goto LABEL_21;
    }
    v10 = (unsigned int)(v9 - 64);
    if ( v9 == 64 )
    {
LABEL_20:
      v8 = 1;
      goto LABEL_21;
    }
    if ( v9 != 65 )
    {
      goto LABEL_9;
    }
  }
LABEL_21:
  WPT = CStoryboard::_GetWPT((CStoryboard *)v10);
  if ( !CWindowPropertyTracker::IsWindowTrackedAndCloakChanged(WPT, *(HWND *)(v16 + 40), v17) )
  {
    goto LABEL_9;
  }
  LOBYTE(v18) = v8;
  v19 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, CBaseObject **))(*(_QWORD *)a1 + 144LL))(
          a1,
          a2,
          v18,
          &v21);
  v4 = v19;
  if ( v19 >= 0 )
  {
    goto LABEL_9;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v19, 0x67Bu, 0LL);
LABEL_15:
  if ( v21 )
  {
    CBaseObject::Release(v21);
  }
LABEL_17:
  result = 1;
  *a4 = v4;
  return result;
}
