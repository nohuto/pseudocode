/*
 * XREFs of ?xxxWindowHitTestWithTargeting@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAUtagPNTRWINDOWHITTTESTARGS@@UtagRECT@@W4tagTARGETING_PROPERTY@@@Z
 * Callers:
 *     ?xxxPointerWindowHitTest@@YAPEAUHWND__@@PEAUtagTHREADINFO@@PEAUtagWND@@I_K_JUtagPOINT@@PEAHW4WindowHitTestOption@@PEBUtagPOINTEREVENTINT@@2PEAU4@@Z
 *     ?xxxTargetingHitTest@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@1PEAUtagPNTRWINDOWHITTTESTARGS@@PEAHUtagRECT@@KW4tagTARGETING_PROPERTY@@@Z
 * Callees:
 *     ??$Win32HM_ExchangeThreadLock@$00@@YAPEAU_HEAD@@PEAU0@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?ApplyWindowTransform@@YAXPEBU_D3DMATRIX@@PEAUtagPOINT@@PEAUtagTOUCHTARGETINGCONTACT@@H@Z
 *     ?CanPointStartResize@@YAHPEAUtagWND@@PEAUtagTOUCHTARGETINGCONTACT@@UtagPOINT@@@Z
 *     ?ClipContact@@YAXPEAUtagWND@@PEAUtagTOUCHTARGETINGCONTACT@@HPEBUtagRECT@@@Z
 *     ?IsWindowCloaked@@YA_NPEBUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?TouchTargetingIsSpecialTarget@@YAHPEAUtagWND@@0@Z
 *     ?TransformRect@@YAXPEBU_D3DMATRIX@@PEAUtagRECT@@H@Z
 *     ?xxxSendNCHitTest@@YAXPEAUtagWND@@UtagPOINT@@1PEAU2@PEAHPEAUtagPNTRWINDOWHITTTESTARGS@@@Z
 *     ?xxxTargetingHitTest@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@1PEAUtagPNTRWINDOWHITTTESTARGS@@PEAHUtagRECT@@KW4tagTARGETING_PROPERTY@@@Z
 *     ?xxxWindowHitTestFromTargetingProperty@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAUtagPNTRWINDOWHITTTESTARGS@@PEAHW4tagTARGETING_PROPERTY@@UtagRECT@@@Z
 *     _GetProp
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall xxxWindowHitTestWithTargeting(
        __int64 a1,
        struct tagPOINT a2,
        __int64 a3,
        struct tagRECT *a4,
        int a5)
{
  __int64 v5; // r14
  struct tagRECT v6; // xmm6
  struct tagPOINT v8; // rbx
  __int64 v9; // r12
  int v11; // r13d
  struct tagTOUCHTARGETINGCONTACT *v13; // rdx
  struct tagTHREADINFO *v14; // rax
  __int64 v15; // rdx
  int v16; // r15d
  __int64 v17; // rax
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 UserSessionState; // rax
  unsigned int Prop; // r15d
  struct tagRECT *v24; // r11
  __int64 v25; // rcx
  int v26; // eax
  struct tagRECT *v27; // r15
  __int64 v28; // rax
  _OWORD *v30; // rax
  struct tagRECT *v31; // r8
  __int128 v32; // xmm1
  const struct _D3DMATRIX *v33; // rcx
  struct tagPOINT *v34; // rax
  int v35; // [rsp+48h] [rbp-31h] BYREF
  int started; // [rsp+4Ch] [rbp-2Dh]
  int v37; // [rsp+50h] [rbp-29h]
  int v38; // [rsp+54h] [rbp-25h]
  int v39; // [rsp+58h] [rbp-21h] BYREF
  struct tagWND *v40; // [rsp+60h] [rbp-19h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+68h] [rbp-11h] BYREF
  RECT v42[2]; // [rsp+78h] [rbp-1h] BYREF
  int v43; // [rsp+D8h] [rbp+5Fh] BYREF
  struct tagPOINT v44; // [rsp+E0h] [rbp+67h] BYREF
  struct tagRECT *v45; // [rsp+F0h] [rbp+77h]

  v45 = a4;
  v44 = a2;
  v5 = a1;
  v6 = *a4;
  v39 = -2;
  v35 = 0;
  v43 = 0;
  v8 = a2;
  v40 = 0LL;
  v9 = 0LL;
  started = 0;
  v11 = 0;
  if ( a1 && *(_DWORD *)(a3 + 88) == 2 )
  {
    v13 = *(struct tagTOUCHTARGETINGCONTACT **)(a3 + 40);
    v40 = *(struct tagWND **)(a1 + 104);
    started = CanPointStartResize(v40, v13, a2);
  }
  v14 = PtiCurrent();
  BugCheckParameter3[0] = *((_QWORD *)v14 + 56);
  *((_QWORD *)v14 + 56) = BugCheckParameter3;
  BugCheckParameter3[1] = 0LL;
LABEL_5:
  v16 = 1;
  if ( v5 && !v11 )
  {
    while ( 1 )
    {
      Win32HM_ExchangeThreadLock<1>(v5, (__int64)BugCheckParameter3);
      v17 = *(_QWORD *)(a3 + 40);
      if ( !*(_DWORD *)(v17 + 176) && !*(_DWORD *)(v17 + 180) )
      {
        break;
      }
      if ( *(_QWORD *)(a3 + 56) && !*(_DWORD *)(a3 + 64) )
      {
        break;
      }
      if ( (*(_DWORD *)(v5 + 380) & 0x40000000) == 0 )
      {
        v16 = 0;
        if ( (*(_BYTE *)(*(_QWORD *)(v5 + 40) + 31LL) & 0x10) == 0 )
        {
          goto LABEL_11;
        }
      }
      v18 = *(_QWORD *)(v5 + 40);
      if ( (*(_BYTE *)(v18 + 26) & 8) != 0 && (*(_BYTE *)(v18 + 24) & 0x20) != 0 )
      {
        goto LABEL_11;
      }
      v19 = IsWindowDesktopComposed(v5);
      v21 = 0LL;
      if ( v19 )
      {
        if ( IsWindowCloaked((const struct tagWND *)v5) )
        {
          goto LABEL_11;
        }
      }
      if ( started != (_DWORD)v21 && TouchTargetingIsSpecialTarget(v40, (struct tagWND *)v5) )
      {
        goto LABEL_11;
      }
      v35 = v21;
      if ( *(_DWORD *)(a3 + 88) != (_DWORD)v21 || v16 )
      {
        UserSessionState = W32GetUserSessionState(v20, v15);
        Prop = GetProp(v5, *(unsigned __int16 *)(UserSessionState + 42532), 1u);
        v21 = 0LL;
      }
      else
      {
        Prop = 4;
      }
      if ( *(_DWORD *)(a3 + 84) == (_DWORD)v21 || *(_QWORD *)(v5 + 216) == v21 )
      {
        v24 = v45;
      }
      else
      {
        if ( gbIgnoreStressedOutStuff == (_DWORD)v21 )
        {
          if ( *(_QWORD *)(a3 + 96) != v21 )
          {
            v37 = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3182);
            LODWORD(v21) = 0;
          }
          if ( gbIgnoreStressedOutStuff == (_DWORD)v21 && *(_DWORD *)(a3 + 88) != 1 )
          {
            v38 = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3183);
          }
        }
        v30 = *(_OWORD **)(v5 + 216);
        v31 = *(struct tagRECT **)(a3 + 40);
        *(_OWORD *)(a3 + 104) = *v30;
        *(_OWORD *)(a3 + 120) = v30[1];
        *(_OWORD *)(a3 + 136) = v30[2];
        v32 = v30[3];
        *(_QWORD *)(a3 + 96) = a3 + 104;
        *(_OWORD *)(a3 + 152) = v32;
        ApplyWindowTransform((const struct _D3DMATRIX *)(a3 + 104), &v44, v31, 1LL);
        TransformRect(*(const struct _D3DMATRIX **)(a3 + 96), v45, 1);
        v8 = v44;
      }
      v42[0] = *v24;
      v25 = xxxWindowHitTestFromTargetingProperty(v5, v8, (int *)a3, &v43, (unsigned __int16)Prop, (__int64)v42);
      if ( *(_DWORD *)(a3 + 88) >= 0xFu )
      {
        v26 = 0;
        *(_DWORD *)(a3 + 180) = 1;
        v43 = 0;
      }
      else
      {
        v26 = v43;
      }
      if ( v26 )
      {
        v42[0] = *v45;
        v25 = (__int64)xxxTargetingHitTest(v5, a2, v8, a3, &v35, v42, Prop, a5);
      }
      if ( !v9 && v25 )
      {
        v9 = v25;
      }
      if ( *(_QWORD *)(a3 + 168) == v5 )
      {
        v11 = 1;
      }
      xxxSendNCHitTest(
        (struct tagWND *)v5,
        a2,
        *(POINT *)(*(_QWORD *)(a3 + 40) + 32LL),
        (struct tagPOINT *)(a3 + 48),
        &v39,
        (struct tagPNTRWINDOWHITTTESTARGS *)a3);
      v27 = v45;
      if ( v39 != -1 )
      {
        ClipContact((struct tagWND *)v5, *(RECT **)(a3 + 40), v35, v45);
      }
      if ( *(_DWORD *)(a3 + 84) )
      {
        v33 = *(const struct _D3DMATRIX **)(a3 + 96);
        if ( v33 )
        {
          if ( *(_DWORD *)(a3 + 88) == 1 )
          {
            ApplyWindowTransform(v33, &v44, *(struct tagRECT **)(a3 + 40), 0LL);
            v34 = *(struct tagPOINT **)(a3 + 40);
            v8 = v44;
            *(_QWORD *)(a3 + 96) = 0LL;
            *v27 = v6;
            v34[4] = a2;
          }
        }
      }
      if ( !v11 )
      {
LABEL_11:
        v5 = *(_QWORD *)(v5 + 88);
        goto LABEL_5;
      }
      v28 = *(_QWORD *)(v5 + 120);
      if ( !v28 || v28 == v5 )
      {
        break;
      }
      v5 = *(_QWORD *)(v5 + 120);
      v16 = 1;
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v15);
  return v9;
}
