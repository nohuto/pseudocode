/*
 * XREFs of ?_LegacySaveSettings@CDisplayData@@AEAAHPEAUHWND__@@@Z @ 0x1800D0290
 * Callers:
 *     ?SaveDataEx@CDisplayData@@QEAAJPEAUHWND__@@PEAU_SaveDataExParam@@@Z @ 0x1800CBBC8 (-SaveDataEx@CDisplayData@@QEAAJPEAUHWND__@@PEAU_SaveDataExParam@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_AnyUnSafeModeChange@CDisplayData@@AEAA_NXZ @ 0x1800CD488 (-_AnyUnSafeModeChange@CDisplayData@@AEAA_NXZ.c)
 *     ?_LegacySaveSettingsHelper@CDisplayData@@AEAAHPEAUHWND__@@K@Z @ 0x1800D0498 (-_LegacySaveSettingsHelper@CDisplayData@@AEAAHPEAUHWND__@@K@Z.c)
 *     DPA_GetPtr @ 0x1801FF050 (DPA_GetPtr.c)
 */

__int64 __fastcall CDisplayData::_LegacySaveSettings(HDPA *this, HWND a2)
{
  unsigned int v3; // eax
  HWND v4; // rdx
  int v5; // ebp
  bool v6; // r14
  HWND v7; // rdx
  int i; // r15d
  _DWORD *v9; // rax
  int v10; // eax
  PVOID Ptr; // rdi
  LONG v12; // eax
  HWND v13; // rdx
  int k; // r14d
  _DWORD *v15; // rax
  int v16; // eax
  PVOID v17; // rdi
  int j; // r14d
  _DWORD *v19; // rax
  int v20; // eax
  PVOID v21; // rdi
  tagPOINT Point; // [rsp+58h] [rbp+10h] BYREF

  Point = (tagPOINT)a2;
  v3 = CDisplayData::_LegacySaveSettingsHelper((CDisplayData *)this, a2, 2u);
  v5 = v3;
  v6 = v3 == 1;
  if ( v3 > 1 )
    goto LABEL_13;
  if ( v3 != 1 && !(*((unsigned int (__fastcall **)(HDPA *))*this + 38))(this) )
    CDisplayData::_AnyUnSafeModeChange((CDisplayData *)this);
  v5 = CDisplayData::_LegacySaveSettingsHelper((CDisplayData *)this, v4, 0x10000001u);
  if ( v5 < 0 )
  {
    for ( i = 0; ; ++i )
    {
      v9 = this[19];
      v10 = v9 ? *v9 : 0;
      if ( i >= v10 )
        break;
      Ptr = g_pfn_DPA_GetPtr(this[19], i);
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 216LL))(Ptr);
    }
    CDisplayData::_LegacySaveSettingsHelper((CDisplayData *)this, v7, 0x10000001u);
LABEL_13:
    if ( v5 < 0 )
      return (unsigned int)v5;
  }
  GetCursorPos(&Point);
  v12 = ChangeDisplaySettingsW(0LL, 0x40u);
  v5 = v12;
  if ( v12 < 0 )
  {
    for ( j = 0; ; ++j )
    {
      v19 = this[19];
      v20 = v19 ? *v19 : 0;
      if ( j >= v20 )
        break;
      v21 = g_pfn_DPA_GetPtr(this[19], j);
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v21 + 216LL))(v21);
    }
    CDisplayData::_LegacySaveSettingsHelper((CDisplayData *)this, v13, 0x10000001u);
    ChangeDisplaySettingsW(0LL, 0x40u);
  }
  else
  {
    if ( !v12 || v6 )
      SetCursorPos(Point.x, Point.y);
    for ( k = 0; ; ++k )
    {
      v15 = this[19];
      v16 = v15 ? *v15 : 0;
      if ( k >= v16 )
        break;
      v17 = g_pfn_DPA_GetPtr(this[19], k);
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v17 + 224LL))(v17);
    }
  }
  return (unsigned int)v5;
}
