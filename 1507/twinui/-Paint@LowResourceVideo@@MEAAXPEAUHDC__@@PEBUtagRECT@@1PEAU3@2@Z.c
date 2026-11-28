/*
 * XREFs of ?Paint@LowResourceVideo@@MEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x1805359B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?DUI_GetPadding@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180546F30 (-DUI_GetPadding@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 */

void __fastcall LowResourceVideo::Paint(
        LowResourceVideo *this,
        HDC a2,
        const struct tagRECT *a3,
        const struct tagRECT *a4,
        struct tagRECT *a5,
        struct tagRECT *a6)
{
  int v10; // ecx
  LONG v11; // eax
  int v12; // ecx
  LONG v13; // eax
  __int64 v14; // rdi
  _DWORD v15[2]; // [rsp+30h] [rbp-38h] BYREF
  int v16; // [rsp+38h] [rbp-30h]
  int v17; // [rsp+3Ch] [rbp-2Ch]
  struct tagRECT *v18; // [rsp+40h] [rbp-28h]
  struct tagRECT v19; // [rsp+48h] [rbp-20h] BYREF

  v19 = *a3;
  v18 = a6;
  if ( DirectUI::Element::HasPadding(this) )
  {
    DUI_GetPadding(this, 1LL, v15);
    v10 = v15[0] + v19.left;
    v19.left = v10;
    if ( v10 <= v19.right )
    {
      v11 = v19.right - v16;
      if ( v19.right - v16 < v10 )
        v11 = v10;
      v19.right = v11;
    }
    else
    {
      v19.left = v19.right;
    }
    v12 = v15[1] + v19.top;
    v19.top = v12;
    if ( v12 <= v19.bottom )
    {
      v13 = v19.bottom - v17;
      if ( v19.bottom - v17 < v12 )
        v13 = v12;
      v19.bottom = v13;
    }
    else
    {
      v19.top = v19.bottom;
    }
  }
  v14 = *((_QWORD *)this + 26);
  if ( !v14
    || (*(int (__fastcall **)(_QWORD, HDC, struct tagRECT *))(*(_QWORD *)v14 + 40LL))(*((_QWORD *)this + 26), a2, &v19) < 0 )
  {
    DirectUI::Element::Paint(this, a2, a3, a4, a5, v18);
  }
}
