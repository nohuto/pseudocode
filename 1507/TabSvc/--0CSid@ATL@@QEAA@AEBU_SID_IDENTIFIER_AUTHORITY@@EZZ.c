/*
 * XREFs of ??0CSid@ATL@@QEAA@AEBU_SID_IDENTIFIER_AUTHORITY@@EZZ @ 0x180002240
 * Callers:
 *     ?System@Sids@ATL@@YA?AVCSid@2@XZ @ 0x1800021A4 (-System@Sids@ATL@@YA-AVCSid@2@XZ.c)
 * Callees:
 *     ?Copy@CSid@ATL@@AEAAXAEBU_SID@@@Z @ 0x1800021E0 (-Copy@CSid@ATL@@AEAAXAEBU_SID@@@Z.c)
 *     ?GetNilString@CAtlStringMgr@ATL@@UEAAPEAUCStringData@2@XZ @ 0x180002400 (-GetNilString@CAtlStringMgr@ATL@@UEAAPEAUCStringData@2@XZ.c)
 *     __security_check_cookie @ 0x18000B5E0 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18000B930 (_guard_check_icall_nop.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x180019998 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?AtlThrowLastWin32@ATL@@YAXXZ @ 0x1800199B8 (-AtlThrowLastWin32@ATL@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
ATL::CSid *ATL::CSid::CSid(ATL::CSid *this, PSID_IDENTIFIER_AUTHORITY pIdentifierAuthority, BYTE a3, ...)
{
  struct ATL::CStringData *(__fastcall *v5)(ATL::CAtlStringMgr *__hidden); // rbx
  struct ATL::CStringData *NilString; // rax
  struct ATL::CStringData *(__fastcall *v7)(ATL::CAtlStringMgr *__hidden); // rbx
  struct ATL::CStringData *v8; // rax
  struct ATL::CStringData *(__fastcall *v9)(ATL::CAtlStringMgr *__hidden); // rbx
  struct ATL::CStringData *v10; // rax
  struct ATL::CStringData *(__fastcall *v11)(ATL::CAtlStringMgr *__hidden); // rbx
  struct ATL::CStringData *v12; // rax
  DWORD v13; // ebx
  DWORD *v14; // r14
  DWORD v15; // edi
  struct _SID Sid[6]; // [rsp+30h] [rbp-88h] BYREF
  BYTE v18; // [rsp+D0h] [rbp+18h] BYREF

  v18 = a3;
  *(_QWORD *)this = ATL::Sids::SecurityNTAuthority.SubAuthority;
  *((_BYTE *)this + 76) = 0;
  *((_DWORD *)this + 20) = 7;
  v5 = *(struct ATL::CStringData *(__fastcall **)(ATL::CAtlStringMgr *__hidden))(ATL::g_strmgr + 24LL);
  if ( v5 == ATL::CAtlStringMgr::GetNilString )
    NilString = ATL::CAtlStringMgr::GetNilString((ATL::CAtlStringMgr *)&ATL::g_strmgr);
  else
    NilString = v5((ATL::CAtlStringMgr *)&ATL::g_strmgr);
  *((_QWORD *)this + 11) = (char *)NilString + 24;
  v7 = *(struct ATL::CStringData *(__fastcall **)(ATL::CAtlStringMgr *__hidden))(ATL::g_strmgr + 24LL);
  if ( v7 == ATL::CAtlStringMgr::GetNilString )
    v8 = ATL::CAtlStringMgr::GetNilString((ATL::CAtlStringMgr *)&ATL::g_strmgr);
  else
    v8 = v7((ATL::CAtlStringMgr *)&ATL::g_strmgr);
  *((_QWORD *)this + 12) = (char *)v8 + 24;
  v9 = *(struct ATL::CStringData *(__fastcall **)(ATL::CAtlStringMgr *__hidden))(ATL::g_strmgr + 24LL);
  if ( v9 == ATL::CAtlStringMgr::GetNilString )
    v10 = ATL::CAtlStringMgr::GetNilString((ATL::CAtlStringMgr *)&ATL::g_strmgr);
  else
    v10 = v9((ATL::CAtlStringMgr *)&ATL::g_strmgr);
  *((_QWORD *)this + 13) = (char *)v10 + 24;
  v11 = *(struct ATL::CStringData *(__fastcall **)(ATL::CAtlStringMgr *__hidden))(ATL::g_strmgr + 24LL);
  if ( v11 == ATL::CAtlStringMgr::GetNilString )
    v12 = ATL::CAtlStringMgr::GetNilString((ATL::CAtlStringMgr *)&ATL::g_strmgr);
  else
    v12 = v11((ATL::CAtlStringMgr *)&ATL::g_strmgr);
  *((_QWORD *)this + 14) = (char *)v12 + 24;
  if ( !v18 || GetSidLengthRequired(v18) > 0x44 )
    ATL::AtlThrowImpl(-2147024809);
  if ( !InitializeSid(Sid, pIdentifierAuthority, v18) )
    ATL::AtlThrowLastWin32();
  v13 = 0;
  if ( v18 )
  {
    v14 = (DWORD *)&v18;
    do
    {
      v14 += 2;
      v15 = *v14;
      *GetSidSubAuthority(Sid, v13++) = v15;
    }
    while ( v13 < v18 );
  }
  ATL::CSid::Copy(this, Sid);
  *((_DWORD *)this + 20) = 8;
  return this;
}
