/*
 * XREFs of ?OnItemSelected@CMVPEditControl@@UEAAJPEBG@Z @ 0x180370F40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetCurrentSegment@CMVPEditControl@@AEAAJPEAPEAGPEAU_charrange@@@Z @ 0x180372FF8 (-_GetCurrentSegment@CMVPEditControl@@AEAAJPEAPEAGPEAU_charrange@@@Z.c)
 *     ?_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z @ 0x180373098 (-_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z.c)
 *     ?_InsertValue@CMVPEditControl@@AEAAJPEBGKG@Z @ 0x180373DBC (-_InsertValue@CMVPEditControl@@AEAAJPEBGKG@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x1803763AC (-_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z.c)
 */

__int64 __fastcall CMVPEditControl::OnItemSelected(CMVPEditControl *this, const unsigned __int16 *a2)
{
  char v2; // al
  int CurrentSegment; // ebx
  unsigned __int16 **v6; // rbx
  unsigned __int16 *v7; // rbx
  unsigned int v8; // eax
  struct _charrange v10; // [rsp+20h] [rbp-28h] BYREF

  v2 = *((_BYTE *)this + 376);
  CurrentSegment = 0;
  if ( (v2 & 2) == 0 )
  {
    *((_BYTE *)this + 376) = v2 | 2;
    if ( *((_DWORD *)this + 36) )
      goto LABEL_7;
    v6 = (unsigned __int16 **)((char *)this + 136);
    CoTaskMemFree(*((LPVOID *)this + 17));
    *v6 = 0LL;
    CurrentSegment = CMVPEditControl::_GetCurrentSegment((CMVPEditControl *)((char *)this - 328), v6, 0LL);
    if ( CurrentSegment >= 0 )
    {
      CurrentSegment = CMVPEditControl::_GetCurrentSegmentRange((CMVPEditControl *)((char *)this - 328), &v10, 1);
      if ( !CurrentSegment )
        CMVPEditControl::_SetSelEx((CMVPEditControl *)((char *)this - 328), &v10);
      if ( CurrentSegment >= 0 )
      {
LABEL_7:
        ++*((_DWORD *)this + 36);
        v7 = (unsigned __int16 *)*((_QWORD *)this + 14);
        v8 = lstrlenW(a2);
        CurrentSegment = CMVPEditControl::_InsertValue((CMVPEditControl *)((char *)this - 328), a2, v8, *v7);
      }
    }
    *((_BYTE *)this + 376) &= ~2u;
  }
  return (unsigned int)CurrentSegment;
}
