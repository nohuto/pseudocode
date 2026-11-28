/*
 * XREFs of ?_GetDataAsUnicodeText@CMVPTokenData@@AEAAJPEBUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18043CC18
 * Callers:
 *     ?GetDataHere@CMVPTokenData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18043A130 (-GetDataHere@CMVPTokenData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18017FCC8 (-Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_FillUnicodeText@CMVPTokenData@@AEAAXPEAGK@Z @ 0x18043C740 (-_FillUnicodeText@CMVPTokenData@@AEAAXPEAGK@Z.c)
 */

__int64 __fastcall CMVPTokenData::_GetDataAsUnicodeText(
        CMVPTokenData *this,
        const struct tagFORMATETC *a2,
        struct tagSTGMEDIUM *a3)
{
  int *v3; // rax
  unsigned int v6; // esi
  int v7; // r14d
  int i; // ebx
  LPCWSTR *ItemPtr; // rax
  signed int v10; // ebx
  HBITMAP hBitmap; // rcx
  SIZE_T v12; // rdx
  unsigned __int16 *v13; // rdx
  signed int v14; // eax
  unsigned __int16 *p_cfFormat; // [rsp+48h] [rbp+10h] BYREF

  p_cfFormat = &a2->cfFormat;
  v3 = (int *)*((_QWORD *)this + 2);
  v6 = 1;
  if ( v3 )
  {
    v7 = *v3;
    for ( i = 0; i < v7; ++i )
    {
      ItemPtr = (LPCWSTR *)DSA_GetItemPtr(*((HDSA *)this + 2), i);
      v6 += lstrlenW(ItemPtr[1]);
    }
  }
  v10 = -2147221399;
  if ( (a3->tymed & 1) != 0 )
  {
    hBitmap = a3->hBitmap;
    v12 = 2 * v6;
    p_cfFormat = 0LL;
    if ( hBitmap )
    {
      v13 = (unsigned __int16 *)GlobalReAlloc(hBitmap, v12, 0x42u);
      v10 = v13 == 0LL ? 0x8007000E : 0;
    }
    else
    {
      v14 = CTGlobalAllocPolicy::Alloc(0LL, v12, 2 * v6, (void **)&p_cfFormat);
      v13 = p_cfFormat;
      v10 = v14;
    }
    if ( v10 >= 0 )
    {
      a3->hBitmap = (HBITMAP)v13;
      CMVPTokenData::_FillUnicodeText(this, v13, v6);
    }
  }
  return (unsigned int)v10;
}
