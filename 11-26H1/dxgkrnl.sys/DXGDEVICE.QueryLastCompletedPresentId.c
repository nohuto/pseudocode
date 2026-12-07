/*
 * XREFs of ?QueryLastCompletedPresentId@DXGDEVICE@@QEAAJIPEAU_D3DKMT_PRESENT_STATS@@@Z
 * Callers:
 *     DxgkGetDeviceStateInternal
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?QueryPresentStats@BLTQUEUE@@QEAAJPEAU_D3DKMT_PRESENT_STATS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall DXGDEVICE::QueryLastCompletedPresentId(
        DXGDEVICE *this,
        unsigned int a2,
        struct _D3DKMT_PRESENT_STATS *a3)
{
  __int64 v3; // rax
  struct DXGADAPTER *v5; // rbx
  __int64 v6; // rsi
  int v8; // edi
  __int64 v9; // rdx
  int PresentStats; // eax
  _BYTE v11[144]; // [rsp+20h] [rbp-B8h] BYREF

  v3 = *((_QWORD *)this + 2);
  v5 = (struct DXGADAPTER *)*((_QWORD *)this + 237);
  v6 = a2;
  if ( v5 == *(struct DXGADAPTER **)(v3 + 16) )
  {
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(v3 + 736) + 8LL) + 504LL))(
             *((_QWORD *)this + 100),
             a2);
  }
  if ( !v5 )
  {
    return 3221225485LL;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v11, v5, 0LL);
  v8 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v11, 0LL);
  if ( v8 >= 0 )
  {
    v9 = *(_QWORD *)(*((_QWORD *)v5 + 404) + 464LL);
    if ( v9 )
    {
      PresentStats = BLTQUEUE::QueryPresentStats((BLTQUEUE *)(*(_QWORD *)(v9 + 8) + 3040 * v6), a3);
    }
    else
    {
      PresentStats = -1073741811;
    }
    v8 = PresentStats;
  }
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v11);
  return (unsigned int)v8;
}
