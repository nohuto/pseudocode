/*
 * XREFs of ?_FillUnicodeText@CMVPTokenData@@AEAAXPEAGK@Z @ 0x18043C740
 * Callers:
 *     ?_GetDataAsUnicodeText@CMVPTokenData@@AEAAJPEBUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18043CC18 (-_GetDataAsUnicodeText@CMVPTokenData@@AEAAJPEBUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x180084260 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 */

void __fastcall CMVPTokenData::_FillUnicodeText(CMVPTokenData *this, unsigned __int16 *a2, unsigned int a3)
{
  size_t v3; // rdi
  unsigned __int16 *v4; // rbx
  int *v6; // rax
  int v7; // ebp
  int v8; // esi
  const unsigned __int16 **ItemPtr; // rax
  unsigned __int16 *v10; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v11; // [rsp+58h] [rbp+10h] BYREF

  v3 = a3;
  v4 = a2;
  v11 = a3;
  v10 = a2;
  v6 = (int *)*((_QWORD *)this + 2);
  if ( v6 )
  {
    v7 = *v6;
    v8 = 0;
    if ( *v6 > 0 )
    {
      while ( 1 )
      {
        ItemPtr = (const unsigned __int16 **)DSA_GetItemPtr(*((HDSA *)this + 2), v8);
        StringCchCopyExW(v4, v3, ItemPtr[1], &v10, &v11, 0);
        if ( ++v8 >= v7 )
          break;
        v4 = v10;
        v3 = v11;
      }
    }
  }
}
