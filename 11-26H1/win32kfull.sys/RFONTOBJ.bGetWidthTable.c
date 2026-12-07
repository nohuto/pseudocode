/*
 * XREFs of ?bGetWidthTable@RFONTOBJ@@QEAAHAEAVDCOBJ@@KPEAGK1@Z
 * Callers:
 *     NtGdiGetWidthTable
 * Callees:
 *     ?bGetGlyphMetrics@RFONTOBJ@@QEAAHKPEAU_GLYPHPOS@@PEAGAEAVXDCOBJ@@_NPEAVESTROBJ@@@Z
 *     ?bIsLinkedGlyph@RFONTOBJ@@QEAAHG@Z
 *     ?bIsSystemTTGlyph@RFONTOBJ@@QEBAHG@Z
 *     ?QueryAdvanceWidths@PFFOBJ@@QEAAHPEAUDHPDEV__@@PEAU_FONTOBJ@@KPEAKPEAXK@Z
 *     ?vXlatGlyphArray@RFONTOBJ@@QEAAXPEBGIPEAKKH@Z
 *     __security_check_cookie
 *     Feature_Servicing_AddWppToGre__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DdD
 */

__int64 __fastcall RFONTOBJ::bGetWidthTable(
        RFONTOBJ *this,
        struct DCOBJ *a2,
        unsigned int a3,
        unsigned __int16 *a4,
        unsigned int a5,
        unsigned __int16 *a6)
{
  unsigned __int16 *v6; // rdi
  char v7; // bl
  unsigned int v8; // r13d
  unsigned int v9; // esi
  RFONTOBJ *v10; // r10
  unsigned int v11; // r15d
  unsigned __int16 *v12; // r12
  const unsigned __int16 *v13; // rcx
  unsigned int v14; // r14d
  unsigned int v15; // edi
  unsigned int v16; // eax
  struct _FONTOBJ *v17; // r8
  struct DHPDEV__ *v18; // rdx
  __int64 v19; // r9
  int AdvanceWidths; // eax
  int v21; // r9d
  __int64 v22; // rdx
  int v23; // ecx
  __int64 v24; // rax
  __int16 v25; // r8
  unsigned int v26; // eax
  __int64 v27; // r14
  char *v28; // r12
  __int64 v29; // rdx
  char v30; // dl
  char v31; // r8
  unsigned int v32; // edi
  unsigned int v33; // r14d
  __int64 result; // rax
  char v35; // dl
  char v36; // r8
  char v37; // dl
  char v38; // dl
  __int64 i; // rcx
  char v40; // dl
  char v41; // r8
  char v42; // dl
  char v43; // dl
  char v44; // r8
  char v45; // dl
  char v46; // r8
  struct XDCOBJ *v47; // [rsp+20h] [rbp-E0h]
  void *v48; // [rsp+28h] [rbp-D8h]
  struct ESTROBJ *v49; // [rsp+30h] [rbp-D0h]
  __int64 v50; // [rsp+38h] [rbp-C8h]
  __int16 v52; // [rsp+68h] [rbp-98h]
  unsigned int v53; // [rsp+6Ch] [rbp-94h]
  unsigned int v54; // [rsp+70h] [rbp-90h]
  unsigned int v56; // [rsp+78h] [rbp-88h]
  int v57; // [rsp+7Ch] [rbp-84h]
  unsigned __int16 *v58; // [rsp+80h] [rbp-80h]
  unsigned __int16 *v59; // [rsp+88h] [rbp-78h]
  struct _GLYPHPOS v62; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v63; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v64[72]; // [rsp+D0h] [rbp-30h] BYREF

  v6 = a6;
  v7 = 1;
  v8 = 1;
  *(_OWORD *)&v62.hg = 0LL;
  v9 = a3;
  if ( (unsigned int)Feature_Servicing_AddWppToGre__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control[1].Flags[0] & 1) == 0
      || (v35 = 1, WPP_GLOBAL_Control[1].Level < 5u) )
    {
      v35 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v36 = 1, !WPP_GLOBAL_Control[1].AutoLogVerboseEnabled) )
    {
      v36 = 0;
    }
    if ( v35 || v36 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control[1].Logger,
        v35,
        v36,
        WPP_GLOBAL_Control[1].AutoLogContext,
        5u,
        0x10001u,
        0xAu,
        (GUID *)&WPP_226f83e5e7f63dfff392dd75a0043202_Traceguids);
    }
  }
  v10 = this;
  if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 96LL) + 3104LL) )
  {
    v11 = a5;
    v12 = a6;
    v13 = a4;
    v14 = a5;
    v56 = a5;
    if ( v9 >= a5 )
    {
      v9 = a5;
    }
    v58 = a6;
    v59 = a4;
    while ( v14 )
    {
      v15 = 70;
      if ( v9 )
      {
        v16 = 0;
        if ( v9 < 0x46 )
        {
          v15 = v9;
        }
      }
      else
      {
        v16 = 2;
        if ( v14 < 0x46 )
        {
          v15 = v14;
        }
      }
      v53 = v16;
      RFONTOBJ::vXlatGlyphArray(v10, v13, v15, v64, v16, 0);
      v17 = *(struct _FONTOBJ **)this;
      v18 = *(struct DHPDEV__ **)(*(_QWORD *)this + 112LL);
      v63 = *(_QWORD *)(*(_QWORD *)this + 128LL);
      AdvanceWidths = PFFOBJ::QueryAdvanceWidths((PFFOBJ *)&v63, v18, v17, v19, v64, v12, v15);
      v10 = this;
      v21 = AdvanceWidths;
      v57 = AdvanceWidths;
      v22 = *(_QWORD *)this;
      v23 = *(_DWORD *)(*(_QWORD *)this + 720LL);
      if ( AdvanceWidths == -1 )
      {
        *(_DWORD *)(v22 + 720) = v23 & 0xFFFFFFBF;
        if ( (unsigned int)Feature_Servicing_AddWppToGre__private_IsEnabledDeviceUsageNoInline() )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control[1].Flags[0] & 1) == 0
            || (v38 = 1, WPP_GLOBAL_Control[1].Level < 5u) )
          {
            v38 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || !WPP_GLOBAL_Control[1].AutoLogVerboseEnabled )
          {
            v7 = 0;
          }
          if ( v38 || v7 )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control[1].Logger,
              v38,
              v7,
              WPP_GLOBAL_Control[1].AutoLogContext,
              5u,
              0x10001u,
              0xBu,
              (GUID *)&WPP_226f83e5e7f63dfff392dd75a0043202_Traceguids);
          }
        }
        return 0xFFFFFFFFLL;
      }
      if ( (v23 & 0x40) != 0 )
      {
        *(_DWORD *)(v22 + 720) = v23 & 0xFFFFFFBF;
        v25 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 120LL) + 32LL) + 116LL);
        v26 = 0;
        v52 = v25;
        while ( 1 )
        {
          v54 = v26;
          if ( v26 >= v15 )
          {
            v14 = v56;
            v21 = v57;
            break;
          }
          v27 = v26;
          if ( v64[v26] == *(_DWORD *)(*(_QWORD *)v10 + 456LL) )
          {
            v28 = (char *)&v59[v26];
            v29 = *(unsigned __int16 *)v28;
            if ( (_WORD)v29 == v25 )
            {
              v12 = v58;
            }
            else
            {
              if ( v53 != 2
                && ((unsigned int)RFONTOBJ::bIsLinkedGlyph(v10, v29)
                 || (unsigned int)RFONTOBJ::bIsSystemTTGlyph(this, *(unsigned __int16 *)v28)) )
              {
                if ( !(unsigned int)RFONTOBJ::bGetGlyphMetrics(this, (struct RFONTOBJ *)1, &v62, v28, a2, 0, 0LL) )
                {
                  if ( (unsigned int)Feature_Servicing_AddWppToGre__private_IsEnabledDeviceUsageNoInline() )
                  {
                    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                      || (WPP_GLOBAL_Control[1].Flags[0] & 1) == 0
                      || (v37 = 1, WPP_GLOBAL_Control[1].Level < 5u) )
                    {
                      v37 = 0;
                    }
                    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                      || !WPP_GLOBAL_Control[1].AutoLogVerboseEnabled )
                    {
                      v7 = 0;
                    }
                    if ( v37 || v7 )
                    {
                      WPP_RECORDER_AND_TRACE_SF_(
                        WPP_GLOBAL_Control[1].Logger,
                        v37,
                        v7,
                        WPP_GLOBAL_Control[1].AutoLogContext,
                        5u,
                        0x10001u,
                        0xCu,
                        (GUID *)&WPP_226f83e5e7f63dfff392dd75a0043202_Traceguids);
                    }
                  }
                  return 0xFFFFFFFFLL;
                }
                v12 = v58;
                v58[v27] = WORD2(v62.pgdf[1].ppo);
              }
              else
              {
                v12 = v58;
                v8 = 0;
                v58[v27] = -1;
                if ( (unsigned int)Feature_Servicing_AddWppToGre__private_IsEnabledDeviceUsageNoInline() )
                {
                  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    || (v30 = 1, (WPP_GLOBAL_Control[1].Flags[0] & 1) == 0) )
                  {
                    v30 = 0;
                  }
                  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                    || (v31 = 1, !WPP_GLOBAL_Control[1].AutoLogVerboseEnabled) )
                  {
                    v31 = 0;
                  }
                  if ( v30 || v31 )
                  {
                    WPP_RECORDER_AND_TRACE_SF_DdD(
                      WPP_GLOBAL_Control[1].Logger,
                      v30,
                      v31,
                      WPP_GLOBAL_Control[1].AutoLogContext,
                      (__int64)v47,
                      (__int64)v48,
                      (__int64)v49,
                      v50);
                  }
                }
              }
              v10 = this;
              v25 = v52;
            }
          }
          v26 = v54 + 1;
        }
      }
      v14 -= v15;
      v8 &= v21;
      v24 = 2LL * v15;
      v56 = v14;
      v12 = (unsigned __int16 *)((char *)v12 + v24);
      v13 = &v59[(unsigned __int64)v24 / 2];
      v58 = v12;
      v59 = (unsigned __int16 *)((char *)v59 + v24);
      if ( v9 )
      {
        v9 -= v15;
      }
    }
    if ( v8 )
    {
      goto LABEL_42;
    }
    v9 = a3;
  }
  else
  {
    v11 = a5;
    if ( a5 )
    {
      for ( i = a5; i; --i )
      {
        *v6++ = -1;
      }
    }
    v8 = 0;
    if ( (unsigned int)Feature_Servicing_AddWppToGre__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (v40 = 1, (WPP_GLOBAL_Control[1].Flags[0] & 1) == 0) )
      {
        v40 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v41 = 1, !WPP_GLOBAL_Control[1].AutoLogVerboseEnabled) )
      {
        v41 = 0;
      }
      if ( v40 || v41 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control[1].Logger,
          v40,
          v41,
          WPP_GLOBAL_Control[1].AutoLogContext,
          0,
          0x10001u,
          0xEu,
          (GUID *)&WPP_226f83e5e7f63dfff392dd75a0043202_Traceguids);
      }
    }
    v10 = this;
  }
  v32 = 0;
  v33 = v9;
  if ( v9 >= v11 )
  {
    v33 = v11;
  }
  while ( v32 < v33 )
  {
    if ( a6[v32] == 0xFFFF )
    {
      if ( !(unsigned int)RFONTOBJ::bGetGlyphMetrics(v10, (struct RFONTOBJ *)1, &v62, (char *)&a4[v32], a2, 0, 0LL) )
      {
        if ( (unsigned int)Feature_Servicing_AddWppToGre__private_IsEnabledDeviceUsageNoInline() )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control[1].Flags[0] & 1) == 0
            || (v42 = 1, WPP_GLOBAL_Control[1].Level < 5u) )
          {
            v42 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || !WPP_GLOBAL_Control[1].AutoLogVerboseEnabled )
          {
            v7 = 0;
          }
          if ( v42 || v7 )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control[1].Logger,
              v42,
              v7,
              WPP_GLOBAL_Control[1].AutoLogContext,
              5u,
              0x10001u,
              0xFu,
              (GUID *)&WPP_226f83e5e7f63dfff392dd75a0043202_Traceguids);
          }
        }
        return 0xFFFFFFFFLL;
      }
      a6[v32] = WORD2(v62.pgdf[1].ppo);
    }
    v10 = this;
    ++v32;
  }
