/*
 * XREFs of ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x18051F838
 * Callers:
 *     GrepDoesItemMatchCondition @ 0x180520494 (GrepDoesItemMatchCondition.c)
 * Callees:
 *     ??$SafeRelease@UISharedBitmap@@@@YAXPEAPEAUISharedBitmap@@@Z @ 0x180024450 (--$SafeRelease@UISharedBitmap@@@@YAXPEAPEAUISharedBitmap@@@Z.c)
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     CoTaskMemFree_0 @ 0x18013BAE2 (CoTaskMemFree_0.c)
 *     PropVariantClear_0 @ 0x18013BF52 (PropVariantClear_0.c)
 *     LocalFree_0 @ 0x18013BF5E (LocalFree_0.c)
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z @ 0x18051FBF4 (-EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z.c)
 *     ?_GetNextChunk@CGrepConditionEvaluator@@AEAAJXZ @ 0x18051FF9C (-_GetNextChunk@CGrepConditionEvaluator@@AEAAJXZ.c)
 *     ?_InitFilter@CGrepConditionEvaluator@@AEAAJXZ @ 0x180520030 (-_InitFilter@CGrepConditionEvaluator@@AEAAJXZ.c)
 *     ??0CGrep@@QEAA@PEAUIFilter@@PEAUIQueryContinue@@@Z @ 0x18052A9BC (--0CGrep@@QEAA@PEAUIFilter@@PEAUIQueryContinue@@@Z.c)
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x18052AA5C (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 *     GetEvalStateEx @ 0x1805341C4 (GetEvalStateEx.c)
 *     DPA_GetPtr @ 0x1805370C0 (DPA_GetPtr.c)
 */

__int64 __fastcall CGrepConditionEvaluator::DoesContentMatchCondition(CGrepConditionEvaluator *this, enum TRIBIT *a2)
{
  HRESULT inited; // esi
  struct IQueryContinue *v5; // r8
  struct IFilter *v6; // rdx
  __int64 v7; // r14
  int i; // ebx
  _DWORD *v9; // rax
  struct ICondition *Ptr; // r14
  void *v11; // rdi
  int v13; // [rsp+20h] [rbp-E0h] BYREF
  int v14; // [rsp+24h] [rbp-DCh] BYREF
  void *ppv; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v16; // [rsp+70h] [rbp-90h] BYREF
  __int64 v17[33]; // [rsp+78h] [rbp-88h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    TemplateEventDescriptor(
      Microsoft_Windows_Shell_CoreHandle,
      &ShellTraceId_Shell32_CGrepConditionEvaluator_DoesContentMatchCondition_Start);
  *(_DWORD *)a2 = 0;
  inited = CGrepConditionEvaluator::_InitFilter(this);
  if ( !inited )
  {
    inited = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
    if ( inited >= 0 )
    {
      IUnknown_Set((IUnknown **)this + 1, (IUnknown *)ppv);
      v5 = (struct IQueryContinue *)*((_QWORD *)this + 23);
      v6 = (struct IFilter *)*((_QWORD *)this + 13);
      v13 = 0;
      CGrep::CGrep((CGrep *)&v16, v6, v5);
LABEL_25:
      if ( !inited )
      {
        while ( v13 != 1 )
        {
          v7 = *((_QWORD *)this + 23);
          if ( v7 )
            inited = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 24LL))(*((_QWORD *)this + 23));
          if ( inited )
            break;
          inited = CGrepConditionEvaluator::_GetNextChunk(this);
          if ( inited )
            break;
          if ( (_mm_cvtsi128_si32(_mm_srli_si128(*((__m128i *)this + 7), 8)) & 1) != 0 )
          {
            inited = CGrep::GrepText(
                       (CGrep *)&v16,
                       (const struct tagSTAT_CHUNK *)((char *)this + 112),
                       this,
                       (enum TRIBIT *)&v13);
            goto LABEL_25;
          }
          if ( (_mm_cvtsi128_si32(_mm_srli_si128(*((__m128i *)this + 7), 8)) & 2) != 0 )
          {
            for ( i = 0; ; ++i )
            {
              v9 = (_DWORD *)*((_QWORD *)this + 10);
              if ( v9 )
                LODWORD(v9) = *v9;
              if ( i >= (int)v9 || inited < 0 || v13 == 1 )
                break;
              Ptr = (struct ICondition *)g_pfn_DPA_GetPtr(*((HDPA *)this + 10), i);
              inited = GetEvalStateEx(Ptr, L"ES", &v14);
              if ( inited >= 0 && !v14 )
                inited = CGrepConditionEvaluator::EvalValueChunk(this, Ptr, (enum TRIBIT *)&v13);
            }
            PropVariantClear_0(*((PROPVARIANT **)this + 25));
            CoTaskMemFree_0(*((LPVOID *)this + 25));
            *((_QWORD *)this + 25) = 0LL;
            goto LABEL_25;
          }
        }
      }
      v11 = ppv;
      *(_DWORD *)a2 = v13;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      SafeRelease<ISharedBitmap>(v17);
      LocalFree_0((HLOCAL)v17[17]);
      LocalFree_0((HLOCAL)v17[20]);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    TemplateEventDescriptor(
      Microsoft_Windows_Shell_CoreHandle,
      &ShellTraceId_Shell32_CGrepConditionEvaluator_DoesContentMatchCondition_Stop);
  return (unsigned int)inited;
}
