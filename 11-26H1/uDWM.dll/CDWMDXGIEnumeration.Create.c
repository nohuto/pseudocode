/*
 * XREFs of ?Create@CDWMDXGIEnumeration@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?EnumerateMonitors@CDesktopManager@@AEAAJPEAPEAVCDWMDisplaySet@@@Z
 * Callees:
 *     ??0CDWMDXGIEnumeration@@AEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?InitDXGI@CDWMDXGIEnumeration@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CDWMDXGIEnumeration::Create(struct CDWMDXGIEnumeration **a1)
{
  CDWMDXGIEnumeration *v2; // rax
  CDWMDXGIEnumeration *v3; // rax
  CDWMDXGIEnumeration *v4; // rbx
  DWORD inited; // edi
  unsigned int v7; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (CDWMDXGIEnumeration *)DefaultHeap::AllocClear(0x58uLL);
  if ( !v2 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  v3 = CDWMDXGIEnumeration::CDWMDXGIEnumeration(v2);
  v4 = v3;
  if ( v3 )
  {
    (**(void (__fastcall ***)(CDWMDXGIEnumeration *))v3)(v3);
    inited = CDWMDXGIEnumeration::InitDXGI(v4);
    if ( (inited & 0x80000000) == 0 )
    {
      *a1 = v4;
      return inited;
    }
    v7 = 59;
  }
  else
  {
    inited = -2147024882;
    v7 = 55;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180104468, 1LL, inited, v7, 0LL);
  if ( v4 )
  {
    (*(void (__fastcall **)(CDWMDXGIEnumeration *))(*(_QWORD *)v4 + 8LL))(v4);
  }
  return inited;
}
