/*
 * XREFs of _lambda_b5a341ccd29ad844ab452dbd1f58c603_::operator() @ 0x180148D28
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_b5a341ccd29ad844ab452dbd1f58c603_@@@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_b5a341ccd29ad844ab452dbd1f58c603_@@AEBIAEAPEAVElement@DirectUI@@@Z @ 0x1802DF718 (--$s_EnumAdaptor@V_lambda_b5a341ccd29ad844ab452dbd1f58c603_@@@-$CSimpleHashTable@IPEAVElement@Di.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall lambda_b5a341ccd29ad844ab452dbd1f58c603_::operator()(__int64 a1, __int64 a2, DirectUI::Element *a3)
{
  unsigned __int8 (__fastcall ***v4)(_QWORD); // rdi
  struct HGADGET__ *DisplayNode; // rax
  unsigned __int8 (__fastcall ***v7)(_QWORD); // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  if ( a3
    && (*(int (__fastcall **)(DirectUI::Element *, GUID *, unsigned __int8 (__fastcall ****)(_QWORD)))(*(_QWORD *)a3 + 200LL))(
         a3,
         &GUID_35ebec20_43c4_4647_a6c7_bb0b86821e85,
         &v7) >= 0 )
  {
    v4 = v7;
  }
  else
  {
    v4 = 0LL;
    v7 = 0LL;
  }
  if ( v4 && !(**v4)(v4) )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(a3);
    InvalidateGadget(DisplayNode);
  }
  return 1LL;
}
