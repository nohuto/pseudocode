/*
 * XREFs of ?GetMTPTDriveType@CMtPtLocal@@UEAAKXZ @ 0x1805A4130
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800D63B0 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z @ 0x1801CBC8C (-CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z.c)
 *     ?_DoDWORDMapping@@YAKKPEBUTWODWORDS@@KH@Z @ 0x1802310B0 (-_DoDWORDMapping@@YAKKPEBUTWODWORDS@@KH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMtPtLocal::GetMTPTDriveType(CMtPtLocal *this)
{
  _QWORD *v1; // rcx
  unsigned int v2; // ebx
  __int64 v3; // r11
  const unsigned __int16 *v4; // rcx
  const WCHAR *v5; // rax
  UINT DriveTypeW; // eax
  unsigned int v8; // [rsp+38h] [rbp+10h] BYREF
  unsigned int v9; // [rsp+40h] [rbp+18h] BYREF

  if ( CMtPtLocal::CanUseVolume(this) )
  {
    v2 = _DoDWORDMapping(*(_DWORD *)(v1[72] + 36LL), (const struct TWODWORDS *)&unk_18068A1A0, 6u, 1);
    if ( v2 == 32 )
    {
      v4 = *(const unsigned __int16 **)(v3 + 8);
      v8 = 0;
      v9 = 0;
      if ( (int)CDBurn_GetCDInfo(v4, &v8, &v9) >= 0 )
        return (unsigned int)_DoDWORDMapping(v8, (const struct TWODWORDS *)&unk_18068A1F0, 0xEu, 1) | 0x20;
    }
  }
  else
  {
    v5 = (const WCHAR *)(*(__int64 (__fastcall **)(_QWORD *))(*v1 + 568LL))(v1);
    DriveTypeW = GetDriveTypeW(v5);
    return (unsigned int)_DoDWORDMapping(DriveTypeW, (const struct TWODWORDS *)&unk_18068A1D0, 4u, 0);
  }
  return v2;
}
