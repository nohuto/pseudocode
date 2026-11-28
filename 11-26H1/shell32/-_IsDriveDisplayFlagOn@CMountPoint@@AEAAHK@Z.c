/*
 * XREFs of ?_IsDriveDisplayFlagOn@CMountPoint@@AEAAHK@Z @ 0x1801C3C04
 * Callers:
 *     ?GetDisplayName@CMountPoint@@QEAAJPEAGK@Z @ 0x1801C37C4 (-GetDisplayName@CMountPoint@@QEAAJPEAGK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMountPoint::_IsDriveDisplayFlagOn(CMountPoint *this, int a2)
{
  int Value; // ebx
  int v5; // esi
  __int64 i; // rbx
  unsigned int v7; // ebx
  int v8; // eax
  int v9; // eax
  int v10; // r8d
  __int64 j; // rcx
  int v12; // edi
  int v13; // edi
  int v14; // edi
  int v15; // edi
  int v16; // ebx
  DWORD pcbData; // [rsp+30h] [rbp-48h] BYREF

  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  if ( Value != dword_1807243BC )
  {
    pcbData = 4;
    if ( SHRegGetValueFromHKCUHKLM(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
           L"ShowDriveLettersFirst",
           24,
           0LL,
           &dword_18072AFD0,
           &pcbData) )
    {
      dword_18072AFD0 = 0;
    }
    dword_1807243BC = Value;
  }
  v5 = SHGlobalCounterGetValue(GLOBALCOUNTER_RESTRICTIONS);
  if ( dword_1807243C0 != v5 )
  {
    for ( i = 0LL; i != 5; ++i )
      dword_18072AFD8[i] = SHWindowsPolicy(*(&off_180628940 + i));
    dword_1807243C0 = v5;
  }
  v7 = 0;
  switch ( a2 )
  {
    case 1:
      v7 = dword_18072AFD0 & 1;
      break;
    case 2:
      v7 = dword_18072AFD0 & 4;
      break;
    case 3:
      v7 = dword_18072AFD0 & 2;
      break;
  }
  if ( (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 368LL))(this) )
  {
    LOBYTE(v8) = dword_18072AFE8;
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 600LL))(this);
    v10 = 0;
    for ( j = 0LL; (unsigned int)j < 4; j = (unsigned int)(j + 1) )
    {
      if ( v9 == dword_180689C08[2 * j] )
      {
        _mm_lfence();
        v10 = dword_180689C0C[2 * j];
        break;
      }
    }
    v8 = dword_18072AFD8[v10];
  }
  v12 = a2 - 1;
  if ( v12 )
  {
    v13 = v12 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( !v15 )
        {
          v16 = (unsigned __int8)~(_BYTE)v8 >> 2;
          return v16 & 1;
        }
        if ( v15 == 1 )
        {
          v16 = (unsigned __int8)~(_BYTE)v8 >> 4;
          return v16 & 1;
        }
      }
      else if ( (v8 & 1) != 0 )
      {
        return 0;
      }
    }
    else if ( (v8 & 2) != 0 )
    {
      return 1;
    }
  }
  else if ( (v8 & 2) != 0 )
  {
    return 1;
  }
  return v7;
}
