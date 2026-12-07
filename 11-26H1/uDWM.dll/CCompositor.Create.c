/*
 * XREFs of ?Create@CCompositor@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?Initialize@CDesktopManager@@AEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ??0CCompositor@@IEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CCompositor@@IEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCompositor::Create(struct CCompositor **a1)
{
  CCompositor *v2; // rax
  CCompositor *v3; // rax
  struct CCompositor *v4; // rsi
  CCompositor *v5; // rbx
  signed __int32 v6; // eax
  unsigned int v7; // edi
  void *retaddr; // [rsp+38h] [rbp+0h]

  *a1 = 0LL;
  v2 = (CCompositor *)DefaultHeap::AllocClear(0x30uLL);
  if ( !v2 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  v3 = CCompositor::CCompositor(v2);
  v4 = v3;
  v5 = v3;
  if ( v3 )
  {
    v6 = CCompositor::Initialize(v3);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v7 = 0;
      v5 = 0LL;
      *a1 = v4;
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x20u, 0LL);
    }
  }
  else
  {
    v7 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x1Eu, 0LL);
  }
  if ( v5 )
  {
    (*(void (__fastcall **)(CCompositor *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v7;
}
