/*
 * XREFs of ?DestroyStagingBuffer@BLTQUEUE@@QEAAXXZ
 * Callers:
 *     ?PrepareStagingBuffer@BLTQUEUE@@QEAAJPEAVDXGDEVICE@@IPEAVCOREDEVICEACCESS@@@Z
 *     ?Reset@BLTQUEUE@@QEAAXE@Z
 * Callees:
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??_GDXGDEVICESYNCOBJECT@@QEAAPEAXI@Z
 *     ?DestroyAllocationInternal@DXGDEVICE@@QEAAXIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?DestroyClientResource@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

void __fastcall BLTQUEUE::DestroyStagingBuffer(BLTQUEUE *this)
{
  __int64 v1; // rdi
  __int64 v3; // rdi
  unsigned int v4; // eax
  __int64 v5; // r8
  unsigned int v6; // ecx
  int v7; // ecx
  struct DXGALLOCATION **v8; // rsi
  unsigned int v9; // eax
  __int64 v10; // r9
  unsigned int v11; // ecx
  __int64 v12; // rcx
  DXGDEVICESYNCOBJECT *v13; // rcx
  _BYTE v14[24]; // [rsp+50h] [rbp-78h] BYREF
  _KAPC_STATE ApcState; // [rsp+68h] [rbp-60h] BYREF

  v1 = *((_QWORD *)this + 47);
  if ( !v1 )
  {
    goto LABEL_28;
  }
  v3 = *(_QWORD *)(v1 + 40);
  memset(&ApcState, 0, sizeof(ApcState));
  KeStackAttachProcess(*(PRKPROCESS *)(v3 + 56), &ApcState);
  *(_BYTE *)(*((_QWORD *)this + 47) + 1953LL) = 1;
  if ( *((_DWORD *)this + 728) )
  {
    if ( !v3 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 5223;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pProcess != NULL", 5223LL, 0LL, 0LL, 0LL, 0LL);
    }
    DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v14, (struct _KTHREAD **)v3);
    v4 = (*((_DWORD *)this + 728) >> 6) & 0xFFFFFF;
    if ( v4 < *(_DWORD *)(v3 + 296) )
    {
      v5 = *(_QWORD *)(v3 + 280);
      v6 = *(_DWORD *)(v5 + 16LL * v4 + 8);
      if ( *((_DWORD *)this + 728) >> 30 == ((v6 >> 5) & 3) && (v6 & 0x2000) == 0 )
      {
        v7 = v6 & 0x1F;
        if ( v7 )
        {
          if ( v7 == 4 )
          {
            v8 = *(struct DXGALLOCATION ***)(v5 + 16LL * v4);
            if ( v8 )
            {
LABEL_13:
              v9 = (*((_DWORD *)this + 728) >> 6) & 0xFFFFFF;
              if ( v9 < *(_DWORD *)(v3 + 296) )
              {
                v10 = *(_QWORD *)(v3 + 280);
                v11 = *(_DWORD *)(v10 + 16LL * v9 + 8);
                if ( *((_DWORD *)this + 728) >> 30 == ((v11 >> 5) & 3) && (v11 & 0x2000) == 0 && (v11 & 0x1F) != 0 )
                {
                  *(_DWORD *)(v10 + 16LL * v9 + 8) = v11 | 0x2000;
                }
              }
              DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v14);
              v12 = *((_QWORD *)this + 47);
              if ( *(_DWORD *)(v12 + 608) == 4 )
              {
                DXGDEVICE::DestroyClientResource((struct _KTHREAD **)v12, v8);
              }
              else
              {
                DXGDEVICE::DestroyAllocationInternal(
                  (DXGDEVICE *)v12,
                  0LL,
                  0LL,
                  (struct DXGRESOURCE *)v8,
                  0LL,
                  (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)DXGDEVICE::DestroyFlagsDefault.0);
              }
              goto LABEL_23;
            }
LABEL_12:
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 5229;
            DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pResource != NULL", 5229LL, 0LL, 0LL, 0LL, 0LL);
            goto LABEL_13;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v8 = 0LL;
    goto LABEL_12;
  }
LABEL_23:
  if ( *((_DWORD *)this + 734) )
  {
    v13 = (DXGDEVICESYNCOBJECT *)*((_QWORD *)this + 368);
    if ( v13 )
    {
      DXGDEVICESYNCOBJECT::`scalar deleting destructor'(v13);
    }
    *((_DWORD *)this + 734) = 0;
    *((_QWORD *)this + 368) = 0LL;
  }
  *(_BYTE *)(*((_QWORD *)this + 47) + 1953LL) = 0;
  KeUnstackDetachProcess(&ApcState);
LABEL_28:
  *((_QWORD *)this + 364) = 0LL;
  *((_QWORD *)this + 363) = 0LL;
  *((_QWORD *)this + 365) = 0LL;
  *((_QWORD *)this + 366) = 0LL;
}
