/*
 * XREFs of ?Create@SyncProviderRecycleBinsContainer@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1801132B8
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VSyncProviderRecycleBinsContainer@@VCFrameModule@@V?$StandardCreator@VSyncProviderRecycleBinsContainer@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180113D00 (-CreateInstance@-$ClassInfo@VSyncProviderRecycleBinsContainer@@VCFrameModule@@V-$StandardCreator.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$FrameModule_CreateImpl@VSyncProviderRecycleBinsContainer@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x18011279C (--$FrameModule_CreateImpl@VSyncProviderRecycleBinsContainer@@$0A@$00$00@@YAJPEAVElement@DirectUI.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall SyncProviderRecycleBinsContainer::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int v4; // ebx
  DirectUI::Element *v5; // rbx
  int v6; // edi
  __int64 v7; // rdx
  __int64 v9; // rdx
  int v10[2]; // [rsp+20h] [rbp-38h] BYREF
  struct DirectUI::Layout *v11; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 0LL;
  *(_QWORD *)v10 = 0LL;
  v4 = FrameModule_CreateImpl<SyncProviderRecycleBinsContainer,0,1,1>(a1, a2, (DirectUI::Element **)v10);
  if ( v4 < 0 )
  {
    v9 = 227LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"shell\\shell32\\syncproviderrecyclebin.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v11 = 0LL;
  v4 = DirectUI::BorderLayout::Create(&v11);
  if ( v4 < 0 )
  {
    v9 = 229LL;
    goto LABEL_8;
  }
  v5 = *(DirectUI::Element **)v10;
  v6 = DirectUI::Element::SetLayout(*(DirectUI::Element **)v10, v11);
  if ( v6 < 0 )
  {
    v7 = 230LL;
    goto LABEL_6;
  }
  v6 = DirectUI::Element::SetLayoutPos(v5, 3);
  if ( v6 < 0 )
  {
    v7 = 231LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\shell32\\syncproviderrecyclebin.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  *a3 = v5;
  return 0LL;
}
