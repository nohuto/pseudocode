/*
 * XREFs of ?Create@SyncProviderRecycleBinsContainer@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VSyncProviderRecycleBinsContainer@@VCFrameModule@@V?$StandardCreator@VSyncProviderRecycleBinsContainer@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ??$FrameModule_CreateImpl@VSyncProviderRecycleBinsContainer@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall SyncProviderRecycleBinsContainer::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int v4; // ebx
  struct DirectUI::Element *v5; // rbx
  int v6; // edi
  __int64 v7; // rdx
  __int64 v9; // rdx
  int v10[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v11; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 0LL;
  *(_QWORD *)v10 = 0LL;
  v4 = FrameModule_CreateImpl<SyncProviderRecycleBinsContainer,0,1,1>((__int64)a1, (__int64)a2, (__int64 *)v10);
  if ( v4 < 0 )
  {
    v9 = 227LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v11 = 0LL;
  v4 = DirectUI::BorderLayout::Create((__int64)&v11);
  if ( v4 < 0 )
  {
    v9 = 229LL;
    goto LABEL_8;
  }
  v5 = *(struct DirectUI::Element **)v10;
  v6 = DirectUI::Element::SetLayout(*(__int64 *)v10, v11);
  if ( v6 < 0 )
  {
    v7 = 230LL;
    goto LABEL_6;
  }
  v6 = DirectUI::Element::SetLayoutPos((__int64)v5, 3LL);
  if ( v6 < 0 )
  {
    v7 = 231LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  *a3 = v5;
  return 0LL;
}
