/*
 * XREFs of ?DxgkEnumAdapters3Impl@@YAJPEAU_D3DKMT_ENUMADAPTERS3@@DEW4_KWAIT_REASON@@@Z
 * Callers:
 *     DxgkEnumAdapters3Internal
 *     NtDxgkEnumAdapters3
 * Callees:
 *     ?DestroyHandle@DXGADAPTER@@SAJPEAVDXGPROCESS@@I@Z
 *     ?DxgkEnumAdaptersInternal@@YAJPEAUENUMADAPTERSINTERNAL@@DEW4_KWAIT_REASON@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetMaximumAdapterCountInSession@DXGGLOBAL@@QEBAKXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall DxgkEnumAdapters3Impl(
        struct _D3DKMT_ENUMADAPTERS3 *Destination,
        KPROCESSOR_MODE a2,
        char a3,
        KWAIT_REASON a4)
{
  DXGGLOBAL *v8; // rax
  unsigned int v9; // eax
  unsigned int v10; // ecx
  __int64 v11; // rdi
  __int64 v12; // r8
  __int64 v13; // rdx
  int v14; // edi
  __int64 v15; // rcx
  unsigned int v16; // eax
  int MaximumAdapterCountInSession; // eax
  DXGGLOBAL *Global; // rax
  PVOID v19; // rcx
  bool v20; // zf
  struct _KTHREAD **i; // rsi
  int v23; // ecx
  DXGGLOBAL *v24; // rax
  _BYTE Destinationa[24]; // [rsp+58h] [rbp-130h] BYREF
  __int128 v26; // [rsp+70h] [rbp-118h] BYREF
  void *Src[2]; // [rsp+80h] [rbp-108h]
  PVOID P; // [rsp+90h] [rbp-F8h]
  _BYTE v29[160]; // [rsp+98h] [rbp-F0h] BYREF
  int v30; // [rsp+138h] [rbp-50h]

  if ( !Destination )
  {
    v14 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1382;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DxgkEnumAdapters3 caller specified NULL D3DKMT_ENUMADAPTERS3, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v14;
  }
  memset(Destinationa, 0, sizeof(Destinationa));
  v26 = 0LL;
  *(_OWORD *)Src = 0LL;
  P = 0LL;
  v30 = 0;
  if ( a2 == 1 )
  {
    RtlCopyFromUser(Destinationa, Destination, 0x18uLL);
  }
  else
  {
    *(_OWORD *)Destinationa = *(_OWORD *)Destination;
    *(_QWORD *)&Destinationa[16] = *((_QWORD *)Destination + 2);
  }
  if ( !(*(_QWORD *)Destinationa >> 4) )
  {
    Src[1] = *(void **)Destinationa;
    if ( !*(_QWORD *)&Destinationa[16] )
    {
      v14 = 0;
      Global = DXGGLOBAL::GetGlobal();
      MaximumAdapterCountInSession = DXGGLOBAL::GetMaximumAdapterCountInSession(Global);
      goto LABEL_25;
    }
    v8 = DXGGLOBAL::GetGlobal();
    v9 = DXGGLOBAL::GetMaximumAdapterCountInSession(v8);
    v10 = *(_DWORD *)&Destinationa[8];
    if ( v9 < *(_DWORD *)&Destinationa[8] )
    {
      v24 = DXGGLOBAL::GetGlobal();
      v10 = DXGGLOBAL::GetMaximumAdapterCountInSession(v24);
      *(_DWORD *)&Destinationa[8] = v10;
    }
    v11 = 1LL;
    if ( v10 > 1 )
    {
      v11 = v10;
    }
    if ( (unsigned int)v11 <= 8 )
    {
      P = v29;
      memset(v29, 0, 20 * v11);
    }
    else
    {
      v12 = (unsigned int)v11;
      if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v11 < 0x14 )
      {
LABEL_14:
        if ( !P )
        {
          v14 = -1073741801;
          WdLogSingleEntry1(2LL, -1073741801LL);
          WdLogGlobalForLineNumber = 1449;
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
          v19 = P;
          v20 = P == v29;
          goto LABEL_31;
        }
        Src[0] = P;
        DWORD1(v26) = v10;
        LOBYTE(v12) = a3;
        v14 = DxgkEnumAdaptersInternal((struct ENUMADAPTERSINTERNAL *)&v26, a2, v12, a4);
        v15 = *(unsigned int *)&Destinationa[8];
        if ( (unsigned int)v26 > *(_DWORD *)&Destinationa[8] )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 1472;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"EnumAdaptersInternal.NumAdapters <= EnumAdapters.NumAdapters",
            1472LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        if ( (unsigned int)v26 > DWORD1(v26) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 1473;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"EnumAdaptersInternal.NumAdapters <= EnumAdaptersInternal.AdaptersBufferCount",
            1473LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        v16 = DWORD2(v26);
        if ( (unsigned int)v26 > DWORD2(v26) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 1474;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"EnumAdaptersInternal.NumAdapters <= EnumAdaptersInternal.RequiredAdaptersBufferCount",
            1474LL,
            0LL,
            0LL,
            0LL,
            0LL);
          v16 = DWORD2(v26);
        }
        if ( v14 < 0 )
        {
LABEL_37:
          for ( i = (struct _KTHREAD **)DXGPROCESS::GetCurrent(v15, v13);
                ;
                DXGADAPTER::DestroyHandle(i, *((_DWORD *)Src[0] + 5 * (unsigned int)(v23 - 1))) )
          {
            v23 = v26;
            if ( !(_DWORD)v26 )
            {
              break;
            }
            LODWORD(v26) = v26 - 1;
          }
          goto LABEL_30;
        }
        if ( DWORD1(v26) < v16 )
        {
          v14 = -1073741789;
          *(_DWORD *)&Destinationa[8] = 0;
LABEL_26:
          if ( v14 >= 0 )
          {
            if ( a2 == 1 )
            {
              RtlCopyToUser(Destination, Destinationa, 0x18uLL);
            }
            else
            {
              *(_OWORD *)Destination = *(_OWORD *)Destinationa;
              *((_QWORD *)Destination + 2) = *(_QWORD *)&Destinationa[16];
            }
            if ( *(_QWORD *)&Destinationa[16] )
            {
              if ( a2 == 1 )
              {
                RtlCopyToUser(*(volatile void **)&Destinationa[16], Src[0], 20LL * (unsigned int)v26);
              }
              else
              {
                memmove(*(void **)&Destinationa[16], Src[0], 20LL * (unsigned int)v26);
              }
            }
            goto LABEL_30;
          }
          goto LABEL_37;
        }
        MaximumAdapterCountInSession = v26;
LABEL_25:
        *(_DWORD *)&Destinationa[8] = MaximumAdapterCountInSession;
        goto LABEL_26;
      }
      P = ExAllocatePool2(POOL_FLAG_PAGED, 20 * v11, 'KgxD');
    }
    v10 = *(_DWORD *)&Destinationa[8];
    v30 = v11;
    goto LABEL_14;
  }
  v14 = -1073741811;
  WdLogSingleEntry2(2LL, *(__int64 *)Destinationa, -1073741811LL);
  WdLogGlobalForLineNumber = 1415;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"DxgkEnumAdapters3 caller specified an invalid filter 0x%I64x, returning 0x%I64x",
    *(__int64 *)Destinationa,
    -1073741811LL,
    0LL,
    0LL,
    0LL);
LABEL_30:
  v19 = P;
  v20 = P == v29;
LABEL_31:
  if ( !v20 && v19 )
  {
    ExFreePoolWithTag(v19, 0);
  }
  return (unsigned int)v14;
}
