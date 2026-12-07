/*
 * XREFs of ?_InsertToken@CMVPEditControl@@AEAAJPEBUMVPTOKENDATA@@@Z
 * Callers:
 *     ?_DropTokens@CMVPEditControl@@AEAAJPEBV?$CDSA@UMVPTOKENDATA@@@@H@Z
 *     ?_InsertValue@CMVPEditControl@@AEAAJPEBGKG@Z
 *     ?_LoadControl@CMVPEditControl@@AEAAJPEAUIAggregateMultipleValues@@@Z
 * Callees:
 *     ?_ReplaceSelInSnapshot@CMVPEditControl@@AEAAJPEBG@Z
 *     ?CMVPToken_CreateInstance@@YAJPEAUHWND__@@PEBUMVPTOKENDATA@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CMVPEditControl::_InsertToken(HWND *this, const struct MVPTOKENDATA *a2, const struct _GUID *a3)
{
  int v4; // ebx
  void *v6; // [rsp+20h] [rbp-19h] BYREF
  _DWORD v7[2]; // [rsp+30h] [rbp-9h] BYREF
  _BYTE v8[16]; // [rsp+38h] [rbp-1h] BYREF
  void *v9; // [rsp+48h] [rbp+Fh]
  __int64 v10; // [rsp+58h] [rbp+1Fh] BYREF
  int v11; // [rsp+68h] [rbp+2Fh]
  int v12; // [rsp+6Ch] [rbp+33h]

  v6 = 0LL;
  v4 = CMVPToken_CreateInstance(this[44], a2, a3, &v6);
  if ( v4 >= 0 )
  {
    memset_0(v7, 0, 0x48uLL);
    v7[0] = 72;
    v7[1] = -1;
    v12 = 46;
    v11 = 1;
    v9 = v6;
    v4 = (*(__int64 (__fastcall **)(void *, _BYTE *))(*(_QWORD *)v6 + 120LL))(v6, v8);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(HWND, __int64 *))(*(_QWORD *)this[49] + 24LL))(this[49], &v10);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v9 + 24LL))(v9, v10);
        if ( v4 >= 0 )
        {
          v4 = CMVPEditControl::_ReplaceSelInSnapshot((CMVPEditControl *)this, L" ");
          if ( v4 >= 0 )
          {
            v4 = (*(__int64 (__fastcall **)(HWND, _DWORD *))(*(_QWORD *)this[49] + 56LL))(this[49], v7);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
