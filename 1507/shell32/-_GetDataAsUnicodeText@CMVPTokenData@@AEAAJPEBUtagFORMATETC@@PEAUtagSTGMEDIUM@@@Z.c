/*
 * XREFs of ?_GetDataAsUnicodeText@CMVPTokenData@@AEAAJPEBUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1803731D8
 * Callers:
 *     ?GetDataHere@CMVPTokenData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1803706F0 (-GetDataHere@CMVPTokenData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18001EE58 (-Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?_FillUnicodeText@CMVPTokenData@@AEAAXPEAGK@Z @ 0x1803729AC (-_FillUnicodeText@CMVPTokenData@@AEAAXPEAGK@Z.c)
 */

__int64 __fastcall CMVPTokenData::_GetDataAsUnicodeText(
        CMVPTokenData *this,
        struct tagFORMATETC *a2,
        struct tagSTGMEDIUM *a3)
{
  int *v3; // rax
  unsigned int v6; // esi
  int v7; // ebx
  int i; // ebp
  LPCWSTR *ItemPtr; // rax
  unsigned int v10; // eax
  signed int v11; // ebx
  HBITMAP hBitmap; // rcx
  unsigned __int16 *v13; // rax
  void *v15; // [rsp+48h] [rbp+10h] BYREF

  v15 = a2;
  v3 = (int *)*((_QWORD *)this + 2);
  v6 = 1;
  if ( v3 )
    v7 = *v3;
  else
    v7 = 0;
  for ( i = 0; i < v7; ++i )
  {
    ItemPtr = (LPCWSTR *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 2), i);
    v6 += lstrlenW(ItemPtr[1]);
  }
  v10 = 2 * v6;
  v11 = -2147221399;
  if ( (a3->tymed & 1) != 0 )
  {
    hBitmap = a3->hBitmap;
    if ( hBitmap )
    {
      v13 = (unsigned __int16 *)GlobalReAlloc(hBitmap, v10, 0x42u);
      v11 = v13 == 0LL ? 0x8007000E : 0;
    }
    else
    {
      v11 = CTGlobalAllocPolicy::Alloc(0LL, 64, v10, &v15);
      v13 = (unsigned __int16 *)v15;
    }
    if ( v11 >= 0 )
    {
      a3->hBitmap = (HBITMAP)v13;
      CMVPTokenData::_FillUnicodeText(this, v13, v6);
    }
  }
  return (unsigned int)v11;
}
