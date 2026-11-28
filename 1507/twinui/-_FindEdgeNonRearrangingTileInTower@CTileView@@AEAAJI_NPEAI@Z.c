/*
 * XREFs of ?_FindEdgeNonRearrangingTileInTower@CTileView@@AEAAJI_NPEAI@Z @ 0x1802D4C28
 * Callers:
 *     ?GetEdgeNonRearrangingTileFromGroup@CTileView@@UEAAJ_K_NPEAI@Z @ 0x1802CE100 (-GetEdgeNonRearrangingTileFromGroup@CTileView@@UEAAJ_K_NPEAI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetTileIDFromElement@CTileView@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1802D5694 (-_GetTileIDFromElement@CTileView@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 */

__int64 __fastcall CTileView::_FindEdgeNonRearrangingTileInTower(
        CTileView *this,
        unsigned int a2,
        char a3,
        unsigned int *a4)
{
  __int64 v4; // rdi
  int v5; // r14d
  __int64 result; // rax
  struct DirectUI::Element *v9; // rax
  __int64 v10; // r12
  __int64 v11; // rdi
  int v12; // ecx
  __int64 v13; // rdx
  int v14; // r13d
  __int64 v15; // rdi
  char v16; // al
  __int64 v17; // rdi
  unsigned int v19; // [rsp+34h] [rbp-45h] BYREF
  int v20; // [rsp+38h] [rbp-41h] BYREF
  int v21; // [rsp+3Ch] [rbp-3Dh]
  unsigned int v22; // [rsp+40h] [rbp-39h] BYREF
  int v23; // [rsp+44h] [rbp-35h] BYREF
  int v24; // [rsp+48h] [rbp-31h] BYREF
  __int64 v25; // [rsp+50h] [rbp-29h]
  __int64 v26; // [rsp+58h] [rbp-21h]
  int v27; // [rsp+60h] [rbp-19h]
  int v28; // [rsp+64h] [rbp-15h]
  int v29; // [rsp+68h] [rbp-11h]
  int v30; // [rsp+6Ch] [rbp-Dh]
  int v31; // [rsp+70h] [rbp-9h]
  int v32; // [rsp+74h] [rbp-5h]
  __int64 v33; // [rsp+78h] [rbp-1h]
  unsigned int *v34; // [rsp+80h] [rbp+7h]
  __int128 v35; // [rsp+88h] [rbp+Fh]

  v4 = *((_QWORD *)this + 23);
  v5 = -1;
  v34 = a4;
  v22 = -1;
  result = 0LL;
  if ( v4 )
  {
    v9 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4);
    result = CTileView::_GetTileIDFromElement(this, v9, &v22);
  }
  v20 = 0;
  v10 = 0LL;
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**((_QWORD **)this + 31) + 128LL))(
               *((_QWORD *)this + 31),
               a2,
               &v20);
    if ( (int)result >= 0 )
    {
      v11 = *((_QWORD *)this + 31);
      v24 = 0;
      v25 = 0LL;
      v26 = 0LL;
      v27 = 0;
      v31 = 0;
      v33 = 0LL;
      v28 = 1;
      v29 = -1;
      v30 = -1;
      v32 = 1;
      result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, int *, _QWORD, _QWORD))(*(_QWORD *)v11 + 32LL))(
                 v11,
                 a2,
                 0LL,
                 &v24,
                 0LL,
                 0LL);
      if ( (int)result >= 0 )
        v10 = v25;
    }
  }
  v12 = v20;
  v13 = v10;
  v23 = v20;
  v14 = 0;
  v19 = a2;
  v21 = 0;
  if ( (int)result >= 0 )
  {
    while ( v12 == v20 && v13 == v10 )
    {
      if ( a2 != v22 )
      {
        v15 = *((_QWORD *)this + 31);
        v35 = 0LL;
        if ( (*(int (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v15 + 32LL))(v15, a2, 1LL) >= 0
          && ((*(unsigned __int8 (__fastcall **)(char *))(*((_QWORD *)this + 4) + 80LL))((char *)this + 32) != a3
           && (v5 == -1 || SDWORD2(v35) > v21)
           || (*(unsigned __int8 (__fastcall **)(char *))(*((_QWORD *)this + 4) + 80LL))((char *)this + 32) == a3
           && (v5 == -1 || (int)v35 < v14)) )
        {
          v14 = v35;
          v5 = v19;
          v21 = DWORD2(v35);
        }
      }
      v16 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 4) + 80LL))((char *)this + 32);
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, bool, unsigned int *))(**((_QWORD **)this + 30) + 136LL))(
                 *((_QWORD *)this + 30),
                 v19,
                 v16 != a3,
                 &v19);
      if ( (int)result < 0 )
        break;
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**((_QWORD **)this + 31) + 128LL))(
                 *((_QWORD *)this + 31),
                 v19,
                 &v23);
      if ( (int)result < 0 )
        break;
      v17 = *((_QWORD *)this + 31);
      v28 = 1;
      v32 = 1;
      v24 = 0;
      v25 = 0LL;
      v26 = 0LL;
      v27 = 0;
      v29 = -1;
      v30 = -1;
      v31 = 0;
      v33 = 0LL;
      result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, int *, _QWORD, _QWORD))(*(_QWORD *)v17 + 32LL))(
                 v17,
                 v19,
                 0LL,
                 &v24,
                 0LL,
                 0LL);
      if ( (int)result < 0 )
        break;
      v13 = v25;
      v12 = v23;
      a2 = v19;
    }
  }
  if ( (_DWORD)result == -2147319765 && v5 != -1 )
    result = 0LL;
  *v34 = v5;
  return result;
}