LABEL_42:
  if ( (unsigned int)Feature_Servicing_AddWppToGre__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v43 = 1, (WPP_GLOBAL_Control[1].Flags[0] & 1) == 0) )
    {
      v43 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v44 = 1, !WPP_GLOBAL_Control[1].AutoLogVerboseEnabled) )
    {
      v44 = 0;
    }
    if ( v43 || v44 )
    {
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control[1].Logger,
        v43,
        v44,
        WPP_GLOBAL_Control[1].AutoLogContext,
        0,
        0x10001u,
        0x10u,
        (GUID *)&WPP_226f83e5e7f63dfff392dd75a0043202_Traceguids,
        v8);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control[1].Flags[0] & 1) == 0
      || (v45 = 1, WPP_GLOBAL_Control[1].Level < 5u) )
    {
      v45 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v46 = 1, !WPP_GLOBAL_Control[1].AutoLogVerboseEnabled) )
    {
      v46 = 0;
    }
    if ( v45 || v46 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control[1].Logger,
        v45,
        v46,
        WPP_GLOBAL_Control[1].AutoLogContext,
        5u,
        0x10001u,
        0x11u,
        (GUID *)&WPP_226f83e5e7f63dfff392dd75a0043202_Traceguids);
    }
  }
  if ( v11 != a3 )
  {
    return v8;
  }
  result = 0xFFFFFFFFLL;
  if ( v8 != -1 )
  {
    return 1LL;
  }
  return result;
}
