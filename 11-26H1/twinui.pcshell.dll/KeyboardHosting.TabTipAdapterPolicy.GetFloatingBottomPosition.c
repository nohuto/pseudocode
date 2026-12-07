/*
 * XREFs of ?GetFloatingBottomPosition@TabTipAdapterPolicy@KeyboardHosting@@AEAAXPEAUPoint@Foundation@Windows@@I@Z
 * Callers:
 *     ?GetPositionAndSizeOptions@TabTipAdapterPolicy@KeyboardHosting@@AEAAJPEAPEAU?$IVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@Collections@Foundation@Windows@@@Z
 *     ?VerifyInputAppRequestedShow@TabTipAdapterPolicy@KeyboardHosting@@UEAAJUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@IEPEAIPEAURect@Foundation@8@PEAE@Z
 * Callees:
 *     ??$_Try_emplace@AEBI$$V@?$map@IURelativePositionOnScreen@KeyboardHosting@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIURelativePositionOnScreen@KeyboardHosting@@@std@@@4@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBIURelativePositionOnScreen@KeyboardHosting@@@std@@PEAX@std@@_N@1@AEBI@Z
 *     ??$_Try_emplace@AEBI$$V@?$map@IUSize@Foundation@Windows@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUSize@Foundation@Windows@@@std@@@5@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBIUSize@Foundation@Windows@@@std@@PEAX@std@@_N@1@AEBI@Z
 *     ?GetSnapshot@MonitorInformation@KeyboardHosting@@QEBA?AUMonitorInformationSnapshot@2@XZ
 */

void __fastcall KeyboardHosting::TabTipAdapterPolicy::GetFloatingBottomPosition(
        KeyboardHosting::TabTipAdapterPolicy *this,
        struct Windows::Foundation::Point *a2,
        unsigned int a3)
{
  bool v5; // cf
  float v6; // xmm8_4
  __int64 v7; // rbx
  __int64 v8; // rax
  float v9; // xmm7_4
  __int64 v10; // rbx
  __int64 v11; // rax
  float v12; // xmm8_4
  unsigned int v13; // [rsp+28h] [rbp-69h] BYREF
  _BYTE v14[16]; // [rsp+30h] [rbp-61h] BYREF
  _BYTE v15[24]; // [rsp+40h] [rbp-51h] BYREF
  _BYTE v16[8]; // [rsp+58h] [rbp-39h] BYREF
  int v17; // [rsp+60h] [rbp-31h]
  float v18; // [rsp+74h] [rbp-1Dh]
  float v19; // [rsp+78h] [rbp-19h]
  float v20; // [rsp+7Ch] [rbp-15h]
  float v21; // [rsp+80h] [rbp-11h]

  v5 = *((_BYTE *)this + 620) != 0;
  v13 = a3;
  KeyboardHosting::MonitorInformation::GetSnapshot((__int64)this + (v5 ? 320LL : 232LL), (__int64)v16);
  v6 = (float)v17;
  v7 = *(_QWORD *)std::map<unsigned int,Windows::Foundation::Size>::_Try_emplace<unsigned int const &,>(
                    (__int64 *)this + 75,
                    (__int64)v14,
                    &v13);
  v8 = std::map<unsigned int,KeyboardHosting::RelativePositionOnScreen>::_Try_emplace<unsigned int const &,>(
         (__int64 *)this + 73,
         (__int64)v15,
         &v13);
  v9 = (float)((float)((float)(v6 * v20) / 100.0) - *(float *)(v7 + 32)) * *(float *)(*(_QWORD *)v8 + 32LL);
  v10 = *(_QWORD *)std::map<unsigned int,Windows::Foundation::Size>::_Try_emplace<unsigned int const &,>(
                     (__int64 *)this + 75,
                     (__int64)v15,
                     &v13);
  v11 = std::map<unsigned int,KeyboardHosting::RelativePositionOnScreen>::_Try_emplace<unsigned int const &,>(
          (__int64 *)this + 73,
          (__int64)v14,
          &v13);
  v12 = (float)((float)((float)(v6 * v21) / 100.0) - *(float *)(v10 + 36)) * *(float *)(*(_QWORD *)v11 + 36LL);
  *(float *)a2 = v9 + v18;
  *((float *)a2 + 1) = v12 + v19;
}
