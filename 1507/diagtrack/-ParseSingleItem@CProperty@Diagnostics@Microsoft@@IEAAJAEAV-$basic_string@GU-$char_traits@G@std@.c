/*
 * XREFs of ?ParseSingleItem@CProperty@Diagnostics@Microsoft@@IEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004FC8C
 * Callers:
 *     ?ParseFromJSON@CProperty@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004FA90 (-ParseFromJSON@CProperty@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800149B4 (-TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     ?CreateStructure@CProperty@Diagnostics@Microsoft@@QEAAHXZ @ 0x18004E4D4 (-CreateStructure@CProperty@Diagnostics@Microsoft@@QEAAHXZ.c)
 *     ?ParseSingleValue@CProperty@Diagnostics@Microsoft@@IEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004FD30 (-ParseSingleValue@CProperty@Diagnostics@Microsoft@@IEAAJAEAV-$basic_string@GU-$char_traits@G@std.c)
 *     ?ParseSingleStructure@CProperty@Diagnostics@Microsoft@@IEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004FFF0 (-ParseSingleStructure@CProperty@Diagnostics@Microsoft@@IEAAJAEAV-$basic_string@GU-$char_traits@G.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CProperty::ParseSingleItem(
        Microsoft::Diagnostics::CProperty *this,
        _QWORD *a2)
{
  _WORD *v4; // rax
  _QWORD *v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Microsoft::Diagnostics::Utils::TrimString(a2);
  if ( a2[3] < 8uLL )
    v4 = a2;
  else
    v4 = (_WORD *)*a2;
  if ( *v4 != 123 )
    return Microsoft::Diagnostics::CProperty::ParseSingleValue(this, a2);
  if ( a2[3] < 8uLL )
    v5 = a2;
  else
    v5 = (_QWORD *)*a2;
  if ( *((_WORD *)v5 + a2[2] - 1) == 125 )
  {
    *((_DWORD *)this + 1) = 1;
    Microsoft::Diagnostics::CProperty::CreateStructure(this);
    return Microsoft::Diagnostics::CProperty::ParseSingleStructure(this, a2);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x288,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\property.cpp",
      (const char *)0x8007064ALL);
    return 2147944010LL;
  }
}
