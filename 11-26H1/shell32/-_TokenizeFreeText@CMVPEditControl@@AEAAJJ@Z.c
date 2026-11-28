/*
 * XREFs of ?_TokenizeFreeText@CMVPEditControl@@AEAAJJ@Z @ 0x18043FD7C
 * Callers:
 *     ?_GetCurrentAMV@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801EB4B8 (-_GetCurrentAMV@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnEditExpandKey@CMVPEditControl@@AEAA_JH@Z @ 0x18043DDA8 (-_OnEditExpandKey@CMVPEditControl@@AEAA_JH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetRestorableSelection@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18043D000 (-_GetRestorableSelection@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x18043FAF0 (-_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z.c)
 *     ?_TokenIndexToCharacterPosition@CMVPEditControl@@AEAAJJ@Z @ 0x18043FC9C (-_TokenIndexToCharacterPosition@CMVPEditControl@@AEAAJJ@Z.c)
 *     ?_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z @ 0x18043FEB8 (-_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMVPEditControl::_TokenizeFreeText(CMVPEditControl *this)
{
  unsigned __int8 v1; // bl
  int v2; // r12d
  char v3; // al
  char v4; // bl
  int v5; // esi
  LONG v6; // r14d
  LONG v8; // eax
  LONG v9; // r15d
  int v10; // eax
  __int64 result; // rax
  int v12; // [rsp+20h] [rbp-48h] BYREF
  struct _charrange v13; // [rsp+28h] [rbp-40h] BYREF
  struct _charrange v14; // [rsp+30h] [rbp-38h] BYREF

  v1 = *((_BYTE *)this + 696);
  v2 = 0;
  v3 = v1 | 2;
  v4 = v1 >> 1;
  v5 = 0;
  *((_BYTE *)this + 696) = v3;
  v6 = 0;
  while ( v5 <= (*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 49) + 32LL))(*((_QWORD *)this + 49)) )
  {
    v8 = CMVPEditControl::_TokenIndexToCharacterPosition((HWND *)this, v5);
    v9 = v8;
    if ( v5 != -1 && v8 > v6 )
    {
      v13 = 0LL;
      CMVPEditControl::_GetRestorableSelection((HWND *)this, &v13);
      v14.cpMin = v6;
      v14.cpMax = v9;
      CMVPEditControl::_SetSelEx(this, &v14);
      v12 = 0;
      v2 = CMVPEditControl::_TokenizeSelection(this, &v12, &v13);
      if ( v2 >= 0 )
        v5 += v12;
      CMVPEditControl::_SetSelEx(this, &v13);
    }
    v10 = CMVPEditControl::_TokenIndexToCharacterPosition((HWND *)this, v5++);
    v6 = v10 + 1;
  }
  result = (unsigned int)v2;
  *((_BYTE *)this + 696) ^= (*((_BYTE *)this + 696) ^ (2 * v4)) & 2;
  return result;
}
