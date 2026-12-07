/*
 * XREFs of ?_SetTileViewInfo@CListViewHost@@AEAAXXZ
 * Callers:
 *     ?_OnPreViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CListViewHost::_SetTileViewInfo(CListViewHost *this)
{
  int v2; // edx
  int v3; // eax
  __int64 v4; // rcx
  int v5; // [rsp+20h] [rbp-40h] BYREF
  _DWORD v6[2]; // [rsp+28h] [rbp-38h] BYREF
  int v7; // [rsp+30h] [rbp-30h]
  __int64 v8; // [rsp+34h] [rbp-2Ch]
  int v9; // [rsp+3Ch] [rbp-24h]
  __m128i si128; // [rsp+40h] [rbp-20h]

  v2 = *((_DWORD *)this + 258) & 0x2000000;
  v8 = 0LL;
  v6[0] = 40;
  v6[1] = 7;
  v9 = v2 != 0 ? 20 : 2;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  if ( v2 )
  {
    v7 = 4;
  }
  else
  {
    v3 = *((_DWORD *)this + 266);
    if ( v3 )
    {
      v7 = 17;
      LODWORD(v8) = v3;
    }
    else
    {
      v4 = *((_QWORD *)this + 131);
      v7 = 24;
      v5 = 0;
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 176LL))(v4, &v5);
      LODWORD(v8) = 20 * v5;
    }
  }
  (*(void (__fastcall **)(_QWORD, _DWORD *))(**((_QWORD **)this + 114) + 912LL))(*((_QWORD *)this + 114), v6);
}
