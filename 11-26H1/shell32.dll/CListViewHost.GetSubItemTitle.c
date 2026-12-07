/*
 * XREFs of ?GetSubItemTitle@CListViewHost@@UEAAJHPEAGH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_MapSubItemToKey@CListViewHost@@AEAAJHPEAU_tagpropertykey@@@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CListViewHost::GetSubItemTitle(CListViewHost *this, int a2, unsigned __int16 *a3, int a4)
{
  unsigned __int64 v4; // rsi
  __int64 result; // rax
  struct _tagpropertykey v8; // [rsp+30h] [rbp-468h] BYREF
  _BYTE v9[528]; // [rsp+50h] [rbp-448h] BYREF
  WCHAR Buffer[264]; // [rsp+260h] [rbp-238h] BYREF

  v4 = a4;
  *a3 = 0;
  result = 2147500037LL;
  if ( *((_QWORD *)this + 128) )
  {
    memset(&v8, 0, sizeof(v8));
    result = CListViewHost::_MapSubItemToKey((CListViewHost *)((char *)this - 24), a2, &v8);
    if ( (int)result >= 0 )
    {
      result = (*(__int64 (__fastcall **)(_QWORD, struct _tagpropertykey *, _BYTE *, __int64))(**((_QWORD **)this + 128)
                                                                                             + 136LL))(
                 *((_QWORD *)this + 128),
                 &v8,
                 v9,
                 260LL);
      if ( (int)result >= 0 )
      {
        LoadStringW(g_hinst, 0x8003u, Buffer, 260);
        return StringCchPrintfW(a3, v4, Buffer, v9);
      }
    }
  }
  return result;
}
