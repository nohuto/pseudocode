/*
 * XREFs of _BtlPreAcquireSharedAccess_&BTL_TOPOLOGY_CONSTRUCTOR::_ANCHOR_INFO::_FindAnchorAdaptersCallback_0_1_
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?_FindAnchorAdaptersCallback@_ANCHOR_INFO@BTL_TOPOLOGY_CONSTRUCTOR@@SAJPEAVDXGADAPTER@@PEAX@Z
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?IsBddFallbackDriver@DXGADAPTER@@QEBAEXZ
 *     __security_check_cookie
 *     DxgkIsMSBDDFallbackEnabled
 */

__int64 __fastcall BtlPreAcquireSharedAccess__BTL_TOPOLOGY_CONSTRUCTOR::_ANCHOR_INFO::_FindAnchorAdaptersCallback_0_1_(
        DXGADAPTER *this,
        _DWORD *a2)
{
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int AnchorAdaptersCallback; // edi
  struct DXGADAPTER *v9; // rcx
  _QWORD *v10; // rax
  _BYTE v12[8]; // [rsp+20h] [rbp-C8h] BYREF
  DXGADAPTER *v13; // [rsp+28h] [rbp-C0h]
  char v14; // [rsp+30h] [rbp-B8h]
  _BYTE v15[144]; // [rsp+40h] [rbp-A8h] BYREF

  v13 = this;
  v14 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v12);
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v12);
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v15, this, 0LL);
  v4 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v15, 0LL);
  AnchorAdaptersCallback = v4;
  if ( v4 < 0 )
  {
    if ( v4 != -1073741130 )
    {
      goto LABEL_8;
    }
    v10 = (_QWORD *)WdLogNewEntry5_WdTrace(v6, v5, v7);
    v10[3] = this;
    v10[4] = *((int *)this + 104);
    v10[5] = *((unsigned int *)this + 103);
    v10[6] = a2;
    WdLogGlobalForLineNumber = 60;
LABEL_7:
    AnchorAdaptersCallback = 0;
    goto LABEL_8;
  }
  if ( *((_BYTE *)this + 3129) || DXGADAPTER::IsBddFallbackDriver(this) && !DxgkIsMSBDDFallbackEnabled() )
  {
    goto LABEL_7;
  }
  AnchorAdaptersCallback = BTL_TOPOLOGY_CONSTRUCTOR::_ANCHOR_INFO::_FindAnchorAdaptersCallback(v9, a2);
LABEL_8:
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v15);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v12);
  return AnchorAdaptersCallback;
}
