/*
 * XREFs of ?AddToken@CStringMap@@QEAAJPEBG0@Z @ 0x1800D0F5C
 * Callers:
 *     ?DoQueryRequestExchange@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX1AEAV45@AEAIAEA_K@Z @ 0x180043E14 (-DoQueryRequestExchange@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char.c)
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800C9CF4 (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800CA854 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800CAD5C (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z @ 0x1800CB0EC (-PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?SetArgumentString@CTpGenericCommand@@UEAAJPEBG0@Z @ 0x1800CB920 (-SetArgumentString@CTpGenericCommand@@UEAAJPEBG0@Z.c)
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEBGI@Z @ 0x1800CBA24 (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEBGI@Z.c)
 *     ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEBG_K@Z @ 0x1800CBAA0 (-SetArgumentUInt64@CTpArgumentSet@@QEAAJPEBG_K@Z.c)
 *     ?Parse@CTpArgumentSet@@QEAAJPEAU_TPCXMLR_STATE@@@Z @ 0x1800CBC04 (-Parse@CTpArgumentSet@@QEAAJPEAU_TPCXMLR_STATE@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1800C572C (WPP_SF_.c)
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x1800CF6BC (-Copy@CString@@QEAAJPEBG@Z.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1800CFF68 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?FindTokenByKey@CStringMap@@IEAAJPEBGPEAPEAU_TOKEN_VALUE@1@PEAK@Z @ 0x1800D0E18 (-FindTokenByKey@CStringMap@@IEAAJPEBGPEAPEAU_TOKEN_VALUE@1@PEAK@Z.c)
 *     ?AddToTail@?$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAJAEAU_TOKEN_VALUE@CStringMap@@@Z @ 0x1800D11C8 (-AddToTail@-$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAJAEAU_TOKEN_VALUE@CStringMap@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStringMap::AddToken(CStringMap *this, unsigned __int16 *a2, char *a3, unsigned int *a4)
{
  int v7; // ebx
  int TokenByKey; // eax
  int v9; // eax
  void *v11; // [rsp+28h] [rbp-28h] BYREF
  int v12; // [rsp+30h] [rbp-20h]
  int v13; // [rsp+34h] [rbp-1Ch]
  void *v14; // [rsp+38h] [rbp-18h] BYREF
  int v15; // [rsp+40h] [rbp-10h]
  int v16; // [rsp+44h] [rbp-Ch]
  struct _TOKEN_VALUE *v17; // [rsp+78h] [rbp+28h] BYREF

  v11 = 0LL;
  v13 = 0;
  v12 = 0;
  v14 = 0LL;
  v16 = 0;
  v15 = 0;
  v17 = 0LL;
  if ( a2 )
  {
    TokenByKey = CStringMap::FindTokenByKey(this, a2, &v17, a4);
    v7 = TokenByKey;
    if ( TokenByKey < 0 )
    {
      if ( (_WORD)TokenByKey != 1168 )
        goto LABEL_12;
      v7 = CString::Copy((CString *)&v11, (char *)a2);
      if ( v7 < 0 )
        goto LABEL_12;
      v7 = CString::Copy((CString *)&v14, a3);
      if ( v7 < 0 )
        goto LABEL_12;
      v9 = CList<CStringMap::_TOKEN_VALUE>::AddToTail(this, &v11);
    }
    else
    {
      v9 = CString::Copy((CString *)&v17[1], a3);
    }
    v7 = v9;
    goto LABEL_12;
  }
  v7 = -2147024809;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_0b8d46c093f0a3fb749f574a30ae6289_Traceguids);
LABEL_12:
  CString::UnInitialize(&v14, 1);
  CString::UnInitialize(&v11, 1);
  return (unsigned int)v7;
}
