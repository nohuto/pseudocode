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
  int v20; // ecx
  __int64 v21; // r8
  __int64 UserSessionState; // rax
  __int64 v23; // r9
  unsigned int Prop; // r15d
  struct tagRECT *v25; // r11
  __int64 v26; // rcx
  int v27; // eax
  struct tagRECT *v28; // r15
  __int64 v29; // rax
  _OWORD *v31; // rax
  struct tagRECT *v32; // r8
  __int128 v33; // xmm1
  const struct _D3DMATRIX *v34; // rcx
  struct tagPOINT *v35; // rax
  int v36; // [rsp+48h] [rbp-31h] BYREF
  int started; // [rsp+4Ch] [rbp-2Dh]
  int v38; // [rsp+50h] [rbp-29h]
  int v39; // [rsp+54h] [rbp-25h]
  int v40; // [rsp+58h] [rbp-21h] BYREF
  struct tagWND *v41; // [rsp+60h] [rbp-19h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+68h] [rbp-11h] BYREF
  RECT v43[2]; // [rsp+78h] [rbp-1h] BYREF
  int v44; // [rsp+D8h] [rbp+5Fh] BYREF
  struct tagPOINT v45; // [rsp+E0h] [rbp+67h] BYREF
  struct tagRECT *v46; // [rsp+F0h] [rbp+77h]

  v46 = a4;
  v45 = a2;
  v5 = a1;
  v6 = *a4;
  v40 = -2;
  v36 = 0;
  v44 = 0;
  v8 = a2;
  v41 = 0LL;
  v9 = 0LL;
  started = 0;
  v11 = 0;
  if ( a1 && *(_DWORD *)(a3 + 88) == 2 )
  {
    v13 = *(struct tagTOUCHTARGETINGCONTACT **)(a3 + 40);
    v41 = *(struct tagWND **)(a1 + 104);
    started = CanPointStartResize(v41, v13, a2);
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
      if ( started != (_DWORD)v21 && TouchTargetingIsSpecialTarget(v41, (struct tagWND *)v5) )
      {
        goto LABEL_11;
      }
      v36 = v21;
      if ( *(_DWORD *)(a3 + 88) != (_DWORD)v21 || v16 )
      {
        UserSessionState = W32GetUserSessionState(v20, v15, v21);
        Prop = GetProp(v5, *(unsigned __int16 *)(UserSessionState + 42532), 1LL, v23);
        v21 = 0LL;
      }
      else
      {
        Prop = 4;
      }
      if ( *(_DWORD *)(a3 + 84) == (_DWORD)v21 || *(_QWORD *)(v5 + 216) == v21 )
      {
        v25 = v46;
      }
      else
      {
        if ( gbIgnoreStressedOutStuff == (_DWORD)v21 )
        {
          if ( *(_QWORD *)(a3 + 96) != v21 )
          {
            v38 = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3182);
            LODWORD(v21) = 0;
          }
          if ( gbIgnoreStressedOutStuff == (_DWORD)v21 && *(_DWORD *)(a3 + 88) != 1 )
          {
            v39 = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3183);
          }
        }
        v31 = *(_OWORD **)(v5 + 216);
        v32 = *(struct tagRECT **)(a3 + 40);
        *(_OWORD *)(a3 + 104) = *v31;
        *(_OWORD *)(a3 + 120) = v31[1];
        *(_OWORD *)(a3 + 136) = v31[2];
        v33 = v31[3];
        *(_QWORD *)(a3 + 96) = a3 + 104;
        *(_OWORD *)(a3 + 152) = v33;
        ApplyWindowTransform((const struct _D3DMATRIX *)(a3 + 104), &v45, v32, 1LL);
        TransformRect(*(const struct _D3DMATRIX **)(a3 + 96), v46, 1);
        v8 = v45;
      }
      v43[0] = *v25;
      v26 = xxxWindowHitTestFromTargetingProperty(v5, v8, (int *)a3, &v44, (unsigned __int16)Prop, (__int64)v43);
      if ( *(_DWORD *)(a3 + 88) >= 0xFu )
      {
        v27 = 0;
        *(_DWORD *)(a3 + 180) = 1;
        v44 = 0;
      }
      else
      {
        v27 = v44;
      }
      if ( v27 )
      {
        v43[0] = *v46;
        v26 = (__int64)xxxTargetingHitTest(v5, a2, v8, a3, &v36, v43, Prop, a5);
      }
      if ( !v9 && v26 )
      {
        v9 = v26;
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
        &v40,
        (struct tagPNTRWINDOWHITTTESTARGS *)a3);
      v28 = v46;
      if ( v40 != -1 )
      {
        ClipContact((struct tagWND *)v5, *(RECT **)(a3 + 40), v36, v46);
      }
      if ( *(_DWORD *)(a3 + 84) )
      {
        v34 = *(const struct _D3DMATRIX **)(a3 + 96);
        if ( v34 )
        {
          if ( *(_DWORD *)(a3 + 88) == 1 )
          {
            ApplyWindowTransform(v34, &v45, *(struct tagRECT **)(a3 + 40), 0LL);
            v35 = *(struct tagPOINT **)(a3 + 40);
            v8 = v45;
            *(_QWORD *)(a3 + 96) = 0LL;
            *v28 = v6;
            v35[4] = a2;
          }
        }
      }
      if ( !v11 )
      {
LABEL_11:
        v5 = *(_QWORD *)(v5 + 88);
        goto LABEL_5;
      }
      v29 = *(_QWORD *)(v5 + 120);
      if ( !v29 || v29 == v5 )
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
