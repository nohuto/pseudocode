/*
 * XREFs of ?EnqueueFlipExTokenCallback@DXG_HOST_COMPOSITIONOBJECTCHANNEL@@IEAAJPEAU_DXGCOMPOSITIONMESSAGE_ENQUEUEFLIPEXTOKEN@@PEAU_DXGCOMPOSITIONMESSAGE_ENQUEUEFLIPEXTOKEN_RETURN@@@Z
 * Callers:
 *     ?ProcessChannelMessage@DXG_HOST_COMPOSITIONOBJECTCHANNEL@@UEAAJPEAXI@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGPROCESSCALLOUTMUTEX@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AddRef@DxgkCompositionObject@@QEBAJXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Release@DxgkCompositionObject@@QEBA_JXZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXG_HOST_COMPOSITIONOBJECTCHANNEL::EnqueueFlipExTokenCallback(
        DXG_HOST_COMPOSITIONOBJECTCHANNEL *this,
        struct _DXGCOMPOSITIONMESSAGE_ENQUEUEFLIPEXTOKEN *a2,
        struct _DXGCOMPOSITIONMESSAGE_ENQUEUEFLIPEXTOKEN_RETURN *a3)
{
  unsigned int v6; // ebx
  BOOL v7; // edi
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct DXGPROCESS *Current; // rax
  struct DXGFASTMUTEX *v11; // rax
  DxgkCompositionObject *v12; // rax
  DxgkCompositionObject *v13; // rdi
  int v14; // eax
  _BYTE v16[72]; // [rsp+50h] [rbp-48h] BYREF

  v6 = -1073741811;
  v7 = 0;
  DXGPROCESSCALLOUTMUTEX::DXGPROCESSCALLOUTMUTEX((DXGPROCESSCALLOUTMUTEX *)v16);
  Current = DXGPROCESS::GetCurrent(v9, v8);
  if ( Current )
  {
    if ( (*((_DWORD *)Current + 102) & 0x800) == 0 )
    {
      v7 = (*(__int64 (**)(void))(*((_QWORD *)Current + 11) + 232LL))() != 0;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 609;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context. Returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v16);
  if ( v7 )
  {
    v11 = (struct DXGFASTMUTEX *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 48LL))(*((_QWORD *)this + 1));
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v16, v11, 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v16);
    v12 = (DxgkCompositionObject *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 1) + 72LL))(
                                     *((_QWORD *)this + 1),
                                     *((unsigned int *)a2 + 3),
                                     17LL);
    v13 = v12;
    if ( v12 )
    {
      DxgkCompositionObject::AddRef(v12);
    }
    else
    {
      v13 = 0LL;
      WdLogSingleEntry1(3LL, -1073741811LL);
      WdLogGlobalForLineNumber = 636;
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v16);
    if ( v13 )
    {
      v14 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, _QWORD, char *))(*((_QWORD *)v13 + 4) + 40LL))(
              (_QWORD *)v13 + 4,
              *((_QWORD *)a2 + 2),
              *((_QWORD *)a2 + 3),
              (char *)a2 + 32);
      v6 = v14;
      if ( v14 < 0 )
      {
        WdLogSingleEntry1(3LL, v14);
        WdLogGlobalForLineNumber = 652;
      }
      DxgkCompositionObject::Release(v13);
    }
  }
  else
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 641;
  }
  *((_DWORD *)a3 + 1) = v6;
  return v6;
}
