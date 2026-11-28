/*
 * XREFs of GrepDoesItemMatchCondition @ 0x180520494
 * Callers:
 *     ?DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z @ 0x18051FAA4 (-DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z.c)
 *     ?DoesPropertyStoreMatchFilter@@YAHPEAUIPropertyStore@@PEAUIFilterCondition@@PEAUIShellItem@@PEAUIPropertyInfoProvider@@PEAUIQueryContinue@@@Z @ 0x18051FB28 (-DoesPropertyStoreMatchFilter@@YAHPEAUIPropertyStore@@PEAUIFilterCondition@@PEAUIShellItem@@PEAU.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??0CGrepConditionEvaluator@@QEAA@XZ @ 0x18051F6E4 (--0CGrepConditionEvaluator@@QEAA@XZ.c)
 *     ??1CGrepConditionEvaluator@@UEAA@XZ @ 0x18051F770 (--1CGrepConditionEvaluator@@UEAA@XZ.c)
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x18051F838 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?Initialize@CGrepConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z @ 0x18051FEC0 (-Initialize@CGrepConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z.c)
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x180532118 (-DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ @ 0x1805323D0 (-FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ.c)
 */

__int64 __fastcall GrepDoesItemMatchCondition(struct tagCONDITIONEVALINFO *a1, _DWORD *a2)
{
  int v4; // ebx
  int DoesItemMatchCondition; // edi
  _DWORD v7[4]; // [rsp+20h] [rbp-E0h] BYREF
  IUnknown *v8[7]; // [rsp+30h] [rbp-D0h] BYREF
  int v9; // [rsp+6Ch] [rbp-94h]
  int v10; // [rsp+70h] [rbp-90h]
  int v11; // [rsp+74h] [rbp-8Ch]
  int v12; // [rsp+F0h] [rbp-10h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTraceId_Shell32_GrepDoesItemMatchCondition_Start);
  v4 = 0;
  *a2 = 0;
  CGrepConditionEvaluator::CGrepConditionEvaluator((CGrepConditionEvaluator *)v8);
  DoesItemMatchCondition = CGrepConditionEvaluator::Initialize(v8, a1, 0);
  if ( DoesItemMatchCondition >= 0 )
  {
    DoesItemMatchCondition = CConditionEvaluator::DoesItemMatchCondition((CConditionEvaluator *)v8, (enum TRIBIT *)v7);
    if ( DoesItemMatchCondition >= 0 )
    {
      v11 = 1;
      if ( !v7[0] && (v9 || v10 && v12) )
        DoesItemMatchCondition = CGrepConditionEvaluator::DoesContentMatchCondition(
                                   (CGrepConditionEvaluator *)v8,
                                   (enum TRIBIT *)v7);
      if ( DoesItemMatchCondition >= 0 )
      {
        if ( !v7[0] )
        {
          DoesItemMatchCondition = CConditionEvaluator::FinalizeDeferredConditions((CConditionEvaluator *)v8);
          if ( DoesItemMatchCondition >= 0 )
            CConditionEvaluator::DoesItemMatchCondition((CConditionEvaluator *)v8, (enum TRIBIT *)v7);
        }
        LOBYTE(v4) = v7[0] == 1;
        *a2 = v4;
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTraceId_Shell32_GrepDoesItemMatchCondition_Stop);
  CGrepConditionEvaluator::~CGrepConditionEvaluator((CGrepConditionEvaluator *)v8);
  return (unsigned int)DoesItemMatchCondition;
}
