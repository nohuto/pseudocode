/*
 * XREFs of ??0CSid@ATL@@QEAA@PEBU_SID@@PEBG@Z @ 0x1800040C4
 * Callers:
 *     ?GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z @ 0x180003010 (-GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z.c)
 * Callees:
 *     ?GetNilString@CAtlStringMgr@ATL@@UEAAPEAUCStringData@2@XZ @ 0x180002400 (-GetNilString@CAtlStringMgr@ATL@@UEAAPEAUCStringData@2@XZ.c)
 *     ?LoadAccount@CSid@ATL@@QEAA_NPEBU_SID@@PEBG@Z @ 0x180003E78 (-LoadAccount@CSid@ATL@@QEAA_NPEBU_SID@@PEBG@Z.c)
 *     _guard_check_icall_nop @ 0x18000B930 (_guard_check_icall_nop.c)
 *     ?AtlThrowLastWin32@ATL@@YAXXZ @ 0x1800199B8 (-AtlThrowLastWin32@ATL@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
ATL::CSid *__fastcall ATL::CSid::CSid(ATL::CSid *this, struct _SID *a2, const unsigned __int16 *a3)
{
  struct ATL::CStringData *(__fastcall *v5)(ATL::CAtlStringMgr *); // rsi
  struct ATL::CStringData *NilString; // rax
  struct ATL::CStringData *(__fastcall *v7)(ATL::CAtlStringMgr *); // rsi
  struct ATL::CStringData *v8; // rax
  struct ATL::CStringData *(__fastcall *v9)(ATL::CAtlStringMgr *); // rsi
  struct ATL::CStringData *v10; // rax
  struct ATL::CStringData *(__fastcall *v11)(ATL::CAtlStringMgr *); // rsi
  struct ATL::CStringData *v12; // rax
  const unsigned __int16 *v13; // r8

  *(_QWORD *)this = ATL::Sids::SecurityNTAuthority.SubAuthority;
  *((_BYTE *)this + 76) = 0;
  *((_DWORD *)this + 20) = 7;
  v5 = *(struct ATL::CStringData *(__fastcall **)(ATL::CAtlStringMgr *))(ATL::g_strmgr + 24LL);
  if ( v5 == ATL::CAtlStringMgr::GetNilString )
    NilString = ATL::CAtlStringMgr::GetNilString((ATL::CAtlStringMgr *)&ATL::g_strmgr);
  else
    NilString = (struct ATL::CStringData *)((__int64 (__fastcall *)(void *, struct _SID *, const unsigned __int16 *))v5)(
                                             &ATL::g_strmgr,
                                             a2,
                                             a3);
  *((_QWORD *)this + 11) = (char *)NilString + 24;
  v7 = *(struct ATL::CStringData *(__fastcall **)(ATL::CAtlStringMgr *))(ATL::g_strmgr + 24LL);
  if ( v7 == ATL::CAtlStringMgr::GetNilString )
    v8 = ATL::CAtlStringMgr::GetNilString((ATL::CAtlStringMgr *)&ATL::g_strmgr);
  else
    v8 = v7((ATL::CAtlStringMgr *)&ATL::g_strmgr);
  *((_QWORD *)this + 12) = (char *)v8 + 24;
  v9 = *(struct ATL::CStringData *(__fastcall **)(ATL::CAtlStringMgr *))(ATL::g_strmgr + 24LL);
  if ( v9 == ATL::CAtlStringMgr::GetNilString )
    v10 = ATL::CAtlStringMgr::GetNilString((ATL::CAtlStringMgr *)&ATL::g_strmgr);
  else
    v10 = v9((ATL::CAtlStringMgr *)&ATL::g_strmgr);
  *((_QWORD *)this + 13) = (char *)v10 + 24;
  v11 = *(struct ATL::CStringData *(__fastcall **)(ATL::CAtlStringMgr *))(ATL::g_strmgr + 24LL);
  if ( v11 == ATL::CAtlStringMgr::GetNilString )
    v12 = ATL::CAtlStringMgr::GetNilString((ATL::CAtlStringMgr *)&ATL::g_strmgr);
  else
    v12 = v11((ATL::CAtlStringMgr *)&ATL::g_strmgr);
  *((_QWORD *)this + 14) = (char *)v12 + 24;
  if ( !ATL::CSid::LoadAccount(this, a2, v13) )
    ATL::AtlThrowLastWin32();
  return this;
}
