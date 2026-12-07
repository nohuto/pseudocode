/*
 * XREFs of ?UnregisterPresentCompleteEvent@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@IAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_KEVENT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 * Callers:
 *     DxgkDispMgrTargetOperation
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?RemovePresentCompleteEvent@DXGTARGETENTRY@@QEAAJAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_KEVENT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 */

__int64 __fastcall DXGDISPLAYMANAGEROBJECT::UnregisterPresentCompleteEvent(__int64 a1, __int64 a2, int a3, __int64 *a4)
{
  unsigned int v4; // ebx
  _QWORD *v8; // rdi
  __int64 v9; // r8
  _QWORD *v10; // rcx
  unsigned int v11; // ebx
  _BYTE v13[56]; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v14; // [rsp+6Ch] [rbp+14h]

  v14 = HIDWORD(a2);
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
    if ( *(_QWORD *)(v9 + 24) == __PAIR64__(v14, v4) && *(_DWORD *)(v9 + 32) == a3 )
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
  v11 = DXGTARGETENTRY::RemovePresentCompleteEvent(v9, a4);
LABEL_10:
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v13);
  return v11;
}
