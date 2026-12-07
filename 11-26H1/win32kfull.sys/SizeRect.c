/*
 * XREFs of ?SizeRect@@YAHPEAUMOVESIZEDATA@@KPEAUtagMONITOR@@PEAK@Z
 * Callers:
 *     ?xxxTM_MoveDragRect@@YAXPEAUMOVESIZEDATA@@_J@Z
 * Callees:
 *     ?SnapSizeRect@@YAXPEAUMOVESIZEDATA@@PEAUCHECKPOINT@@PEAUtagMONITOR@@PEAK@Z
 *     _GetProp
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall SizeRect(struct MOVESIZEDATA *a1, __int64 a2, struct tagMONITOR *a3, unsigned int *a4)
{
  int v4; // esi
  unsigned int v6; // edi
  struct CHECKPOINT *Prop; // r11
  int v9; // eax
  __int64 v10; // rcx
  char v11; // di
  char v12; // bl
  __int64 UserSessionState; // rax
  __int64 v14; // rax
  __int64 v15; // r9
  __int64 v17; // rdx
  __int64 v18; // r10
  int v19; // ecx
  int v20; // edx
  __int64 v21; // rbp
  int v22; // r8d
  int v23; // r9d
  int v24; // edx
  int v25; // eax
  __int64 v26; // rax
  struct tagMONITOR *v27; // r8
  int v28; // ecx
  __int64 v29; // r10
  int v30; // eax
  int v31; // edx
  signed int v32; // r8d
  __int64 v33; // rsi
  int v34; // edi
  int v35; // eax
  int v36; // r9d
  int v37; // ecx
  unsigned __int64 v38; // [rsp+80h] [rbp+18h]

  v4 = (__int16)a2;
  v6 = WORD1(a2);
  Prop = 0LL;
  if ( (*((_DWORD *)a1 + 50) & 0x100) != 0 )
  {
    v9 = (__int16)a2 - *((_DWORD *)a1 + 42);
    v10 = (unsigned int)(SWORD1(a2) - *((_DWORD *)a1 + 43));
    v38 = __PAIR64__(v10, v9);
    if ( v9 == *((_DWORD *)a1 + 63) && (_DWORD)v10 == *((_DWORD *)a1 + 64) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v11 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v12 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v12 = 0;
      }
      if ( v11 || v12 )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v11,
          v12,
          *(void **)(UserSessionState + 70528),
          5u,
          1u,
          0x2Bu,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
      }
      return 0LL;
    }
    v14 = W32GetUserSessionState(v10, a2, a3, a4);
    Prop = (struct CHECKPOINT *)GetProp(*((_QWORD *)a1 + 2), *(unsigned __int16 *)(v14 + 42518), 1LL, v15);
    if ( !Prop )
    {
      return 0LL;
    }
    *(_QWORD *)((char *)a1 + 252) = v38;
  }
  v17 = dword_14036EB98[*((int *)a1 + 44)];
  if ( (int)v17 >= 0 )
  {
    *((_DWORD *)a1 + v17 + 10) = v4;
    v18 = v17;
    v19 = *((_DWORD *)a1 + 26);
    v20 = v17 ^ 2;
    v21 = v20;
    v22 = *((_DWORD *)a1 + v20 + 10);
    v23 = v22 - v4;
    v24 = v20 & 2;
    if ( !v24 )
    {
      v23 = v4 - v22;
    }
    if ( v23 < v19 || (v19 = *((_DWORD *)a1 + 28), v23 > v19) )
    {
      *((_DWORD *)a1 + 74) |= 0x40u;
      v22 = *((_DWORD *)a1 + v21 + 10);
LABEL_28:
      v25 = -v19;
      if ( !v24 )
      {
        v25 = v19;
      }
      *((_DWORD *)a1 + v18 + 10) = v22 + v25;
      goto LABEL_31;
    }
    if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 40LL) + 31LL) & 0x40) != 0 )
    {
      v19 = v22 - *((_DWORD *)a1 + v18 + 22);
      if ( v19 < 0 )
      {
        v19 = *((_DWORD *)a1 + v18 + 22) - v22;
      }
      if ( v23 > v19 )
      {
        goto LABEL_28;
      }
    }
  }
LABEL_31:
  v26 = *((int *)a1 + 44);
  v27 = (struct tagMONITOR *)dword_14036EBC8[v26];
  if ( (int)v27 >= 0 )
  {
    v28 = (__int16)v6;
    v29 = dword_14036EBC8[v26];
    *((_DWORD *)a1 + (_QWORD)v27 + 10) = (__int16)v6;
    v30 = (__int16)v6;
    v31 = *((_DWORD *)a1 + 27);
    v32 = (unsigned int)v27 ^ 2;
    v33 = v32;
    v34 = *((_DWORD *)a1 + v32 + 10);
    v35 = v30 - v34;
    v36 = v34 - v28;
    v27 = (struct tagMONITOR *)(v32 & 2);
    if ( !(_DWORD)v27 )
    {
      v36 = v35;
    }
    if ( v36 < v31 || (v31 = *((_DWORD *)a1 + 29), v36 > v31) )
    {
      *((_DWORD *)a1 + 74) |= 0x80u;
    }
    else
    {
      if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 40LL) + 31LL) & 0x40) == 0 )
      {
        goto LABEL_45;
      }
      v31 = v34 - *((_DWORD *)a1 + v29 + 22);
      if ( v31 < 0 )
      {
        v31 = *((_DWORD *)a1 + v29 + 22) - v34;
      }
      if ( v36 <= v31 )
      {
        goto LABEL_45;
      }
    }
    v37 = -v31;
    if ( !(_DWORD)v27 )
    {
      v37 = v31;
    }
    *((_DWORD *)a1 + v29 + 10) = *((_DWORD *)a1 + v33 + 10) + v37;
  }
LABEL_45:
  if ( (*((_DWORD *)a1 + 50) & 0x100) != 0 )
  {
    SnapSizeRect(a1, Prop, v27, a4);
  }
  return 1LL;
}
