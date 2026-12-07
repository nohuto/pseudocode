/*
 * XREFs of ?Destroy@DXGSYNCOBJECT@@QEAAXXZ
 * Callers:
 *     ?CreateSyncObject@DXGGLOBAL@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@IPEAU_D3DDDI_SYNCHRONIZATIONOBJECTINFO2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@_NPEAVDXGPAGINGQUEUE@@PEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAVDXGADAPTERSYNCOBJECT@@PEAU_D3DDDI_NATIVEFENCEINFO@@PEAE@Z
 *     ?DestroySyncObject@DXGGLOBAL@@QEAAXPEAVDXGSYNCOBJECT@@I_N@Z
 * Callees:
 *     ??0DXGGLOBALSHAREMUTEX@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGSYNCOBJECT@@IEAA@XZ
 *     ??1DXGSYNCOBJECTSA@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Destroy@DXGSYNCOBJECTCA@@QEAAXXZ
 *     ?DestroyPeriodicFrameNotification@DXGSYNCOBJECT@@QEAAXXZ
 *     ?FreeHandle@DXGGLOBAL@@QEAAXI@Z
 *     ?FreeHandleSafe@DXGPROCESS@@QEAAXI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Stop@DXGADAPTERSYNCOBJECT@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGSYNCOBJECT::Destroy(DXGSYNCOBJECT *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct DXGPROCESS *Current; // rax
  int v8; // eax
  _BYTE v9[24]; // [rsp+50h] [rbp-18h] BYREF

  if ( *((_DWORD *)this + 6) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2413;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_cReference == 0", 2413LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((_DWORD *)this + 105) == 6 )
  {
    DXGSYNCOBJECT::DestroyPeriodicFrameNotification(this);
  }
  v4 = *((unsigned int *)this + 20);
  if ( (_DWORD)v4 )
  {
    if ( (*((_DWORD *)this + 107) & 0x10) != 0 )
    {
      DXGPROCESS::FreeHandleSafe(*((DXGPROCESS **)this + 54), v4);
    }
    else
    {
      DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)v9);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v9);
      DXGGLOBAL::FreeHandle(*((struct _KTHREAD ***)this + 2), *((_DWORD *)this + 20));
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v9);
    }
    *((_DWORD *)this + 20) = 0;
  }
  if ( (*((_DWORD *)this + 106) & 4) != 0 )
  {
    DXGSYNCOBJECTCA::Destroy(this, v4, a3);
  }
  else
  {
    DXGADAPTERSYNCOBJECT::Stop((DXGSYNCOBJECT *)((char *)this + 440), v4, a3);
  }
  Current = DXGPROCESS::GetCurrent(v6, v5);
  WdLogSingleEntry3(4LL, (__int64)this, *((unsigned int *)this + 20), (__int64)Current);
  v8 = *((_DWORD *)this + 106) >> 2;
  WdLogGlobalForLineNumber = 2457;
  if ( (v8 & 1) != 0 )
  {
    DXGSYNCOBJECT::~DXGSYNCOBJECT(this);
  }
  else
  {
    DXGSYNCOBJECTSA::~DXGSYNCOBJECTSA(this);
  }
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
}
