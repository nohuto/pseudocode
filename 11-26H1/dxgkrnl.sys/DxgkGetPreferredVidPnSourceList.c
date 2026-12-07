/*
 * XREFs of ?DxgkGetPreferredVidPnSourceList@@YAJAEBU_LUID@@IPEAI1@Z
 * Callers:
 *     ?ConvertLegacyQDCDWMClonePath@CCD_TOPOLOGY@@QEAAJXZ
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?MapVidPnTargetToVidPnSource@ADAPTER_DISPLAY@@QEAAII@Z
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkGetPreferredVidPnSourceList(
        const struct _LUID *a1,
        unsigned int a2,
        unsigned int *a3,
        unsigned int *a4)
{
  unsigned int v5; // r12d
  const struct _LUID *v6; // rdi
  DXGGLOBAL *Global; // rax
  struct DXGADAPTER *v8; // rax
  DXGADAPTER *v9; // rbx
  int v10; // eax
  unsigned int v11; // esi
  ADAPTER_DISPLAY *v12; // r15
  const wchar_t *v13; // r9
  int v15; // esi
  unsigned int v16; // edx
  unsigned int v17; // r11d
  __int64 v18; // rbp
  unsigned int v19; // ecx
  unsigned int v20; // ebp
  unsigned int v21; // eax
  unsigned int v22; // r14d
  unsigned int v23; // ecx
  unsigned int i; // edx
  __int64 v25; // rbx
  unsigned int v26; // eax
  unsigned int v27; // r8d
  unsigned int v28; // eax
  __int64 v29; // [rsp+20h] [rbp-128h]
  __int64 HighPart; // [rsp+20h] [rbp-128h]
  __int64 v31; // [rsp+28h] [rbp-120h]
  __int64 LowPart; // [rsp+28h] [rbp-120h]
  __int64 v33; // [rsp+30h] [rbp-118h]
  __int64 v34; // [rsp+38h] [rbp-110h]
  unsigned __int64 v38; // [rsp+68h] [rbp-E0h] BYREF
  _BYTE v39[144]; // [rsp+70h] [rbp-D8h] BYREF

  v5 = a2;
  v6 = a1;
  Global = DXGGLOBAL::GetGlobal();
  v8 = DXGGLOBAL::ReferenceAdapterByLuid(Global, *v6, &v38);
  v9 = v8;
  if ( !v8 )
  {
    v11 = -1073741811;
    WdLogSingleEntry3(2LL, v6->HighPart, v6->LowPart, -1073741811LL);
    LowPart = v6->LowPart;
    HighPart = v6->HighPart;
    WdLogGlobalForLineNumber = 9562;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to find adapter from LUID 0x%I64x%08I64x, returning 0x%I64x.",
      HighPart,
      LowPart,
      -1073741811LL,
      0LL,
      0LL);
    return v11;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v39, v8, 0LL);
  DXGADAPTER::ReleaseReference(v9);
  v10 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v39, 0LL);
  v11 = v10;
  if ( v10 < 0 )
  {
    v25 = v10;
    WdLogSingleEntry3(2LL, v6->HighPart, v6->LowPart, v10);
    v13 = L"Failed to acquire adapter core access on adapter 0x%I64x%08I64x, Statue = 0x%I64x.";
    v34 = 0LL;
    v33 = v25;
    v31 = v6->LowPart;
    v29 = v6->HighPart;
    WdLogGlobalForLineNumber = 9578;
    goto LABEL_5;
  }
  v12 = (ADAPTER_DISPLAY *)*((_QWORD *)v9 + 404);
  if ( !v12 )
  {
    v11 = -1073741811;
    WdLogSingleEntry3(2LL, v6->HighPart, v6->LowPart, -1073741811LL);
    v13 = L"Caller specified adapter 0x%I64x%08I64x is NOT a display adapter, returning 0x%I64x.";
    v34 = 0LL;
    v33 = -1073741811LL;
    v31 = v6->LowPart;
    v29 = v6->HighPart;
    WdLogGlobalForLineNumber = 9588;
    goto LABEL_5;
  }
  v15 = 0;
  v16 = 0;
  v17 = 1;
  while ( v16 < v5 )
  {
    v18 = v16;
    v19 = a4[v16];
    if ( v19 != -1 )
    {
      if ( v19 >= *((_DWORD *)v12 + 24) )
      {
        v11 = -1071774972;
        WdLogSingleEntry4(2LL, a4[v16], v6->HighPart, v6->LowPart, -1071774972LL);
        v13 = L"Caller specified VidPn source 0x%I64x exceeds the MAX VidPn source on adapter 0x%I64x%08I64x, returning 0x%I64x.";
        v34 = -1071774972LL;
        v33 = v6->LowPart;
        v31 = v6->HighPart;
        v29 = a4[v18];
        WdLogGlobalForLineNumber = 9616;
        goto LABEL_5;
      }
      v15 |= 1 << v19;
    }
    ++v16;
  }
  v20 = 0;
  if ( v5 )
  {
    do
    {
      if ( a4[v20] == -1 )
      {
        v21 = ADAPTER_DISPLAY::MapVidPnTargetToVidPnSource(v12, a3[v20]);
        v22 = v21;
        if ( v21 != -1 )
        {
          if ( v21 >= *((_DWORD *)v12 + 24) )
          {
            WdLogSingleEntry0(v17);
            WdLogGlobalForLineNumber = 9639;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"VidPnSourceId < pDisplayCore->GetNumVidPnSources()",
              9639LL,
              0LL,
              0LL,
              0LL,
              0LL);
            v17 = 1;
          }
          if ( ((v17 << v22) & v15) == 0 )
          {
            a4[v20] = v22;
            v15 |= v17 << v22;
          }
        }
      }
      v5 = a2;
      v20 += v17;
    }
    while ( v20 < a2 );
    v6 = a1;
  }
  v23 = 0;
  for ( i = 0; ; i += v17 )
  {
    if ( i >= v5 )
    {
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v39);
      return 0LL;
    }
    if ( a4[i] == -1 )
    {
      break;
    }
LABEL_24:
    ;
  }
  v26 = *((_DWORD *)v12 + 24);
  if ( v23 < v26 )
  {
    while ( 1 )
    {
      v27 = v23 + 1;
      if ( !_bittest(&v15, v23) )
      {
        break;
      }
      ++v23;
      if ( v27 >= v26 )
      {
        goto LABEL_33;
      }
    }
    a4[i] = v23;
    v28 = v17 << v23++;
    v15 |= v28;
    goto LABEL_24;
  }
LABEL_33:
  v11 = -1071774975;
  WdLogSingleEntry3(2LL, v6->HighPart, v6->LowPart, -1071774975LL);
  v13 = L"All the VidPn sources are used on adapter 0x%I64x%08I64x, returning 0x%I64x.";
  v34 = 0LL;
  v33 = -1071774975LL;
  v31 = v6->LowPart;
  v29 = v6->HighPart;
  WdLogGlobalForLineNumber = 9674;
LABEL_5:
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v13, v29, v31, v33, v34, 0LL);
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v39);
  return v11;
}
