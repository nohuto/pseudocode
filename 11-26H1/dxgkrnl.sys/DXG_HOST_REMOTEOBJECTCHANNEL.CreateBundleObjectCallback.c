/*
 * XREFs of ?CreateBundleObjectCallback@DXG_HOST_REMOTEOBJECTCHANNEL@@IEAAJKPEAIPEAPEAX0@Z
 * Callers:
 *     ?ProcessChannelMessage@DXG_HOST_REMOTEOBJECTCHANNEL@@UEAAJPEAXI@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?ReleaseReference@DXGSHAREDVMOBJECT@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkCreateBundleObjectInternal
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DXG_HOST_REMOTEOBJECTCHANNEL::CreateBundleObjectCallback(
        DXG_HOST_REMOTEOBJECTCHANNEL *this,
        int a2,
        unsigned int *a3,
        void **a4,
        unsigned int *a5)
{
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  _DWORD *v12; // rax
  int BundleObjectInternal; // eax
  unsigned int v14; // ebx
  void *v15; // rsi
  DXGSHAREDVMOBJECT *v16; // rax
  DXGSHAREDVMOBJECT *v17; // rdi
  unsigned int v18; // eax
  _DWORD v20[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v21; // [rsp+58h] [rbp-A8h]
  __int64 v22; // [rsp+60h] [rbp-A0h]
  int v23; // [rsp+68h] [rbp-98h]
  int v24; // [rsp+6Ch] [rbp-94h]
  __int64 v25; // [rsp+70h] [rbp-90h]
  __int64 v26; // [rsp+78h] [rbp-88h]
  _OWORD Source[5]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v28[16]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v29[96]; // [rsp+150h] [rbp+50h] BYREF

  memset(Source, 0, sizeof(Source));
  memset(v29, 0, sizeof(v29));
  LODWORD(Source[0]) = a2;
  v20[1] = 0;
  v24 = 0;
  *((_QWORD *)&Source[0] + 1) = a3;
  memset(v28, 0, sizeof(v28));
  if ( a2 )
  {
    v9 = *((_QWORD *)this + 5);
    v10 = 0LL;
    do
    {
      v11 = 6 * v10;
      v12 = &v29[6 * v10];
      v28[v10++] = v12;
      v29[v11 + 1] = 0LL;
      *v12 = 48;
      LODWORD(v29[v11 + 3]) = 0;
      v29[v11 + 2] = 0LL;
      v29[v11 + 4] = v9;
      v29[v11 + 5] = 0LL;
      --a2;
    }
    while ( a2 );
  }
  v20[0] = 48;
  *(_QWORD *)&Source[1] = v28;
  LOBYTE(v9) = 1;
  v25 = *((_QWORD *)this + 4);
  *(_QWORD *)&Source[2] = v20;
  v21 = 0LL;
  v23 = 512;
  v22 = 0LL;
  v26 = 0LL;
  DWORD2(Source[2]) = 0x10000000;
  BundleObjectInternal = DxgkCreateBundleObjectInternal(0LL, 0, v9, 0LL, Source, (__int64)a4);
  v14 = BundleObjectInternal;
  if ( BundleObjectInternal >= 0 )
  {
    v15 = (void *)*((_QWORD *)&Source[4] + 1);
    v16 = (DXGSHAREDVMOBJECT *)operator new(0x20uLL, 0x4B677844u, POOL_FLAG_PAGED);
    v17 = v16;
    if ( v16 )
    {
      *((_QWORD *)v16 + 1) = 0LL;
      *((_DWORD *)v16 + 6) = 1;
      *(_DWORD *)v16 = 16;
      *((_QWORD *)v16 + 2) = v15;
      v18 = (*(__int64 (__fastcall **)(_QWORD, DXGSHAREDVMOBJECT *, __int64))(**((_QWORD **)this + 1) + 56LL))(
              *((_QWORD *)this + 1),
              v16,
              13LL);
      if ( v18 )
      {
        *a5 = v18;
      }
      else
      {
        WdLogSingleEntry0(6LL);
        WdLogGlobalForLineNumber = 375;
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"Failed to allocate NT shared object handle",
          375LL,
          0LL,
          0LL,
          0LL,
          0LL);
        DXGSHAREDVMOBJECT::ReleaseReference(v17);
        return (unsigned int)-1073741801;
      }
    }
    else
    {
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 364;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate DXGSHAREDVMOBJECT",
        364LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v14 = -1073741801;
      if ( v15 )
      {
        ObCloseHandle(v15, 0);
      }
    }
  }
  else
  {
    WdLogSingleEntry1(3LL, BundleObjectInternal);
    WdLogGlobalForLineNumber = 348;
  }
  return v14;
}
