/*
 * XREFs of ??$CreateAndInit@VDeviceHierarchy@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VDeviceHierarchy@@VFlowUIBase@@V?$StandardCreator@VDeviceHierarchy@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ??0FlowUIBase@@QEAA@XZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 */

__int64 __fastcall DirectUI::CreateAndInit<DeviceHierarchy,int>(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  FlowUIBase *v7; // rax
  __int64 v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (FlowUIBase *)wil::details::heap_allocator::allocate(0x1E8uLL);
  v8 = (__int64)v7;
  if ( v7 )
  {
    FlowUIBase::FlowUIBase(v7);
    *(_DWORD *)(v8 + 440) = 0;
    *(_QWORD *)v8 = &DeviceHierarchy::`vftable';
    *(_QWORD *)(v8 + 448) = 0LL;
    *(_QWORD *)(v8 + 456) = 0LL;
    *(_QWORD *)(v8 + 464) = 0LL;
    *(_QWORD *)(v8 + 472) = 0LL;
    *(_QWORD *)(v8 + 480) = 0LL;
    *(_DWORD *)(v8 + 296) = 2;
    v9 = DirectUI::Element::Initialize(v8, 0LL, a2, a3);
    if ( v9 < 0 )
    {
      DirectUI::Element::Destroy(v8, 0LL);
    }
    else
    {
      *a4 = v8;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
