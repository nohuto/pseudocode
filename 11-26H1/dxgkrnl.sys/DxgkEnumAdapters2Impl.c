/*
 * XREFs of ?DxgkEnumAdapters2Impl@@YAJPEAU_D3DKMT_ENUMADAPTERS2@@DEW4_KWAIT_REASON@@@Z
 * Callers:
 *     DxgkEnumAdapters2
 * Callees:
 *     ??0DXGCRITICALREGION@@QEAA@XZ
 *     ??1DXGCRITICALREGION@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@U_D3DKMT_ADAPTERINFO@@$07@@QEAAPEAU_D3DKMT_ADAPTERINFO@@I@Z
 *     ?DestroyHandle@DXGADAPTER@@SAJPEAVDXGPROCESS@@I@Z
 *     ?DxgkEnumAdaptersInternal@@YAJPEAUENUMADAPTERSINTERNAL@@DEW4_KWAIT_REASON@@@Z
 *     ?Enter@DXGCRITICALREGION@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetMaximumAdapterCountInSession@DXGGLOBAL@@QEBAKXZ
 *     __security_check_cookie
 *     _DxgkEnumAdapters2Impl_::_2_::ENSURE_CLEANUP::_ENSURE_CLEANUP
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall DxgkEnumAdapters2Impl(
        struct _D3DKMT_ENUMADAPTERS2 *Destination,
        KPROCESSOR_MODE a2,
        char a3,
        KWAIT_REASON a4)
{
  PVOID v8; // rax
  void *v9; // rsi
  DXGGLOBAL *v10; // rax
  unsigned int v11; // eax
  unsigned int v12; // ecx
  unsigned int v13; // edx
  __int64 v14; // r8
  __int64 v15; // rdx
  int v16; // edi
  __int64 v17; // rcx
  unsigned int v18; // eax
  int MaximumAdapterCountInSession; // eax
  DXGGLOBAL *Global; // rax
  struct _KTHREAD **i; // r14
  int v23; // ecx
  DXGGLOBAL *v24; // rax
  __int64 v25; // [rsp+30h] [rbp-178h]
  __int64 v26; // [rsp+48h] [rbp-160h]
  __int64 v27; // [rsp+50h] [rbp-158h]
  _BYTE v28[16]; // [rsp+60h] [rbp-148h] BYREF
  void *Destinationa[2]; // [rsp+70h] [rbp-138h] BYREF
  __int64 v30; // [rsp+80h] [rbp-128h] BYREF
  void *Src[2]; // [rsp+88h] [rbp-120h]
  __int64 v32; // [rsp+98h] [rbp-110h]
  void *v33; // [rsp+A0h] [rbp-108h]
  void *v34; // [rsp+A8h] [rbp-100h] BYREF
  PVOID P; // [rsp+B0h] [rbp-F8h] BYREF
  _BYTE v36[160]; // [rsp+B8h] [rbp-F0h] BYREF
  int v37; // [rsp+158h] [rbp-50h]

  v28[8] = a2;
  if ( !Destination )
  {
    v16 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1132;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DxgkEnumAdapters2 caller specified NULL D3DKMT_ENUMADAPTERS2, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v16;
  }
  DXGCRITICALREGION::DXGCRITICALREGION((DXGCRITICALREGION *)v28);
  DXGCRITICALREGION::Enter((DXGCRITICALREGION *)v28);
  v8 = operator new(0x100uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( v8 )
  {
    LODWORD(v27) = 10000;
    LOBYTE(v26) = 1;
    LOBYTE(v25) = 7;
    v9 = (void *)WatchdogTimeoutReport::WatchdogTimeoutReport(
                   (__int64)v8,
                   403LL,
                   2069LL,
                   2LL,
                   (__int64)KeGetCurrentThread(),
                   0LL,
                   v25,
                   0LL,
                   0LL,
                   v26,
                   v27);
    v33 = v9;
  }
  else
  {
    v9 = 0LL;
    v33 = 0LL;
  }
  v34 = v9;
  if ( !v9 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 1175;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to allocate memory for wdTimeoutReport",
      1175LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  *(_OWORD *)Destinationa = 0LL;
  v30 = 0LL;
  *(_OWORD *)Src = 0LL;
  v32 = 2LL;
  P = 0LL;
  v37 = 0;
  if ( a2 == 1 )
  {
    RtlCopyFromUser(Destinationa, Destination, 0x10uLL);
  }
  else
  {
    *(struct _D3DKMT_ENUMADAPTERS2 *)Destinationa = *Destination;
  }
  if ( !Destinationa[1] )
  {
    v16 = 0;
    Global = DXGGLOBAL::GetGlobal();
    MaximumAdapterCountInSession = DXGGLOBAL::GetMaximumAdapterCountInSession(Global);
    goto LABEL_23;
  }
  v10 = DXGGLOBAL::GetGlobal();
  v11 = DXGGLOBAL::GetMaximumAdapterCountInSession(v10);
  v12 = (unsigned int)Destinationa[0];
  if ( v11 < LODWORD(Destinationa[0]) )
  {
    v24 = DXGGLOBAL::GetGlobal();
    v12 = DXGGLOBAL::GetMaximumAdapterCountInSession(v24);
    LODWORD(Destinationa[0]) = v12;
  }
  v13 = 1;
  if ( v12 > 1 )
  {
    v13 = v12;
  }
  PagedPoolZeroedArray<_D3DKMT_ADAPTERINFO,8>::AllocateElements(&P, v13);
  if ( !P )
  {
    v16 = -1073741801;
    WdLogSingleEntry1(2LL, -1073741801LL);
    WdLogGlobalForLineNumber = 1234;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to allocate memory for D3DKMT_ADAPTERINFO buffer, returning 0x%I64x",
      -1073741801LL,
      0LL,
      0LL,
      0LL,
      0LL);
    if ( P != v36 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v37 = 0;
    DxgkEnumAdapters2Impl_::_2_::ENSURE_CLEANUP::_ENSURE_CLEANUP((__int64 *)&v34);
    goto LABEL_33;
  }
  Src[1] = P;
  HIDWORD(v30) = Destinationa[0];
  LOBYTE(v14) = a3;
  v16 = DxgkEnumAdaptersInternal((struct ENUMADAPTERSINTERNAL *)&v30, a2, v14, a4);
  v17 = LODWORD(Destinationa[0]);
  if ( (unsigned int)v30 > LODWORD(Destinationa[0]) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1257;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"EnumAdaptersInternal.NumAdapters <= EnumAdapters.NumAdapters",
      1257LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( (unsigned int)v30 > HIDWORD(v30) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1258;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"EnumAdaptersInternal.NumAdapters <= EnumAdaptersInternal.AdaptersBufferCount",
      1258LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v18 = (unsigned int)Src[0];
  if ( (unsigned int)v30 > LODWORD(Src[0]) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1259;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"EnumAdaptersInternal.NumAdapters <= EnumAdaptersInternal.RequiredAdaptersBufferCount",
      1259LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v18 = (unsigned int)Src[0];
  }
  if ( v16 < 0 )
  {
    goto LABEL_38;
  }
  if ( HIDWORD(v30) >= v18 )
  {
    MaximumAdapterCountInSession = v30;
LABEL_23:
    LODWORD(Destinationa[0]) = MaximumAdapterCountInSession;
    goto LABEL_24;
  }
  v16 = -1073741789;
  LODWORD(Destinationa[0]) = 0;
LABEL_24:
  if ( v16 >= 0 )
  {
    if ( a2 == 1 )
    {
      RtlCopyToUser(Destination, Destinationa, 0x10uLL);
    }
    else
    {
      *Destination = *(struct _D3DKMT_ENUMADAPTERS2 *)Destinationa;
    }
    if ( Destinationa[1] )
    {
      if ( a2 == 1 )
      {
        RtlCopyToUser(Destinationa[1], Src[1], 20LL * (unsigned int)v30);
      }
      else
      {
        memmove(Destinationa[1], Src[1], 20LL * (unsigned int)v30);
      }
    }
    goto LABEL_28;
  }
LABEL_38:
  for ( i = (struct _KTHREAD **)DXGPROCESS::GetCurrent(v17, v15);
        ;
        DXGADAPTER::DestroyHandle(i, *((_DWORD *)Src[1] + 5 * (unsigned int)(v23 - 1))) )
  {
    v23 = v30;
    if ( !(_DWORD)v30 )
    {
      break;
    }
    LODWORD(v30) = v30 - 1;
  }
LABEL_28:
  if ( P != v36 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v37 = 0;
  if ( v9 )
  {
    WatchdogTimeoutReport::~WatchdogTimeoutReport((__int64)v9);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v9);
  }
LABEL_33:
  DXGCRITICALREGION::~DXGCRITICALREGION((DXGCRITICALREGION *)v28);
  return (unsigned int)v16;
}
