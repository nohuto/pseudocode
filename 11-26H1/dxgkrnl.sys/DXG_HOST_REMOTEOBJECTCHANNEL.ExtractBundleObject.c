/*
 * XREFs of ?ExtractBundleObject@DXG_HOST_REMOTEOBJECTCHANNEL@@QEAAJIKPEAPEAXPEAU_EPROCESS@@@Z
 * Callers:
 *     ?DxgkExtractRemoteBundleObject@@YAJIKPEAPEAXPEAU_EPROCESS@@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AddReference@DXGSHAREDVMOBJECT@@QEAAJXZ
 *     ?Attach@CPROCESSATTACHHELPER@@QEAAXPEAU_EPROCESS@@@Z
 *     ?Detach@CPROCESSATTACHHELPER@@QEAAXXZ
 *     ?ReleaseReference@DXGSHAREDVMOBJECT@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkExtractBundleObjectInternal
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXG_HOST_REMOTEOBJECTCHANNEL::ExtractBundleObject(
        DXG_HOST_REMOTEOBJECTCHANNEL *this,
        __int64 a2,
        unsigned int a3,
        void **a4,
        struct _EPROCESS *a5)
{
  __int64 v6; // rbx
  __int64 v8; // r14
  __int64 result; // rax
  struct DXGFASTMUTEX *v10; // rax
  DXGSHAREDVMOBJECT *v11; // rax
  DXGSHAREDVMOBJECT *v12; // rsi
  _KPROCESS *v13; // rdx
  __int64 v14; // rcx
  _DWORD *v15; // rdi
  int v16; // eax
  unsigned int v17; // edi
  _BYTE v18[16]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v19; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE *v20; // [rsp+70h] [rbp-90h]
  void **v21; // [rsp+78h] [rbp-88h]
  __int128 v22; // [rsp+80h] [rbp-80h]
  __int64 v23; // [rsp+90h] [rbp-70h]
  _KAPC_STATE ApcState; // [rsp+98h] [rbp-68h] BYREF
  char v25; // [rsp+C8h] [rbp-38h]
  _BYTE v26[64]; // [rsp+D0h] [rbp-30h] BYREF

  v6 = a3;
  v8 = (unsigned int)a2;
  if ( !(_DWORD)a2 || a3 - 1 > 0xF || !a4 )
  {
    WdLogSingleEntry4(3LL, (unsigned int)a2, a3, (__int64)a4, -1073741811LL);
    WdLogGlobalForLineNumber = 572;
    return 3221225485LL;
  }
  if ( PsGetCurrentProcess(this, a2) != *((_QWORD *)this + 3) && (unsigned __int8)PsGetProcessExitProcessCalled() )
  {
    WdLogSingleEntry2(3LL, *((_QWORD *)this + 3), -1073741558LL);
    result = 3221225738LL;
    WdLogGlobalForLineNumber = 584;
    return result;
  }
  v10 = (struct DXGFASTMUTEX *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 48LL))(*((_QWORD *)this + 1));
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v18, v10, 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v18);
  v11 = (DXGSHAREDVMOBJECT *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 1) + 72LL))(
                               *((_QWORD *)this + 1),
                               (unsigned int)v8,
                               13LL);
  v12 = v11;
  if ( !v11 || *(_DWORD *)v11 != 16 )
  {
    WdLogSingleEntry1(2LL, v8);
    WdLogGlobalForLineNumber = 597;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid shared object handle: 0x%I64x",
      v8,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v18);
    return 3221225485LL;
  }
  DXGSHAREDVMOBJECT::AddReference(v11);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v18);
  v13 = (_KPROCESS *)*((_QWORD *)this + 3);
  v25 = 0;
  CPROCESSATTACHHELPER::Attach(&ApcState, v13);
  HIDWORD(v19) = 0;
  v23 = 0LL;
  v22 = 0LL;
  if ( (_DWORD)v6 )
  {
    v14 = v6;
    v15 = v26;
    while ( v14 )
    {
      *v15++ = 0x10000000;
      --v14;
    }
  }
  *(_QWORD *)&v19 = *((_QWORD *)v12 + 2);
  DWORD2(v19) = v6;
  v20 = v26;
  v21 = a4;
  v16 = DxgkExtractBundleObjectInternal(0LL, 0, a5, &v19);
  v17 = v16;
  if ( v16 < 0 )
  {
    WdLogSingleEntry1(3LL, v16);
    WdLogGlobalForLineNumber = 641;
  }
  DXGSHAREDVMOBJECT::ReleaseReference(v12);
  CPROCESSATTACHHELPER::Detach(&ApcState);
  return v17;
}
