/*
 * XREFs of ?DispBrokerQueryDisplayConfig@@YAJIIPEAIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@_N@Z
 * Callers:
 *     DrvGetDisplayConfigBufferSizesAndLeaveUserCrit
 *     DrvGetDisplayConfigBufferSizesInternal
 *     DrvQueryDisplayConfigInternal
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DrvLogAndUpdateQDCCacheForDatabaseQuery
 *     DrvQueryDatabaseFromQDCCache
 *     DrvSampleDisplayState
 *     GreDeleteFastMutex
 *     memmove
 *     memset
 */

__int64 __fastcall DispBrokerQueryDisplayConfig(
        unsigned int a1,
        unsigned int a2,
        unsigned int *a3,
        struct DISPLAYCONFIG_PATH_INFO_INTERNAL *a4,
        enum DISPLAYCONFIG_TOPOLOGY_ID *a5)
{
  __int64 result; // rax
  ULONG TimeIncrement; // eax
  __int64 v9; // rcx
  unsigned int v10; // esi
  __int64 v11; // r12
  SIZE_T v12; // rdx
  char *v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rbx
  unsigned __int64 v18; // rbx
  __int64 v19; // rcx
  __int64 DxgkWin32kInterface; // rax
  signed int v21; // ebx
  __int64 v22; // rdx
  __int64 v23; // r8
  int v24; // edx
  __int64 v25; // rax
  unsigned int v27; // [rsp+44h] [rbp-95h] BYREF
  unsigned int v28; // [rsp+48h] [rbp-91h]
  unsigned __int64 v29; // [rsp+50h] [rbp-89h] BYREF
  __int64 v30; // [rsp+60h] [rbp-79h] BYREF
  char v31[8]; // [rsp+68h] [rbp-71h] BYREF
  _DWORD v32[24]; // [rsp+70h] [rbp-69h] BYREF

  v28 = a2;
  v27 = 0;
  result = DrvQueryDatabaseFromQDCCache(a1, (__int64)a3, (__int64)a4, (__int64)a5, (__int64)&v27);
  if ( (int)result < 0 )
  {
    TimeIncrement = KeQueryTimeIncrement();
    v10 = *a3;
    v11 = SharedUserData.TickCountQuad * TimeIncrement;
    if ( !a4 )
    {
      *a3 = 0;
      v10 = 5;
    }
    v12 = 216LL * v10 + 96;
    v29 = v12;
    if ( v12 >= 0x7FFF )
    {
      return 2147483653LL;
    }
    else
    {
      v13 = (char *)Win32AllocPoolWithQuotaZInitImpl(v9, v12, 1146310722LL);
      if ( v13 )
      {
        memset(v32, 0, sizeof(v32));
        v32[10] = 8;
        v32[11] = 1;
        if ( (int)DrvSampleDisplayState((__int64)&v32[12]) >= 0 )
        {
          v32[0] = 6291512;
          LOWORD(v32[1]) = 0x8000;
          v32[20] = a1;
          v32[21] = v10;
          v32[22] = 1;
        }
        v17 = *(_QWORD *)(W32GetUserSessionState(v15, v14, v16) + 58144);
        LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v31);
        v30 = *(_QWORD *)(v17 + 16);
        v18 = (unsigned __int64)&v30 & -(__int64)(v30 != 0);
        DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v19);
        v21 = (*(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD, char *, unsigned __int64 *, _QWORD, unsigned __int64))(DxgkWin32kInterface + 760))(
                1179648LL,
                v32,
                0LL,
                v13,
                &v29,
                0LL,
                v18);
        LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v31, v22, v23);
        if ( v21 >= 0 )
        {
          v21 = *((_DWORD *)v13 + 20);
          if ( v21 >= 0 )
          {
            v25 = *((unsigned int *)v13 + 21);
            if ( (unsigned int)v25 > v10 || v29 < 216 * v25 + 96 )
            {
              v21 = -1073741762;
            }
          }
        }
        else if ( v21 == -1073741789 )
        {
          v21 = -1073741823;
        }
        if ( !a4 && v21 == -1073741789 )
        {
          goto LABEL_13;
        }
        if ( v21 < 0 )
        {
          v24 = 0;
          if ( v21 == -1073741789 )
          {
            v24 = v10;
          }
        }
        else
        {
          v24 = *((_DWORD *)v13 + 21);
        }
        DrvLogAndUpdateQDCCacheForDatabaseQuery(v27, v21, a1, v28, v24, (__int64)(v13 + 96), *((_DWORD *)v13 + 22), v11);
        if ( v21 >= 0 )
        {
          *a3 = *((_DWORD *)v13 + 21);
          if ( a4 )
          {
            memmove(a4, v13 + 96, 216LL * *((unsigned int *)v13 + 21));
            if ( a5 )
            {
              *a5 = *((enum DISPLAYCONFIG_TOPOLOGY_ID *)v13 + 22);
            }
          }
          else
          {
            v21 = -1073741789;
          }
          goto LABEL_19;
        }
        if ( v21 == -1073741789 )
        {
LABEL_13:
          *a3 = *((_DWORD *)v13 + 21);
        }
LABEL_19:
        GreDeleteFastMutex(v13);
        return (unsigned int)v21;
      }
      return 3221225495LL;
    }
  }
  return result;
}
