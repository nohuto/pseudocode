/*
 * XREFs of ?GetAutorunContentType@CMtPtLocal@@UEAAKXZ @ 0x1805A3990
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800D63B0 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z @ 0x1801CBC8C (-CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z.c)
 *     ?_DoDWORDMapping@@YAKKPEBUTWODWORDS@@KH@Z @ 0x1802310B0 (-_DoDWORDMapping@@YAKKPEBUTWODWORDS@@KH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMtPtLocal::GetAutorunContentType(CMtPtLocal *this)
{
  _QWORD *v2; // rcx
  __int64 v3; // r11
  unsigned int v4; // ebx
  __int64 v5; // rax
  int v6; // esi
  unsigned int v8; // [rsp+38h] [rbp+10h] BYREF
  unsigned int v9; // [rsp+40h] [rbp+18h] BYREF

  if ( CMtPtLocal::CanUseVolume(this) )
  {
    v4 = _DoDWORDMapping(*(_DWORD *)(v2[72] + 56LL), (const struct TWODWORDS *)&unk_18068A010, 8u, 1);
    if ( (*(_DWORD *)(v3 + 48) & 0x20000000) != 0 )
    {
      v4 |= 0x40u;
    }
    else
    {
      v5 = *(_QWORD *)this;
      v9 = 0;
      v8 = 0;
      if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(v5 + 392))(this)
        && (int)CDBurn_GetCDInfo(*(const unsigned __int16 **)(*((_QWORD *)this + 72) + 8LL), &v9, &v8) >= 0 )
      {
        return (unsigned int)_DoDWORDMapping(v8, (const struct TWODWORDS *)&unk_18068A0A0, 0xCu, 0);
      }
    }
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD *))(*v2 + 536LL))(v2);
    v4 = v6 != 0 ? 2 : 0;
    if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 528LL))(this) )
      return v6 != 0 ? 66 : 64;
  }
  return v4;
}
