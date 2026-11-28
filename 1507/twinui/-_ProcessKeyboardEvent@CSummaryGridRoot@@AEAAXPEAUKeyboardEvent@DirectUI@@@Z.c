/*
 * XREFs of ?_ProcessKeyboardEvent@CSummaryGridRoot@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1802EE968
 * Callers:
 *     ?OnInput@CSummaryGridRoot@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1802EE450 (-OnInput@CSummaryGridRoot@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CalculateVisibleSegment@CSummaryGridRoot@@AEAA?AUCSegment1D@Geometry@@XZ @ 0x1802EE7DC (-_CalculateVisibleSegment@CSummaryGridRoot@@AEAA-AUCSegment1D@Geometry@@XZ.c)
 *     ?_GetFirstVisibleTile@CSummaryGridRoot@@AEAAJW4GRID_LAYOUT_ENUMERATION_DIRECTION@@PEAI@Z @ 0x1802EE858 (-_GetFirstVisibleTile@CSummaryGridRoot@@AEAAJW4GRID_LAYOUT_ENUMERATION_DIRECTION@@PEAI@Z.c)
 *     ?_ScrollView@CSummaryGridRoot@@AEAAJW4SCROLL_VIEW_MODE@1@IH@Z @ 0x1802EEE1C (-_ScrollView@CSummaryGridRoot@@AEAAJW4SCROLL_VIEW_MODE@1@IH@Z.c)
 *     ?_SetFocusByID@CSummaryGridRoot@@AEAAJI@Z @ 0x1802EF048 (-_SetFocusByID@CSummaryGridRoot@@AEAAJI@Z.c)
 */

void __fastcall CSummaryGridRoot::_ProcessKeyboardEvent(CSummaryGridRoot *this, struct DirectUI::KeyboardEvent *a2)
{
  unsigned int v3; // esi
  unsigned __int16 v4; // cx
  int v5; // r12d
  int v7; // ecx
  int v8; // r15d
  int v9; // ecx
  int v10; // eax
  unsigned int v11; // esi
  int v12; // eax
  __int64 v13; // rdi
  __int64 v14; // rdx
  unsigned int Width; // eax
  bool v16; // zf
  unsigned int v17; // esi
  int v18; // [rsp+30h] [rbp-40h] BYREF
  __int64 v19; // [rsp+38h] [rbp-38h]
  __int64 v20; // [rsp+40h] [rbp-30h]
  int v21; // [rsp+48h] [rbp-28h]
  int v22; // [rsp+4Ch] [rbp-24h]
  int v23; // [rsp+50h] [rbp-20h]
  int v24; // [rsp+54h] [rbp-1Ch]
  int v25; // [rsp+58h] [rbp-18h]
  int v26; // [rsp+5Ch] [rbp-14h]
  __int64 v27; // [rsp+60h] [rbp-10h]
  unsigned int v28; // [rsp+B8h] [rbp+48h] BYREF
  unsigned int v29; // [rsp+C0h] [rbp+50h] BYREF
  unsigned int v30; // [rsp+C4h] [rbp+54h]
  __int64 v31; // [rsp+C8h] [rbp+58h] BYREF

  v3 = 1;
  v4 = *((_WORD *)a2 + 16);
  v5 = 0;
  if ( (unsigned __int16)(v4 - 33) <= 1u )
  {
    if ( *((_DWORD *)a2 + 5) )
    {
      if ( *((_DWORD *)a2 + 5) == 1 )
      {
        v28 = -1;
        LOBYTE(v5) = (v4 == 34) != DirectUI::Element::IsRTL(this);
        CSummaryGridRoot::_GetFirstVisibleTile((__int64)this, v5, (int *)&v28);
        if ( v28 != -1 )
          CSummaryGridRoot::_SetFocusByID(this, v28);
      }
    }
    else
    {
      CSummaryGridRoot::_CalculateVisibleSegment((__int64)this, &v29);
      Width = DirectUI::Element::GetWidth(this);
      v16 = *((_WORD *)a2 + 16) == 33;
      v28 = Width;
      if ( v16 && !(*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 25) + 320LL))(*((_QWORD *)this + 25))
        || *((_WORD *)a2 + 16) == 34
        && (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 25) + 320LL))(*((_QWORD *)this + 25)) == 1 )
      {
        v17 = 2 * v29 - v30;
      }
      else
      {
        v17 = v30;
      }
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned int *))(**((_QWORD **)this + 26) + 184LL))(
        *((_QWORD *)this + 26),
        v17,
        0LL,
        &v28);
    }
    *((_BYTE *)a2 + 8) = 1;
  }
  else
  {
    if ( *((_DWORD *)a2 + 5) )
      return;
    if ( (*((_BYTE *)a2 + 24) & 3) != 0 )
    {
      v7 = v4 - 37;
      if ( v7 )
      {
        if ( v7 != 2 )
          return;
        v8 = 6 - DirectUI::Element::IsRTL(this);
      }
      else
      {
        v8 = DirectUI::Element::IsRTL(this) + 5;
      }
    }
    else
    {
      v9 = v4 - 35;
      if ( v9 )
      {
        if ( v9 != 1 )
          return;
        v8 = 7;
      }
      else
      {
        v8 = 8;
      }
    }
    v29 = 2;
    v28 = -1;
    if ( v8 >= 5 )
    {
      if ( v8 <= 7 )
      {
        v29 = 0;
      }
      else if ( v8 == 8 )
      {
        v29 = 1;
LABEL_20:
        v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**((_QWORD **)this + 25) + 40LL))(
                *((_QWORD *)this + 25),
                v3,
                &v28);
        goto LABEL_26;
      }
      if ( v8 > 6 )
      {
        if ( v8 > 8 )
          return;
        v3 = 0;
        goto LABEL_20;
      }
      v11 = *((_DWORD *)this + 60);
      if ( v11 == -1 )
      {
        v12 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 25) + 208LL))(
                *((_QWORD *)this + 25),
                &v31);
      }
      else
      {
        v23 = -1;
        v24 = -1;
        v13 = *((_QWORD *)this + 25);
        v22 = 1;
        v26 = 1;
        v18 = 0;
        v19 = 0LL;
        v20 = 0LL;
        v21 = 0;
        v25 = 0;
        v27 = 0LL;
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, int *, _QWORD, _QWORD))(*(_QWORD *)v13 + 32LL))(
          v13,
          v11,
          0LL,
          &v18,
          0LL,
          0LL);
        v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, bool, _QWORD, __int64 *))(**((_QWORD **)this + 25) + 200LL))(
                *((_QWORD *)this + 25),
                v19,
                v8 == 5,
                0LL,
                &v31);
      }
      if ( v12 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, unsigned int *))(**((_QWORD **)this + 25) + 56LL))(
                *((_QWORD *)this + 25),
                v31,
                0LL,
                &v28);
LABEL_26:
        if ( v10 >= 0 && (int)CSummaryGridRoot::_SetFocusByID(this, v28) >= 0 )
        {
          v14 = v29;
          *((_BYTE *)a2 + 8) = 1;
          CSummaryGridRoot::_ScrollView(this, v14, *((unsigned int *)this + 60));
        }
      }
    }
  }
}
