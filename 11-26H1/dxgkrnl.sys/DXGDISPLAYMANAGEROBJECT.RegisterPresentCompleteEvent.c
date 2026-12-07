/*
 * XREFs of ?RegisterPresentCompleteEvent@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@IV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_KEVENT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 * Callers:
 *     DxgkDispMgrTargetOperation
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAU_DEVICE_OBJECT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AddPresentCompleteEvent@DXGTARGETENTRY@@QEAAJV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_KEVENT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 */

__int64 __fastcall DXGDISPLAYMANAGEROBJECT::RegisterPresentCompleteEvent(
        __int64 a1,
        __int64 a2,
        int a3,
        DxgkCompositionObject **a4)
{
  unsigned int v4; // ebx
  _QWORD *v8; // rdi
  __int64 v9; // r8
  _QWORD *v10; // rcx
  unsigned int v11; // ebx
  _BYTE v13[40]; // [rsp+20h] [rbp-28h] BYREF
  DxgkCompositionObject *v14; // [rsp+50h] [rbp+8h] BYREF
  __int64 v15; // [rsp+58h] [rbp+10h]

  v15 = a2;
  v4 = a2;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v13, (struct DXGFASTMUTEX *const)(a1 + 16), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v13);
  v8 = (_QWORD *)(a1 + 104);
  v9 = 0LL;
  if ( (_QWORD *)*v8 != v8 )
  {
    v9 = *v8 - 8LL;
  }
  while ( 1 )
  {
    if ( !v9 )
    {
      v11 = -1073741275;
      goto LABEL_10;
    }
    if ( *(_QWORD *)(v9 + 24) == __PAIR64__(HIDWORD(v15), v4) && *(_DWORD *)(v9 + 32) == a3 )
    {
      break;
    }
    v10 = *(_QWORD **)(v9 + 8);
    v9 = (__int64)(v10 - 1);
    if ( v10 == v8 )
    {
      v9 = 0LL;
    }
  }
  v14 = *a4;
  *a4 = 0LL;
  v11 = DXGTARGETENTRY::AddPresentCompleteEvent(v9, &v14);
LABEL_10:
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v13);
  wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>(a4);
  return v11;
}
