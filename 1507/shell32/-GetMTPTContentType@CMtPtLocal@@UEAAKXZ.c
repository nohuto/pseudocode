/*
 * XREFs of ?GetMTPTContentType@CMtPtLocal@@UEAAKXZ @ 0x180351750
 * Callers:
 *     <none>
 * Callees:
 *     ?CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z @ 0x18001E36C (-CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800695BC (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CDBurn_DriveSupportedForDataBurn@@YAHPEBG@Z @ 0x1801F1698 (-CDBurn_DriveSupportedForDataBurn@@YAHPEBG@Z.c)
 *     ?CDBurn_IsBlankDisc@@YAHPEBG@Z @ 0x1801F1A58 (-CDBurn_IsBlankDisc@@YAHPEBG@Z.c)
 *     ?_DoDWORDMapping@@YAKKPEBUTWODWORDS@@KH@Z @ 0x18024EFA0 (-_DoDWORDMapping@@YAKKPEBUTWODWORDS@@KH@Z.c)
 */

__int64 __fastcall CMtPtLocal::GetMTPTContentType(CMtPtLocal *this)
{
  _QWORD *v2; // rcx
  __int64 v3; // rsi
  unsigned int v4; // eax
  unsigned int v5; // r8d
  unsigned int v6; // r9d
  unsigned int v7; // ebx
  unsigned int v9; // [rsp+38h] [rbp+10h] BYREF
  unsigned int v10; // [rsp+40h] [rbp+18h] BYREF

  if ( CMtPtLocal::CanUseVolume(this) )
  {
    v3 = v2[72];
    v4 = _DoDWORDMapping(*(_DWORD *)(v3 + 56), (const struct TWODWORDS *)&unk_180697B80, 8u, 1);
    v7 = v6 + 4;
    if ( ((unsigned __int8)(v6 + 4) & (unsigned __int8)v4) != (_BYTE)v6 + 4 )
    {
      v7 = v6 + 2;
      if ( ((unsigned __int8)(v6 + 2) & (unsigned __int8)v4) != (_BYTE)v6 + 2 )
      {
        if ( ((unsigned __int8)v4 & (unsigned __int8)v6) != 0 )
        {
          v7 = v6;
        }
        else
        {
          v7 = v4;
          if ( ((unsigned __int8)v5 & (unsigned __int8)v4) != 0 )
            v7 = v5;
        }
      }
    }
    if ( (*(_DWORD *)(v3 + 48) & 0x20000000) == 0
      && (unsigned int)CDBurn_DriveSupportedForDataBurn(*(const unsigned __int16 **)(v3 + 8))
      && (unsigned int)CDBurn_IsBlankDisc(*(const unsigned __int16 **)(*((_QWORD *)this + 72) + 8LL))
      && (int)CDBurn_GetCDInfo(*(const unsigned __int16 **)(*((_QWORD *)this + 72) + 8LL), &v10, &v9) >= 0 )
    {
      return (unsigned int)_DoDWORDMapping(v9, (const struct TWODWORDS *)&unk_180697A60, 0xCu, 0);
    }
  }
  else
  {
    return (*(unsigned int (__fastcall **)(CMtPtLocal *))(*v2 + 520LL))(this) != 0;
  }
  return v7;
}
