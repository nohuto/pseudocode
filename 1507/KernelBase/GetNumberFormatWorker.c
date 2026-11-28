/*
 * XREFs of GetNumberFormatWorker @ 0x180056DB4
 * Callers:
 *     GetNumberFormatW @ 0x180056500 (GetNumberFormatW.c)
 *     GetNumberFormatEx @ 0x180056D30 (GetNumberFormatEx.c)
 * Callees:
 *     StringCchCopyW @ 0x180013EE0 (StringCchCopyW.c)
 *     GetUserOverrideWord @ 0x1800171C0 (GetUserOverrideWord.c)
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     GetUserOverrideString @ 0x180018B00 (GetUserOverrideString.c)
 *     DoFormatNumber @ 0x180056F00 (DoFormatNumber.c)
 *     IsValidNumberFormat @ 0x1800573CC (IsValidNumberFormat.c)
 *     NlsIsUserDefaultLocale @ 0x180057480 (NlsIsUserDefaultLocale.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     ConvertGroupingWordsToInt @ 0x1800A46BC (ConvertGroupingWordsToInt.c)
 *     NlsConvertGroupingStringToUINT @ 0x1800A5390 (NlsConvertGroupingStringToUINT.c)
 */

__int64 __fastcall GetNumberFormatWorker(__int64 a1, int a2, int a3, int *a4, wchar_t *a5, int a6)
{
  BOOL v6; // esi
  wchar_t *v7; // r12
  unsigned int v12; // edi
  unsigned int v13; // edi
  int v15; // eax
  _WORD *v16; // rax
  __int16 *v17; // rax
  DWORD v18; // ecx
  const wchar_t *Heap; // rax
  DWORD v20; // ecx
  _WORD v21[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v22; // [rsp+44h] [rbp-BCh] BYREF
  STRSAFE_LPCWSTR pszSrc; // [rsp+48h] [rbp-B8h] BYREF
  int v24; // [rsp+50h] [rbp-B0h] BYREF
  int v25; // [rsp+54h] [rbp-ACh]
  int v26; // [rsp+58h] [rbp-A8h]
  _WORD *v27; // [rsp+60h] [rbp-A0h]
  _WORD *v28; // [rsp+68h] [rbp-98h]
  int v29; // [rsp+70h] [rbp-90h]
  STRSAFE_LPWSTR pszDest; // [rsp+78h] [rbp-88h]
  __int16 v31; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v32[158]; // [rsp+82h] [rbp-7Eh] BYREF
  _WORD v33[80]; // [rsp+120h] [rbp+20h] BYREF
  char v34; // [rsp+1C0h] [rbp+C0h] BYREF

  v6 = 0;
  v22 = 0;
  v7 = 0LL;
  pszDest = a5;
  v12 = a2 & 0x80000000;
  if ( a2 >= 0 )
    v6 = NlsIsUserDefaultLocale(a1) != 0;
  if ( (a2 & 0x3FFFFFFF) != 0 )
    goto LABEL_47;
  if ( a4 )
  {
    if ( !v12 )
      goto LABEL_6;
LABEL_47:
    v18 = 1004;
    goto LABEL_48;
  }
  a4 = &v24;
  if ( v6 && (unsigned int)GetUserOverrideWord(a1, 0LL, 1356LL, v21) )
    v24 = v21[0];
  else
    v24 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 32) + 12LL);
  if ( v6 && (unsigned int)GetUserOverrideWord(a1, 0LL, 1358LL, v21) )
    v25 = v21[0];
  else
    v25 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 32) + 22LL);
  if ( v6 && (unsigned int)GetUserOverrideWord(a1, 0LL, 1360LL, v21) )
    v29 = v21[0];
  else
    v29 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 32) + 14LL);
  if ( v6 && (unsigned int)GetUserOverrideString(a1, 0LL, 364LL, &v31, 0x50uLL, 1) )
    v15 = NlsConvertGroupingStringToUINT(v32);
  else
    v15 = ConvertGroupingWordsToInt(*(_QWORD *)(a1 + 40) + 2LL * *(unsigned int *)(*(_QWORD *)(a1 + 32) + 36LL));
  v26 = v15;
  if ( v6 && (unsigned int)GetUserOverrideString(a1, 0LL, 344LL, v33, 0x50uLL, 1) )
    v16 = v33;
  else
    v16 = (_WORD *)(*(_QWORD *)(a1 + 40) + 2LL * *(unsigned int *)(*(_QWORD *)(a1 + 32) + 48LL));
  v27 = v16 + 1;
  if ( v6 && (unsigned int)GetUserOverrideString(a1, 0LL, 354LL, &v31, 0x50uLL, 1) )
    v17 = &v31;
  else
    v17 = (__int16 *)(*(_QWORD *)(a1 + 40) + 2LL * *(unsigned int *)(*(_QWORD *)(a1 + 32) + 52LL));
  v28 = v17 + 1;
LABEL_6:
  if ( !(unsigned int)IsValidNumberFormat(a4) )
  {
    v18 = 87;
LABEL_48:
    SetLastError_0(v18);
    return 0LL;
  }
  pszSrc = (STRSAFE_LPCWSTR)&v34;
  v13 = DoFormatNumber(a1, v6, a3, (_DWORD)a4, (__int64)&pszSrc, 256, (__int64)&v22, 0);
  if ( !v13 && v22 > 0 )
  {
    Heap = (const wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v22);
    v7 = (wchar_t *)Heap;
    if ( Heap )
    {
      pszSrc = Heap;
      v13 = DoFormatNumber(a1, v6, a3, (_DWORD)a4, (__int64)&pszSrc, v22, (__int64)&v22, 1);
    }
  }
  if ( !a6 || !v13 )
    goto LABEL_12;
  if ( a6 < (int)v13 )
  {
    v20 = 122;
LABEL_46:
    SetLastError_0(v20);
    v13 = 0;
    goto LABEL_12;
  }
  if ( StringCchCopyW(pszDest, a6, pszSrc) < 0 )
  {
    v20 = 14;
    goto LABEL_46;
  }
LABEL_12:
  if ( v7 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  return v13;
}
