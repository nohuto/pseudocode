/*
 * XREFs of ?_RemoveToken@CMVPEditControl@@AEAAJPEBGPEAH@Z @ 0x18043F290
 * Callers:
 *     ?OnItemUnSelected@CMVPEditControl@@UEAAJPEBG@Z @ 0x18043AF30 (-OnItemUnSelected@CMVPEditControl@@UEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?CopyFrom@MVPTOKENDATA@@QEAAJPEBU1@@Z @ 0x1804398EC (-CopyFrom@MVPTOKENDATA@@QEAAJPEBU1@@Z.c)
 *     ?Destroy@MVPTOKENDATA@@QEAAXXZ @ 0x180439AB4 (-Destroy@MVPTOKENDATA@@QEAAXXZ.c)
 *     ?Release@CMVPToken@@UEAAKXZ @ 0x18043B4E0 (-Release@CMVPToken@@UEAAKXZ.c)
 *     ?_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z @ 0x18043F470 (-_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x18043FAF0 (-_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMVPEditControl::_RemoveToken(CMVPEditControl *this, const unsigned __int16 *a2, int *a3)
{
  unsigned __int8 v4; // di
  char v5; // al
  char v6; // di
  int v8; // ebx
  int v9; // esi
  int v10; // r13d
  unsigned int v11; // r15d
  __int64 v12; // rcx
  LONG v13; // eax
  __int64 result; // rax
  PCWSTR psz2[2]; // [rsp+38h] [rbp-61h] BYREF
  __int128 v17; // [rsp+48h] [rbp-51h]
  CMVPToken *v18; // [rsp+58h] [rbp-41h] BYREF
  int v19; // [rsp+60h] [rbp-39h] BYREF
  int v20; // [rsp+64h] [rbp-35h]
  __int64 v21; // [rsp+78h] [rbp-21h]
  struct _charrange v22; // [rsp+B0h] [rbp+17h] BYREF

  v4 = *((_BYTE *)this + 696);
  v5 = v4 | 2;
  v6 = v4 >> 1;
  *((_BYTE *)this + 696) = v5;
  v8 = 1;
  v9 = 0;
  v10 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 49) + 32LL))(*((_QWORD *)this + 49));
  v11 = 0;
  while ( v8 >= 0 )
  {
    if ( (int)v11 >= v10 )
      goto LABEL_16;
    memset_0(&v19, 0, 0x48uLL);
    v12 = *((_QWORD *)this + 49);
    v19 = 72;
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *, __int64))(*(_QWORD *)v12 + 48LL))(v12, v11, &v19, 1LL);
    if ( v8 >= 0 )
    {
      v18 = 0LL;
      v8 = (**(__int64 (__fastcall ***)(__int64, GUID *, CMVPToken **))v21)(
             v21,
             &GUID_0437398f_f6d6_4749_b798_9a0838eb72c3,
             &v18);
      if ( v8 >= 0 )
      {
        *(_OWORD *)psz2 = 0LL;
        v17 = 0LL;
        v8 = MVPTOKENDATA::CopyFrom((MVPTOKENDATA *)psz2, (CMVPToken *)((char *)v18 + 56));
        if ( v8 >= 0 )
        {
          if ( !StrCmpIW(a2, psz2[0]) )
          {
            v13 = v20;
            if ( a3 )
              *a3 = v20;
            v22.cpMin = v13;
            v22.cpMax = v13 + 1;
            CMVPEditControl::_SetSelEx(this, &v22);
            CMVPEditControl::_ReplaceSel(this, &pszStart, 1);
            v9 = 1;
            v8 = 0;
          }
          MVPTOKENDATA::Destroy((LPVOID *)psz2);
        }
        CMVPToken::Release(v18);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    ++v11;
    if ( v9 )
    {
      if ( v8 < 0 )
        break;
LABEL_16:
      v8 = v9 == 0;
      break;
    }
  }
  result = (unsigned int)v8;
  *((_BYTE *)this + 696) ^= (*((_BYTE *)this + 696) ^ (2 * v6)) & 2;
  return result;
}
