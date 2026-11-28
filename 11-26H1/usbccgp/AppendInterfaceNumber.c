/*
 * XREFs of AppendInterfaceNumber @ 0x14002B704
 * Callers:
 *     QueryFunctionPdoID @ 0x14002DED8 (QueryFunctionPdoID.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x140008434 (WPP_RECORDER_SF_.c)
 *     RtlStringCchCopyW @ 0x14000B618 (RtlStringCchCopyW.c)
 *     WStrLen @ 0x14000B68C (WStrLen.c)
 *     RtlStringCchPrintfW @ 0x14000BAAC (RtlStringCchPrintfW.c)
 *     WPP_RECORDER_SF_ddd @ 0x140012C5C (WPP_RECORDER_SF_ddd_ea_140012C5C.c)
 *     __security_check_cookie @ 0x1400153C0 (__security_check_cookie.c)
 */

void *__fastcall AppendInterfaceNumber(wchar_t *pszSrc, unsigned int a2, int a3)
{
  wchar_t *v5; // r14
  wchar_t *v6; // r8
  int i; // edi
  int v8; // eax
  __int64 v9; // r8
  int v10; // ecx
  unsigned int v11; // edi
  __int64 Pool2; // rax
  int v13; // edx
  void *v14; // rsi
  wchar_t *v15; // r12
  int v16; // ebx
  __int64 j; // rbp
  unsigned int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r15
  unsigned int v22; // edi
  wchar_t pszDest[16]; // [rsp+40h] [rbp-68h] BYREF

  v5 = pszSrc;
  v6 = pszSrc;
  for ( i = 0; *v6; v6 = (wchar_t *)(v9 + 2LL * (unsigned int)(v8 + 1)) )
  {
    v8 = WStrLen(v6);
    v10 = v8 + i + 15;
    i = v10 + 14;
    if ( a3 != 1 )
      i = v10;
  }
  v11 = i + 1;
  Pool2 = ExAllocatePool2(64LL, 2LL * v11, 1130525525LL);
  v14 = (void *)Pool2;
  if ( Pool2 )
  {
    v15 = (wchar_t *)Pool2;
    v16 = a3 - 1;
    if ( v16 )
    {
      if ( v16 == 1 )
        RtlStringCchPrintfW(pszDest, 0x10uLL, L"&PI_%02x", a2);
      else
        RtlStringCchPrintfW(pszDest, 0x10uLL, L"&MI_%02x", a2);
    }
    else
    {
      RtlStringCchPrintfW(pszDest, 0x10uLL, L"&MAUSB&MI_%02x", a2);
    }
    for ( j = (unsigned int)WStrLen(pszDest) + 1; ; v15 += v21 + j )
    {
      if ( !*v5 )
        return v14;
      v18 = WStrLen(v5);
      v21 = v18;
      if ( v18 + (_DWORD)j + 1 > v11 )
        break;
      RtlStringCchCopyW(v15, v11, v5);
      v22 = v11 - v21;
      v5 += (unsigned int)(v21 + 1);
      RtlStringCchCopyW(&v15[v21], v22, pszDest);
      v11 = v22 - j;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_ddd(
        g_RecorderLog,
        v19,
        v20,
        0xCu,
        (__int64)&WPP_fab633abdc7a3ad3d24321d85aef32e1_Traceguids,
        v11,
        v18,
        j);
    ExFreePoolWithTag(v14, 0x43627355u);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v13) = 2;
    WPP_RECORDER_SF_(g_RecorderLog, v13, 8, 11, (__int64)&WPP_fab633abdc7a3ad3d24321d85aef32e1_Traceguids);
  }
  return 0LL;
}
