/*
 * XREFs of ??1DXGADAPTER@@QEAA@XZ
 * Callers:
 *     ??_GDXGADAPTER@@QEAAPEAXI@Z
 * Callees:
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ??1MOCKDRIVERSTATE@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_GADAPTER_DISPLAY@@QEAAPEAXI@Z
 *     ??_GADAPTER_RENDER@@QEAAPEAXI@Z
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?Destroy@DXGADAPTER@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DestroyPhysicalAdapterData@DXGADAPTER@@QEAAXXZ
 *     ?DestroyVSyncPhaseState@DXGADAPTER@@AEAAXXZ
 */

void __fastcall DXGADAPTER::~DXGADAPTER(DXGADAPTER *this)
{
  __int64 v2; // r8
  __int64 v3; // rdx
  __int64 v4; // r8
  ADAPTER_DISPLAY *v5; // rcx
  ADAPTER_RENDER *v6; // rcx
  _ERESOURCE *v7; // rcx
  _ERESOURCE *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rdi
  _BYTE v12[8]; // [rsp+20h] [rbp-18h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *Buffer; // [rsp+28h] [rbp-10h]

  v12[0] = 0;
  CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v12, 0LL, 0x50u, 0);
  DXGADAPTER::Destroy(this, Buffer, v2);
  v5 = (ADAPTER_DISPLAY *)*((_QWORD *)this + 404);
  if ( v5 )
  {
    ADAPTER_DISPLAY::`scalar deleting destructor'(v5, v3, v4);
    *((_QWORD *)this + 404) = 0LL;
  }
  v6 = (ADAPTER_RENDER *)*((_QWORD *)this + 405);
  if ( v6 )
  {
    ADAPTER_RENDER::`scalar deleting destructor'(v6);
    *((_QWORD *)this + 405) = 0LL;
  }
  v7 = (_ERESOURCE *)*((_QWORD *)this + 35);
  if ( v7 )
  {
    ExDeleteResourceLite(v7);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 35));
    *((_QWORD *)this + 35) = 0LL;
  }
  v8 = (_ERESOURCE *)*((_QWORD *)this + 21);
  if ( v8 )
  {
    ExDeleteResourceLite(v8);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 21));
    *((_QWORD *)this + 21) = 0LL;
  }
  v9 = (void *)*((_QWORD *)this + 417);
  if ( v9 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v9);
    *((_QWORD *)this + 417) = 0LL;
  }
  v10 = (void *)*((_QWORD *)this + 567);
  if ( v10 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v10);
  }
  if ( *((_QWORD *)this + 388) )
  {
    DXGADAPTER::DestroyPhysicalAdapterData(this);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 388));
    *((_QWORD *)this + 388) = 0LL;
  }
  v11 = (void *)*((_QWORD *)this + 635);
  if ( v11 )
  {
    MOCKDRIVERSTATE::~MOCKDRIVERSTATE(*((MOCKDRIVERSTATE **)this + 635));
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v11);
  }
  DXGADAPTER::DestroyVSyncPhaseState(this);
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v12);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 604));
  *((_QWORD *)this + 2) = 0LL;
}
