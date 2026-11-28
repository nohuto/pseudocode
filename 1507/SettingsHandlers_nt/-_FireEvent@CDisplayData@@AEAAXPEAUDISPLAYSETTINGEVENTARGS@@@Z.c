/*
 * XREFs of ?_FireEvent@CDisplayData@@AEAAXPEAUDISPLAYSETTINGEVENTARGS@@@Z @ 0x1800CED70
 * Callers:
 *     ?s_AsyncLoadDataThread@CDisplayDataSingleton@@CAKPEAX@Z @ 0x1800C7320 (-s_AsyncLoadDataThread@CDisplayDataSingleton@@CAKPEAX@Z.c)
 *     ?LoadData@CDisplayData@@UEAAJXZ @ 0x1800CB770 (-LoadData@CDisplayData@@UEAAJXZ.c)
 *     ?SetPrimaryView@CDisplayData@@UEAAJH@Z @ 0x1800CC450 (-SetPrimaryView@CDisplayData@@UEAAJH@Z.c)
 *     ?SetStereoEnabled@CDisplayData@@UEAAJH@Z @ 0x1800CC580 (-SetStereoEnabled@CDisplayData@@UEAAJH@Z.c)
 *     ?SetViewOrientation@CDisplayData@@UEAAJHK@Z @ 0x1800CC600 (-SetViewOrientation@CDisplayData@@UEAAJHK@Z.c)
 *     ?SetViewRect@CDisplayData@@UEAAJHPEAUtagRECT@@@Z @ 0x1800CC7E0 (-SetViewRect@CDisplayData@@UEAAJHPEAUtagRECT@@@Z.c)
 *     ?_ApplyVSAClone@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800CD640 (-_ApplyVSAClone@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 *     ?_ApplyVSADisconnect@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800CD988 (-_ApplyVSADisconnect@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 *     ?_ApplyVSAExtend@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800CDC9C (-_ApplyVSAExtend@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 *     ?_ApplyVSAForce@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@_N@Z @ 0x1800CE11C (-_ApplyVSAForce@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@_N@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     DPA_GetPtr @ 0x1801FF050 (DPA_GetPtr.c)
 */

void __fastcall CDisplayData::_FireEvent(CDisplayData *this, struct DISPLAYSETTINGEVENTARGS *a2)
{
  int i; // esi
  _DWORD *v5; // rax
  PVOID Ptr; // rdi
  int v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = 0;
  for ( i = 0; ; ++i )
  {
    v5 = (_DWORD *)*((_QWORD *)this + 18);
    if ( v5 )
      LODWORD(v5) = *v5;
    if ( i >= (int)v5 )
      break;
    Ptr = g_pfn_DPA_GetPtr(*((HDPA *)this + 18), i);
    (*(void (__fastcall **)(PVOID, CDisplayData *, struct DISPLAYSETTINGEVENTARGS *, int *))(*(_QWORD *)Ptr + 24LL))(
      Ptr,
      this,
      a2,
      &v7);
  }
}
