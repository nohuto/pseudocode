/*
 * XREFs of NtDCompositionConfirmFrame
 * Callers:
 *     <none>
 * Callees:
 *     ??1CConnection@DirectComposition@@AEAA@XZ
 *     ?ConfirmFrame@CConnection@DirectComposition@@QEAAJPEAUtagCOMPOSITION_CONFIRM_FRAME_INFO@@@Z
 *     ?Win32AllocPoolImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     GreDeleteFastMutex
 *     RtlCopyFromUser
 */

__int64 __fastcall NtDCompositionConfirmFrame(__int64 a1, volatile void *a2, __int64 a3)
{
  _BYTE *v5; // r14
  volatile signed __int32 *v6; // rsi
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // edi
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rcx
  _QWORD *CurrentProcessWin32Process; // rax
  _ERESOURCE *v16; // rdi
  __int64 v17; // rax
  __int128 Destination; // [rsp+38h] [rbp-280h] BYREF
  __int128 v19; // [rsp+48h] [rbp-270h]
  __int128 v20; // [rsp+58h] [rbp-260h]
  volatile void *v21; // [rsp+68h] [rbp-250h]
  __int128 v22; // [rsp+70h] [rbp-248h] BYREF
  __int128 v23; // [rsp+80h] [rbp-238h]
  __int128 v24; // [rsp+90h] [rbp-228h]
  volatile void *Source; // [rsp+A0h] [rbp-218h]
  _BYTE v26[480]; // [rsp+B0h] [rbp-208h] BYREF

  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  Source = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  v7 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 71824);
  if ( PsGetCurrentProcess(v9, v8) != v7 )
  {
    return 3221225506LL;
  }
  if ( a2 )
  {
    Destination = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    RtlCopyFromUser(&Destination, a2, 0x38uLL);
    v22 = Destination;
    v23 = v19;
    v24 = v20;
    Source = v21;
    if ( (_QWORD)Destination )
    {
      if ( DWORD2(v20) > 0x100 )
      {
        v12 = 256LL;
        DWORD2(v24) = 256;
      }
      else
      {
        if ( DWORD2(v20) <= 4 )
        {
          v5 = v26;
LABEL_11:
          v10 = 0;
          RtlCopyFromUser(v5, Source, 120LL * DWORD2(v24));
          Source = v5;
          goto LABEL_17;
        }
        v12 = DWORD2(v24);
      }
      v5 = (_BYTE *)Win32AllocPoolImpl(256LL, 120 * v12, 1633960772LL);
      if ( v5 )
      {
        goto LABEL_11;
      }
      v10 = -1073741801;
    }
    else
    {
      v10 = -1073741811;
    }
LABEL_17:
    if ( v10 >= 0 )
    {
      KeEnterCriticalRegion();
      v13 = 0LL;
      CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v14);
      if ( CurrentProcessWin32Process && *CurrentProcessWin32Process )
      {
        v13 = CurrentProcessWin32Process[32];
      }
      if ( v13 )
      {
        v16 = *(_ERESOURCE **)(v13 + 32);
        KeEnterCriticalRegion();
        ExAcquireResourceSharedLite(v16, 1u);
        v17 = *(_QWORD *)(v13 + 24);
        if ( v17 && a1 == *(_QWORD *)(v13 + 16) )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v17 + 8));
          v6 = *(volatile signed __int32 **)(v13 + 24);
          v10 = 0;
        }
        else
        {
          v10 = -1073741790;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v13 + 32));
        KeLeaveCriticalRegion();
      }
      else
      {
        v10 = -1073741823;
      }
      if ( v10 >= 0 )
      {
        v10 = DirectComposition::CConnection::ConfirmFrame(
                (DirectComposition::CConnection *)v6,
                (struct tagCOMPOSITION_CONFIRM_FRAME_INFO *)&v22);
        v5 = 0LL;
        if ( _InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF) == 1 )
        {
          if ( v6 )
          {
            DirectComposition::CConnection::~CConnection((char **)v6);
            GreDeleteFastMutex((char *)v6);
          }
        }
      }
      KeLeaveCriticalRegion();
    }
    goto LABEL_4;
  }
  v10 = -1073741811;
LABEL_4:
  if ( v5 )
  {
    if ( v5 != v26 )
    {
      GreDeleteFastMutex(v5);
    }
  }
  return (unsigned int)v10;
}
