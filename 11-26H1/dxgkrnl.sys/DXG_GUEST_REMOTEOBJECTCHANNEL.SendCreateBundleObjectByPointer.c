/*
 * XREFs of ?SendCreateBundleObjectByPointer@DXG_GUEST_REMOTEOBJECTCHANNEL@@QEAAJKPEAPEAXPEAI@Z
 * Callers:
 *     ?VailSendCreateBundleObjectByPointer@DXGSESSIONDATA@@QEAAJKPEAPEAXPEAI@Z
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DXG_GUEST_REMOTEOBJECTCHANNEL::SendCreateBundleObjectByPointer(
        DXG_GUEST_REMOTEOBJECTCHANNEL *this,
        __int64 a2,
        void **a3,
        unsigned int *a4)
{
  __int64 v5; // rdi
  struct DXGPROCESS *Current; // r13
  unsigned int v9; // ebx
  _OBJECT_TYPE *ObjectType; // rax
  __int64 v11; // r8
  int v12; // eax
  unsigned int v13; // edi
  __int64 v14; // rcx
  int v15; // eax
  unsigned int v17; // [rsp+50h] [rbp-69h] BYREF
  int v18; // [rsp+58h] [rbp-61h] BYREF
  int v19; // [rsp+5Ch] [rbp-5Dh]
  __int64 v20; // [rsp+60h] [rbp-59h]
  _DWORD v21[2]; // [rsp+68h] [rbp-51h] BYREF
  __int64 v22; // [rsp+70h] [rbp-49h]
  unsigned __int64 v23; // [rsp+78h] [rbp-41h]
  _DWORD v24[16]; // [rsp+80h] [rbp-39h] BYREF

  v5 = (unsigned int)a2;
  Current = DXGPROCESS::GetCurrent((__int64)this, a2);
  if ( Current )
  {
    if ( !a4 || !a3 || (unsigned int)(v5 - 1) > 0xF )
    {
      WdLogSingleEntry4(3LL, (__int64)a4, (__int64)a3, v5, -1073741811LL);
      WdLogGlobalForLineNumber = 691;
      return 3221225485LL;
    }
    *a4 = 0;
    v21[1] = -1073741823;
    v22 = 1LL;
    v21[0] = 1869901170;
    v23 = 0LL;
    memset(v24, 0, sizeof(v24));
    v18 = 1869901170;
    v9 = 0;
    v19 = -1073741823;
    v20 = 2LL;
    v17 = 16;
    while ( v9 < (unsigned int)v5 )
    {
      ObjectType = (_OBJECT_TYPE *)ObGetObjectType((__int64)a3[v9]);
      v11 = (__int64)ObjectType;
      if ( ObjectType == g_pDxgkSharedAllocationObjectType )
      {
        v12 = *((_DWORD *)a3[v9] + 10);
      }
      else
      {
        if ( ObjectType != g_pDxgkSharedSyncObjectType )
        {
          v13 = -1073741811;
          WdLogSingleEntry3(3LL, (__int64)a3[v9], (__int64)ObjectType, -1073741811LL);
          WdLogGlobalForLineNumber = 723;
          return v13;
        }
        v12 = *((_DWORD *)a3[v9] + 2);
      }
      v24[v9] = v12;
      if ( !v12 )
      {
        v13 = -1073741811;
        WdLogSingleEntry4(3LL, (unsigned int)v24[v9], (__int64)a3[v9], v11, -1073741811LL);
        WdLogGlobalForLineNumber = 734;
        return v13;
      }
      ++v9;
    }
    v14 = *((_QWORD *)this + 1);
    v23 = __PAIR64__(HIDWORD(v23), v5) | 0x100000000LL;
    HIDWORD(v22) = *((_DWORD *)Current + 122);
    v15 = (*(__int64 (__fastcall **)(__int64, _DWORD *, __int64, int *, unsigned int *))(*(_QWORD *)v14 + 32LL))(
            v14,
            v21,
            88LL,
            &v18,
            &v17);
    v13 = v15;
    if ( v15 >= 0 )
    {
      if ( v17 == 16 )
      {
        if ( (_DWORD)v20 == 2 )
        {
          v13 = v19;
          if ( v19 >= 0 )
          {
            *a4 = HIDWORD(v20);
          }
          return v13;
        }
        WdLogSingleEntry2(3LL, (int)v20, -1073741823LL);
        WdLogGlobalForLineNumber = 777;
      }
      else
      {
        WdLogSingleEntry2(3LL, v17, -1073741823LL);
        WdLogGlobalForLineNumber = 768;
      }
      return (unsigned int)-1073741823;
    }
    else
    {
      WdLogSingleEntry1(3LL, v15);
      WdLogGlobalForLineNumber = 759;
    }
    return v13;
  }
  WdLogSingleEntry1(2LL, -1073741811LL);
  WdLogGlobalForLineNumber = 678;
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
  return 3221225485LL;
}
