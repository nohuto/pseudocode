/*
 * XREFs of ?_ScrollView@CSummaryGridRoot@@AEAAJW4SCROLL_VIEW_MODE@1@IH@Z @ 0x1802EEE1C
 * Callers:
 *     ?OnEvent@CSummaryGridRoot@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1802EE280 (-OnEvent@CSummaryGridRoot@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ProcessKeyboardEvent@CSummaryGridRoot@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1802EE968 (-_ProcessKeyboardEvent@CSummaryGridRoot@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CalculateVisibleSegment@CSummaryGridRoot@@AEAA?AUCSegment1D@Geometry@@XZ @ 0x1802EE7DC (-_CalculateVisibleSegment@CSummaryGridRoot@@AEAA-AUCSegment1D@Geometry@@XZ.c)
 */

__int64 __fastcall CSummaryGridRoot::_ScrollView(DirectUI::Element *a1, int a2, unsigned int a3)
{
  __int64 v3; // rdi
  __int64 result; // rax
  int v7; // r14d
  int v8; // r14d
  unsigned int v9; // esi
  int v10; // eax
  __int64 v11; // rdi
  int Width; // eax
  __int64 v13; // rdi
  __int64 v14; // rdi
  int v15; // [rsp+30h] [rbp-39h] BYREF
  int v16; // [rsp+34h] [rbp-35h]
  int v17; // [rsp+38h] [rbp-31h] BYREF
  __int64 v18; // [rsp+40h] [rbp-29h]
  __int64 v19; // [rsp+48h] [rbp-21h]
  int v20; // [rsp+50h] [rbp-19h]
  int v21; // [rsp+54h] [rbp-15h]
  int v22; // [rsp+58h] [rbp-11h]
  int v23; // [rsp+5Ch] [rbp-Dh]
  int v24; // [rsp+60h] [rbp-9h]
  int v25; // [rsp+64h] [rbp-5h]
  __int64 v26; // [rsp+68h] [rbp-1h]
  __int128 v27; // [rsp+70h] [rbp+7h]
  __int128 v28; // [rsp+80h] [rbp+17h] BYREF

  v3 = *((_QWORD *)a1 + 25);
  v17 = 0;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0;
  v24 = 0;
  v26 = 0LL;
  v22 = -1;
  v23 = -1;
  v28 = 0LL;
  v21 = 1;
  v25 = 1;
  result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, int *, _QWORD, __int128 *))(*(_QWORD *)v3 + 32LL))(
             v3,
             a3,
             0LL,
             &v17,
             0LL,
             &v28);
  if ( (int)result >= 0 )
  {
    CSummaryGridRoot::_CalculateVisibleSegment((__int64)a1, &v15);
    if ( a2 )
    {
      v7 = a2 - 1;
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( v8 )
        {
          if ( v8 != 1 )
          {
            v9 = v15;
            goto LABEL_15;
          }
LABEL_6:
          v9 = v28;
LABEL_15:
          Width = DirectUI::Element::GetWidth(a1);
          v13 = *((_QWORD *)a1 + 26);
          v15 = Width;
          return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, int *))(*(_QWORD *)v13 + 184LL))(
                   v13,
                   v9,
                   0LL,
                   &v15);
        }
        v9 = v15;
        if ( (int)v28 < v15 )
          goto LABEL_6;
        v10 = DWORD2(v28);
        if ( SDWORD2(v28) < v16 )
          goto LABEL_15;
LABEL_14:
        v9 += v10 - v16;
        goto LABEL_15;
      }
      v11 = *((_QWORD *)a1 + 25);
      v27 = 0LL;
      result = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v11 + 216LL))(v11, v18, 1LL);
      if ( (int)result < 0 )
        return result;
      if ( !(*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 25) + 320LL))(*((_QWORD *)a1 + 25)) )
      {
LABEL_13:
        v9 = v15;
        v10 = DWORD2(v27);
        goto LABEL_14;
      }
LABEL_19:
      v9 = v27;
      goto LABEL_15;
    }
    v14 = *((_QWORD *)a1 + 25);
    v27 = 0LL;
    result = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v14 + 216LL))(v14, v18, 1LL);
    if ( (int)result >= 0 )
    {
      if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 25) + 320LL))(*((_QWORD *)a1 + 25)) )
        goto LABEL_13;
      goto LABEL_19;
    }
  }
  return result;
}
