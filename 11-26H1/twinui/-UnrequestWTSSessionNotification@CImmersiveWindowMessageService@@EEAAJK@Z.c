/*
 * XREFs of ?UnrequestWTSSessionNotification@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x18036DB60
 * Callers:
 *     <none>
 * Callees:
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x180027278 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x18009BB10 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     memmove_0 @ 0x1803BD45C (memmove_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveWindowMessageService::UnrequestWTSSessionNotification(
        CImmersiveWindowMessageService *this,
        unsigned int a2)
{
  unsigned __int64 v4; // r8
  unsigned __int64 i; // rax
  unsigned __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // ebx
  signed __int64 v10; // [rsp+20h] [rbp-18h] BYREF
  int v11; // [rsp+28h] [rbp-10h]

  v10 = ((unsigned __int64)this + 56) & -(__int64)(this != (CImmersiveWindowMessageService *)104);
  v11 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v10);
  if ( *((_QWORD *)this + 18) )
  {
    v4 = *((_QWORD *)this + 24);
    for ( i = v4; i; --i )
    {
      v6 = i - 1;
      v7 = *((_QWORD *)this + 23);
      if ( *(_DWORD *)(v7 + 4 * i - 4) == a2 )
      {
        if ( v6 < v4 )
        {
          if ( v6 != v4 - 1 )
            memmove_0((void *)(v7 + 4 * v6), (const void *)(v7 + 4 * v6 + 4), 4 * (v4 - v6) - 4);
          --*((_QWORD *)this + 24);
        }
        break;
      }
    }
    if ( !*((_QWORD *)this + 24) )
      WTSUnRegisterSessionNotification(*((HWND *)this + 18));
  }
  v8 = (*(__int64 (__fastcall **)(CImmersiveWindowMessageService *, _QWORD))(*(_QWORD *)this + 32LL))(this, a2);
  CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)&v10);
  return v8;
}
