/*
 * XREFs of ?_IsDriveDisplayFlagOn@CMountPoint@@AEAAHK@Z @ 0x18024F27C
 * Callers:
 *     ?GetDisplayName@CMountPoint@@QEAAJPEAGK@Z @ 0x18024E8E0 (-GetDisplayName@CMountPoint@@QEAAJPEAGK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_DoDWORDMapping@@YAKKPEBUTWODWORDS@@KH@Z @ 0x18024EFA0 (-_DoDWORDMapping@@YAKKPEBUTWODWORDS@@KH@Z.c)
 */

__int64 __fastcall CMountPoint::_IsDriveDisplayFlagOn(CMountPoint *this, int a2)
{
  int Value; // ebx
  LSTATUS ValueFromHKCUHKLM; // eax
  BOOL v6; // ecx
  __int64 v7; // rbx
  int v8; // ebp
  _DWORD *v9; // rdi
  _QWORD *v10; // r14
  unsigned int v11; // edi
  int v12; // eax
  int v13; // eax
  int v14; // esi
  int v15; // esi
  int v16; // esi
  int v17; // esi
  int v18; // edi
  DWORD pcbData; // [rsp+30h] [rbp-38h] BYREF

  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  if ( Value != dword_1807146A0 )
  {
    pcbData = 4;
    ValueFromHKCUHKLM = SHRegGetValueFromHKCUHKLM(
                          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                          L"ShowDriveLettersFirst",
                          24,
                          0LL,
                          &dword_18071920C,
                          &pcbData);
    v6 = dword_18071920C;
    dword_1807146A0 = Value;
    if ( ValueFromHKCUHKLM )
      v6 = 0;
    dword_18071920C = v6;
  }
  v7 = 5LL;
  v8 = SHGlobalCounterGetValue(GLOBALCOUNTER_RESTRICTIONS);
  if ( dword_18071469C != v8 )
  {
    v9 = dword_1807191F8;
    v10 = &off_18068B418;
    do
    {
      *v9++ = SHWindowsPolicy(*v10++);
      --v7;
    }
    while ( v7 );
    dword_18071469C = v8;
  }
  v11 = 0;
  switch ( a2 )
  {
    case 1:
      v11 = dword_18071920C;
      break;
    case 2:
      v11 = dword_18071920C & 4;
      break;
    case 3:
      v11 = dword_18071920C & 2;
      break;
  }
  if ( (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 368LL))(this) )
  {
    LOBYTE(v12) = dword_180719208;
  }
  else
  {
    v13 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 576LL))(this);
    v12 = dword_1807191F8[(unsigned int)_DoDWORDMapping(v13, (const struct TWODWORDS *)&unk_18068B3F8, 4u, 0)];
  }
  v14 = a2 - 1;
  if ( v14 )
  {
    v15 = v14 - 1;
    if ( v15 )
    {
      v16 = v15 - 1;
      if ( v16 )
      {
        v17 = v16 - 1;
        if ( !v17 )
        {
          v18 = (unsigned __int8)~(_BYTE)v12 >> 2;
          return v18 & 1;
        }
        if ( v17 == 1 )
        {
          v18 = (unsigned __int8)~(_BYTE)v12 >> 4;
          return v18 & 1;
        }
      }
      else if ( (v12 & 1) != 0 )
      {
        return 0;
      }
    }
    else if ( (v12 & 2) != 0 )
    {
      return 1;
    }
  }
  else if ( (v12 & 2) != 0 )
  {
    return 1;
  }
  return v11;
}
