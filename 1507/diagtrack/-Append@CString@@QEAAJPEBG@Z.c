/*
 * XREFs of ?Append@CString@@QEAAJPEBG@Z @ 0x1800CF854
 * Callers:
 *     ?GetAllArgumentsAsString@CTpNamespaceTree@@UEAAJPEAVCString@@@Z @ 0x1800CC210 (-GetAllArgumentsAsString@CTpNamespaceTree@@UEAAJPEAVCString@@@Z.c)
 *     ?DoExchange@CTpTransport@@SAJPEAVCTpRequestMessage@@PEAVCByteStream@@PEAVCTpResponseMessage@@PEBQ6AJPEBGPEAPEAVITpCommand@@@ZPEAVITpCallbacks@@K3PEAX7PEAVCTpLogger@@3PEAUISequentialStream@@3@Z @ 0x1800CD280 (-DoExchange@CTpTransport@@SAJPEAVCTpRequestMessage@@PEAVCByteStream@@PEAVCTpResponseMessage@@PEB.c)
 *     ?GetSystemDirectoryW@CString@@QEAAJHH@Z @ 0x1800CFED0 (-GetSystemDirectoryW@CString@@QEAAJHH@Z.c)
 *     ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x1800D0770 (-UtilGetMarkerFileData@@YAJPEAVCString@@@Z.c)
 *     ?Throttle@CTpThrottlingSamplingStore@@SAJPEBG0000KH@Z @ 0x1800D2170 (-Throttle@CTpThrottlingSamplingStore@@SAJPEBG0000KH@Z.c)
 *     ?DeleteThrottleRules@CTpThrottlingSamplingStore@@SAJPEBG000H@Z @ 0x1800D2478 (-DeleteThrottleRules@CTpThrottlingSamplingStore@@SAJPEBG000H@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001CCE0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_ @ 0x1800C572C (WPP_SF_.c)
 *     WPP_SF_D @ 0x1800C5750 (WPP_SF_D.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1800CFF68 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800D000C (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall CString::Append(CString *this, const unsigned __int16 *a2)
{
  const unsigned __int16 *v2; // r12
  CString *v3; // r14
  unsigned __int16 *v4; // rsi
  __int64 v6; // r15
  int v7; // edi
  int v8; // edx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // r15
  _QWORD *v11; // rcx
  unsigned __int16 v12; // dx
  unsigned __int16 *v15; // [rsp+80h] [rbp+18h]

  v2 = a2;
  v3 = this;
  v4 = 0LL;
  if ( !a2 )
    return 0LL;
  v6 = -1LL;
  do
    ++v6;
  while ( a2[v6] );
  if ( (_DWORD)v6 )
  {
    v8 = *((_DWORD *)this + 3);
    if ( (unsigned int)(v8 + v6) < *((_DWORD *)this + 2) && *(_QWORD *)this )
    {
      v7 = StringCchCatW(*(unsigned __int16 **)this, *((unsigned int *)this + 2), v2);
      if ( v7 < 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x16u,
            (__int64)&WPP_ccaf22d8b16d70f01dee0ddb44f23012_Traceguids,
            v7);
        return (unsigned int)v7;
      }
      *((_DWORD *)v3 + 3) += v6;
      goto LABEL_32;
    }
    v9 = (unsigned int)v6;
    v10 = (unsigned int)v6 + (unsigned __int64)(unsigned int)(v8 + 1);
    if ( v10 < v9 )
    {
      v7 = -2147024362;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x17u, (__int64)&WPP_ccaf22d8b16d70f01dee0ddb44f23012_Traceguids);
      return (unsigned int)v7;
    }
    try
    {
      v4 = (unsigned __int16 *)operator new(saturated_mul(v10, 2uLL));
      v15 = v4;
    }
    catch ( ... )
    {
      v3 = this;
      v2 = a2;
      v4 = v15;
    }
    if ( !v4 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x18u, (__int64)&WPP_ccaf22d8b16d70f01dee0ddb44f23012_Traceguids);
      return (unsigned int)-2147024882;
    }
    *v4 = 0;
    if ( *(_QWORD *)v3 && (v7 = StringCchCopyW((char *)v4, v10, *(char **)v3), v7 < 0) )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v12 = 25;
LABEL_26:
        WPP_SF_D(v11[2], v12, (__int64)&WPP_ccaf22d8b16d70f01dee0ddb44f23012_Traceguids, v7);
      }
    }
    else
    {
      v7 = StringCchCatW(v4, v10, v2);
      if ( v7 >= 0 )
      {
        CString::UnInitialize(v3, 1);
        *(_QWORD *)v3 = v4;
        *((_DWORD *)v3 + 2) = v10;
        *((_DWORD *)v3 + 3) = v10 - 1;
LABEL_32:
        v7 = 0;
        goto LABEL_33;
      }
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v12 = 26;
        goto LABEL_26;
      }
    }
LABEL_33:
    if ( v4 && *(unsigned __int16 **)v3 != v4 )
      operator delete(v4);
    return (unsigned int)v7;
  }
  return 0;
}
