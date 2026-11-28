/*
 * XREFs of ?OnItemSelected@CMVPEditControl@@UEAAJPEBG@Z @ 0x18043AE20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetCurrentSegment@CMVPEditControl@@AEAAJPEAPEAGPEAU_charrange@@@Z @ 0x18043C9F8 (-_GetCurrentSegment@CMVPEditControl@@AEAAJPEAPEAGPEAU_charrange@@@Z.c)
 *     ?_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z @ 0x18043CA90 (-_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z.c)
 *     ?_InsertValue@CMVPEditControl@@AEAAJPEBGKG@Z @ 0x18043D4C8 (-_InsertValue@CMVPEditControl@@AEAAJPEBGKG@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x18043FAF0 (-_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z.c)
 */

__int64 __fastcall CMVPEditControl::OnItemSelected(CMVPEditControl *this, const unsigned __int16 *a2)
{
  __int64 result; // rax
  char v4; // cl
  struct _charrange *v6; // r8
  unsigned __int16 *v7; // rax
  unsigned __int16 v8; // bx
  unsigned int v9; // eax
  struct _charrange v10; // [rsp+20h] [rbp-28h] BYREF

  result = 0LL;
  v4 = *((_BYTE *)this + 368);
  if ( (v4 & 2) == 0 )
  {
    *((_BYTE *)this + 368) = v4 | 2;
    if ( !*((_DWORD *)this + 34) )
    {
      CoTaskMemFree(*((LPVOID *)this + 16));
      *((_QWORD *)this + 16) = 0LL;
      result = CMVPEditControl::_GetCurrentSegment(
                 (CMVPEditControl *)((char *)this - 328),
                 (unsigned __int16 **)this + 16,
                 v6);
      if ( (int)result >= 0 )
      {
        v10 = 0LL;
        result = CMVPEditControl::_GetCurrentSegmentRange((CMVPEditControl *)((char *)this - 328), &v10, 1);
        if ( !(_DWORD)result )
        {
          CMVPEditControl::_SetSelEx((CMVPEditControl *)((char *)this - 328), &v10);
          goto LABEL_7;
        }
        if ( (int)result >= 0 )
          goto LABEL_7;
      }
LABEL_8:
      *((_BYTE *)this + 368) &= ~2u;
      return result;
    }
LABEL_7:
    v7 = (unsigned __int16 *)*((_QWORD *)this + 14);
    ++*((_DWORD *)this + 34);
    v8 = *v7;
    v9 = lstrlenW(a2);
    result = CMVPEditControl::_InsertValue((CMVPEditControl *)((char *)this - 328), a2, v9, v8);
    goto LABEL_8;
  }
  return result;
}
