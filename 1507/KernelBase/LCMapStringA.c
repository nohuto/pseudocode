/*
 * XREFs of LCMapStringA @ 0x18009D340
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     WideCharToMultiByte @ 0x180017EE0 (WideCharToMultiByte.c)
 *     NlsGetACPFromLocale @ 0x180019020 (NlsGetACPFromLocale.c)
 *     LCMapStringW @ 0x18001A820 (LCMapStringW.c)
 *     GetLastError @ 0x180024130 (GetLastError.c)
 *     NlsAnsiToUnicode @ 0x1800500CC (NlsAnsiToUnicode.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

// local variable allocation has failed, the output may be wrong!
int __stdcall LCMapStringA(LCID Locale, DWORD dwMapFlags, LPCSTR lpSrcStr, int cchSrc, LPSTR lpDestStr, int cchDest)
{
  LPCWSTR v10; // rdi
  int v11; // ebx
  WCHAR *Heap; // rdi
  int v14; // esi
  DWORD v15; // ebx
  int v16; // r12d
  const WCHAR *v17; // r14
  int v18; // esi
  int v19; // eax
  DWORD v20; // ecx
  LPCWSTR lpSrcStra; // [rsp+40h] [rbp-C0h] BYREF
  int cchSrca; // [rsp+48h] [rbp-B8h] BYREF
  LCID Localea; // [rsp+4Ch] [rbp-B4h]
  _QWORD *ACPFromLocale; // [rsp+50h] [rbp-B0h]
  _BYTE v25[256]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR DestStr[128]; // [rsp+160h] [rbp+60h] BYREF

  Localea = Locale;
  ACPFromLocale = (_QWORD *)NlsGetACPFromLocale(*(__int64 *)&Locale, dwMapFlags);
  if ( !ACPFromLocale
    || cchDest < 0
    || cchDest && !lpDestStr
    || lpSrcStr == lpDestStr && ((dwMapFlags & 0x300) == 0 || (dwMapFlags & 0xF00000) != 0) )
  {
    v20 = 87;
    goto LABEL_36;
  }
  if ( (dwMapFlags & 0x300) == 768 || (dwMapFlags & 8) != 0 )
  {
    v20 = 1004;
LABEL_36:
    SetLastError_0(v20);
    return 0;
  }
  lpSrcStra = (LPCWSTR)v25;
  if ( !(unsigned int)NlsAnsiToUnicode(ACPFromLocale, 0, (unsigned __int8 *)lpSrcStr, cchSrc, &lpSrcStra, &cchSrca) )
    return 0;
  if ( (dwMapFlags & 0x400) == 0 )
  {
    Heap = DestStr;
    v14 = 128;
    v15 = dwMapFlags & 0xBFFFFFFF;
    while ( 2 )
    {
      v16 = cchSrca;
      v17 = lpSrcStra;
      do
      {
        v18 = LCMapStringW(Localea, v15, v17, v16, Heap, v14);
        if ( v18 || GetLastError() != 122 || Heap != DestStr )
        {
          if ( v17 != (const WCHAR *)v25 && v17 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpSrcStra);
          if ( v18 > 0 )
            v18 = WideCharToMultiByte(*(_DWORD *)ACPFromLocale, 0, Heap, v18, lpDestStr, cchDest, 0LL, 0LL);
          if ( Heap != DestStr && Heap )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
          return v18;
        }
        SetLastError_0(0);
        v19 = LCMapStringW(Localea, v15, v17, v16, 0LL, 0);
        v14 = v19;
      }
      while ( !v19 );
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * v19);
      if ( Heap )
        continue;
      break;
    }
    if ( lpSrcStra != (LPCWSTR)v25 && lpSrcStra )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpSrcStra);
    v20 = 14;
    goto LABEL_36;
  }
  v10 = lpSrcStra;
  v11 = LCMapStringW(Locale, dwMapFlags & 0xBFFFFFFF, lpSrcStra, cchSrca, (LPWSTR)lpDestStr, cchDest);
  if ( v10 != (LPCWSTR)v25 )
  {
    if ( v10 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpSrcStra);
  }
  return v11;
}
