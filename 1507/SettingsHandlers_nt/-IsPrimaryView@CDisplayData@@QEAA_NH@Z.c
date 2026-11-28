/*
 * XREFs of ?IsPrimaryView@CDisplayData@@QEAA_NH@Z @ 0x1800CB65C
 * Callers:
 *     ?IsPrimaryView@CDisplayDataSingleton@@QEAA_NH@Z @ 0x1800BF4A8 (-IsPrimaryView@CDisplayDataSingleton@@QEAA_NH@Z.c)
 *     ?GetViewOptions@CDisplayData@@UEAAJHPEAUtagVIEWOPTION@@PEAH@Z @ 0x1800CA440 (-GetViewOptions@CDisplayData@@UEAAJHPEAUtagVIEWOPTION@@PEAH@Z.c)
 *     ?_GetLegacyViewOptions@CDisplayData@@AEAAJHPEAUtagVIEWOPTION@@PEAH@Z @ 0x1800CF1B8 (-_GetLegacyViewOptions@CDisplayData@@AEAAJHPEAUtagVIEWOPTION@@PEAH@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_IsViewActive@CDisplayData@@AEAA_NH_N@Z @ 0x1800D0214 (-_IsViewActive@CDisplayData@@AEAA_NH_N@Z.c)
 *     ?_PathFromViewIndex@CDisplayData@@AEAAPEAUDISPLAYCONFIG_PATH_INFO@@H_N0@Z @ 0x1800D0A38 (-_PathFromViewIndex@CDisplayData@@AEAAPEAUDISPLAYCONFIG_PATH_INFO@@H_N0@Z.c)
 *     DPA_GetPtr @ 0x1801FF050 (DPA_GetPtr.c)
 */

bool __fastcall CDisplayData::IsPrimaryView(HDPA *this, int a2)
{
  PVOID Ptr; // rdi
  bool result; // al
  bool v6; // r8
  bool v7; // r9
  unsigned int v8; // ecx
  unsigned __int64 v9; // rax

  if ( *((_BYTE *)this + 18) )
  {
    Ptr = g_pfn_DPA_GetPtr(this[19], a2);
    return (*(unsigned int (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 136LL))(Ptr) != 0;
  }
  else
  {
    result = CDisplayData::_IsViewActive((CDisplayData *)this, a2, 0);
    if ( result )
    {
      v8 = *((unsigned __int16 *)&CDisplayData::_PathFromViewIndex((CDisplayData *)this, a2, v6, v7)->sourceInfo.1 + 1);
      result = 0;
      if ( v8 != 0xFFFF )
      {
        v9 = (unsigned __int64)this[8] + 64 * (unsigned __int64)v8;
        if ( v9 )
        {
          if ( !*(_DWORD *)(v9 + 28) && !*(_DWORD *)(v9 + 32) )
            return 1;
        }
      }
    }
  }
  return result;
}
