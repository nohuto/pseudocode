/*
 * XREFs of ?QueryVidPnExclusiveOwnershipCallBack@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall QueryVidPnExclusiveOwnershipCallBack(struct DXGADAPTER *this, char *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // eax
  __int64 v8; // rdi
  unsigned int v9; // ebp
  __int64 v10; // r15
  __int64 v11; // rsi
  int v12; // edi
  __int64 v14; // rcx
  int v15; // eax
  int v16; // eax
  _QWORD *v17; // rax
  _QWORD v18[2]; // [rsp+50h] [rbp-68h] BYREF
  char v19; // [rsp+60h] [rbp-58h]

  v18[1] = this;
  _InterlockedIncrement64((volatile signed __int64 *)this + 3);
  v18[0] = -1LL;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)this + 17, 0);
  _InterlockedIncrement((volatile signed __int32 *)this + 38);
  v7 = *((_DWORD *)this + 50);
  v19 = 1;
  if ( v7 == 1 )
  {
    v8 = *((_QWORD *)this + 404);
    if ( *(_DWORD *)(v8 + 96) )
    {
      v9 = 0;
      while ( 1 )
      {
        v10 = *((_QWORD *)this + 404);
        v11 = 4024LL * v9;
        v12 = *(_DWORD *)(*(_QWORD *)(v8 + 128) + v11 + 736);
        if ( v9 >= *(_DWORD *)(v10 + 96) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 6574;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"VidPnSourceId < m_NumVidPnSources",
            6574LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        if ( *(_QWORD *)(*(_QWORD *)(v10 + 128) + v11 + 744) )
        {
          break;
        }
        if ( v12 == 2 || v12 == 3 || v12 == 4 )
        {
          goto LABEL_14;
        }
LABEL_10:
        v8 = *((_QWORD *)this + 404);
        if ( ++v9 >= *(_DWORD *)(v8 + 96) )
        {
          goto LABEL_11;
        }
      }
      v12 = 4;
LABEL_14:
      v14 = *(_QWORD *)(*((_QWORD *)this + 404) + 128LL);
      if ( *(_QWORD *)(v14 + v11 + 752) == *(_QWORD *)a2 )
      {
        v15 = *((_DWORD *)a2 + 2);
        if ( *(_DWORD *)(v14 + v11 + 628) <= v15 && *(_DWORD *)(v14 + v11 + 636) >= v15 )
        {
          v16 = *((_DWORD *)a2 + 3);
          if ( *(_DWORD *)(v14 + v11 + 632) <= v16 && *(_DWORD *)(v14 + v11 + 640) >= v16 )
          {
            if ( *((_DWORD *)a2 + 4) != -1 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 11010;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"pCallbackContext->VidPnSourceId == D3DDDI_ID_UNINITIALIZED",
                11010LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            *((_DWORD *)a2 + 4) = v9;
            *(_QWORD *)(a2 + 20) = *(_QWORD *)((char *)this + 412);
            *((_DWORD *)a2 + 7) = v12;
          }
        }
      }
      goto LABEL_10;
    }
LABEL_11:
    _InterlockedDecrement((volatile signed __int32 *)this + 38);
    ExReleasePushLockSharedEx((PULONG_PTR)this + 17, 0);
    KeLeaveCriticalRegion();
    DXGADAPTER::ReleaseReference(this);
  }
  else
  {
    v17 = (_QWORD *)WdLogNewEntry5_WdTrace(v5, v4, v6);
    v17[3] = this;
    v17[4] = *((int *)this + 104);
    v17[5] = *((unsigned int *)this + 103);
    WdLogGlobalForLineNumber = 10969;
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v18);
  }
  return 0LL;
}
