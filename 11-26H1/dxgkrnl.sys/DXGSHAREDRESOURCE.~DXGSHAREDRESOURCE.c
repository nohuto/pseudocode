/*
 * XREFs of ??1DXGSHAREDRESOURCE@@MEAA@XZ
 * Callers:
 *     ??1DXGSHAREDRESOURCECA@@UEAA@XZ
 *     ??_GDXGSHAREDRESOURCE@@MEAAPEAXI@Z
 * Callees:
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGSHAREDRESOURCEACCESS@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_GDXGADAPTERALLOCATION@@QEAAPEAXI@Z
 *     ??_GDXGSHAREDRESOURCE_NONPAGED@@QEAAPEAXI@Z
 *     ?AcquireShared@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGSHAREDRESOURCE::~DXGSHAREDRESOURCE(DXGSHAREDRESOURCE *this)
{
  void *v2; // rdi
  DXGSHAREDRESOURCE_NONPAGED *v3; // rcx
  void ***v4; // rdi
  void **v5; // rax
  char *v6; // rcx
  struct DXGGLOBAL *Global; // rax
  unsigned int v8; // esi
  __int64 v9; // rdi
  __int64 v10; // rcx
  void **v11; // rcx
  void *v12; // rcx
  char v13[8]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v14; // [rsp+58h] [rbp-40h]
  int v15; // [rsp+60h] [rbp-38h]

  *(_QWORD *)this = &DXGSHAREDRESOURCE::`vftable';
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 13));
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 15));
  v2 = (void *)*((_QWORD *)this + 19);
  if ( v2 )
  {
    DXGSHAREDRESOURCEACCESS::~DXGSHAREDRESOURCEACCESS(*((DXGSHAREDRESOURCEACCESS **)this + 19));
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v2);
  }
  v3 = (DXGSHAREDRESOURCE_NONPAGED *)*((_QWORD *)this + 22);
  if ( v3 )
  {
    DXGSHAREDRESOURCE_NONPAGED::`scalar deleting destructor'(v3);
  }
  v4 = (void ***)((char *)this + 136);
  while ( 1 )
  {
    v5 = *v4;
    if ( *v4 == (void **)v4 )
    {
      break;
    }
    if ( v5[1] != v4 || (v11 = (void **)*v5, *((void ***)*v5 + 1) != v5) )
    {
      __fastfail(3u);
    }
    *v4 = v11;
    v11[1] = v4;
    if ( v5 != (void **)48 )
    {
      DXGADAPTERALLOCATION::`scalar deleting destructor'(v5 - 6);
    }
  }
  if ( (*((_DWORD *)this + 3) & 8) != 0 && *((_DWORD *)this + 16) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 398;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"!m_NtSecuritySharing || m_NtObjectRefCount == 0",
      398LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v6 = (char *)*((_QWORD *)this + 21);
  if ( v6 != (char *)this + 160 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v6);
  }
  if ( *((_DWORD *)this + 50) )
  {
    Global = DXGGLOBAL::GetGlobal();
    v8 = *((_DWORD *)this + 50);
    v15 = 0;
    v9 = *((_QWORD *)Global + 212);
    v14 = v9 + 16;
    if ( v9 != -16 && *(struct _KTHREAD **)(v9 + 24) == KeGetCurrentThread() )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1510;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
        1510LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    DXGAUTOPUSHLOCK::AcquireShared((DXGAUTOPUSHLOCK *)v13);
    if ( *(_BYTE *)(v9 + 68) )
    {
      ((void (__fastcall *)(_QWORD, _QWORD))qword_14016A530)(*(_QWORD *)v9, v8);
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v13);
    *((_DWORD *)this + 50) = 0;
  }
  v10 = *((_QWORD *)this + 10);
  if ( v10 )
  {
    DXGADAPTER::ReleaseReference(*(DXGADAPTER **)(v10 + 16));
  }
  if ( (*((_DWORD *)this + 3) & 0x400) != 0 )
  {
    v12 = (void *)*((_QWORD *)this + 24);
    if ( v12 )
    {
      ObfDereferenceObject(v12);
      *((_QWORD *)this + 24) = 0LL;
    }
  }
  if ( *((_QWORD *)this + 24) )
  {
    if ( (*((_DWORD *)this + 3) & 0x200) == 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 420;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"m_pSection == NULL || m_ExistingSysMem",
        420LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
}
