/*
 * XREFs of ?_AnyUnSafeModeChange@CDisplayData@@AEAA_NXZ @ 0x1800CD488
 * Callers:
 *     ?SaveDataEx@CDisplayData@@QEAAJPEAUHWND__@@PEAU_SaveDataExParam@@@Z @ 0x1800CBBC8 (-SaveDataEx@CDisplayData@@QEAAJPEAUHWND__@@PEAU_SaveDataExParam@@@Z.c)
 *     ?_LegacySaveSettings@CDisplayData@@AEAAHPEAUHWND__@@@Z @ 0x1800D0290 (-_LegacySaveSettings@CDisplayData@@AEAAHPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     DPA_GetPtr @ 0x1801FF050 (DPA_GetPtr.c)
 */

char __fastcall CDisplayData::_AnyUnSafeModeChange(CDisplayData *this)
{
  char v1; // di
  unsigned int v3; // ebp
  _DWORD *v4; // rax
  signed int v5; // eax
  PVOID Ptr; // r14
  int v8; // [rsp+50h] [rbp+8h] BYREF
  int v9; // [rsp+58h] [rbp+10h] BYREF
  int v10; // [rsp+60h] [rbp+18h] BYREF
  int v11; // [rsp+64h] [rbp+1Ch]
  int v12; // [rsp+68h] [rbp+20h] BYREF
  int v13; // [rsp+6Ch] [rbp+24h]

  v1 = 0;
  v3 = 0;
  if ( *((_BYTE *)this + 18) )
  {
    while ( 1 )
    {
      v4 = (_DWORD *)*((_QWORD *)this + 19);
      v5 = v4 ? *v4 : 0;
      if ( (int)v3 >= v5 )
        break;
      Ptr = g_pfn_DPA_GetPtr(*((HDPA *)this + 19), (int)v3);
      if ( (*(unsigned int (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)Ptr + 80LL))(Ptr, 0LL)
        && ((*(unsigned int (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 232LL))(Ptr)
         || (*(unsigned int (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 96LL))(Ptr)
         && !(*(unsigned int (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 88LL))(Ptr)) )
      {
        return 1;
      }
      ++v3;
    }
  }
  else
  {
    while ( (int)v3 < (*(int (__fastcall **)(CDisplayData *))(*(_QWORD *)this + 72LL))(this) )
    {
      if ( (*(int (__fastcall **)(CDisplayData *, _QWORD, int *, __int64))(*(_QWORD *)this + 168LL))(
             this,
             v3,
             &v12,
             1LL) >= 0
        && (*(int (__fastcall **)(CDisplayData *, _QWORD, int *, _QWORD))(*(_QWORD *)this + 168LL))(this, v3, &v10, 0LL) >= 0
        && (v12 != v10 || v13 != v11)
        || (*(int (__fastcall **)(CDisplayData *, _QWORD, int *, __int64))(*(_QWORD *)this + 176LL))(this, v3, &v9, 1LL) >= 0
        && (*(int (__fastcall **)(CDisplayData *, _QWORD, int *, _QWORD))(*(_QWORD *)this + 176LL))(this, v3, &v8, 0LL) >= 0
        && v9 != v8 )
      {
        return 1;
      }
      ++v3;
    }
  }
  return v1;
}
