/*
 * XREFs of CarLoadImageHandler
 * Callers:
 *     VfSuspectDriversLoadCallback
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CarCopyDriverName
 *     ExAllocatePool2
 */

void __fastcall CarLoadImageHandler(__int64 a1)
{
  _QWORD *Pool2; // rax
  __int64 v3; // rbx
  int v4; // [rsp+30h] [rbp-69h] BYREF
  __int64 v5; // [rsp+38h] [rbp-61h] BYREF
  __int64 v6; // [rsp+40h] [rbp-59h] BYREF
  __int64 v7; // [rsp+48h] [rbp-51h] BYREF
  _BYTE v8[32]; // [rsp+50h] [rbp-49h] BYREF
  int *v9; // [rsp+70h] [rbp-29h]
  __int64 v10; // [rsp+78h] [rbp-21h]
  _BYTE v11[16]; // [rsp+80h] [rbp-19h] BYREF
  __int64 *v12; // [rsp+90h] [rbp-9h]
  __int64 v13; // [rsp+98h] [rbp-1h]
  __int64 *v14; // [rsp+A0h] [rbp+7h]
  __int64 v15; // [rsp+A8h] [rbp+Fh]
  __int64 *v16; // [rsp+B0h] [rbp+17h]
  __int64 v17; // [rsp+B8h] [rbp+1Fh]

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x60uLL, 'NraC');
  v3 = (__int64)Pool2;
  if ( Pool2 )
  {
    *Pool2 = CarDriverInfo;
    Pool2[9] = *(_QWORD *)(a1 + 48);
    *((_DWORD *)Pool2 + 20) = *(_DWORD *)(a1 + 64);
    *((_DWORD *)Pool2 + 21) = *(_DWORD *)(a1 + 156);
    *((_DWORD *)Pool2 + 22) = *(_DWORD *)(a1 + 120);
    CarCopyDriverName((_WORD *)Pool2 + 4, (unsigned __int16 *)(a1 + 88));
    CarDriverInfo = v3;
    if ( CarLogInitialized )
    {
      if ( (VfRuleClasses & 0x400000) != 0
        && (unsigned int)dword_140E08F10 > 5
        && tlgKeywordOn((__int64)&dword_140E08F10, 0x800000000000LL) )
      {
        v4 = CarTipTag;
        v10 = 4LL;
        v9 = &v4;
        tlgCreate1Sz_wchar_t((__int64)v11, (const WCHAR *)(v3 + 8));
        v12 = &v5;
        v6 = *(unsigned int *)(v3 + 84);
        v5 = CarEtwRandomSeed;
        v14 = &v6;
        v7 = *(unsigned int *)(v3 + 88);
        v16 = &v7;
        v13 = 8LL;
        v15 = 8LL;
        v17 = 8LL;
        tlgWriteTransfer_EtwWriteTransfer(&dword_140E08F10, &word_140055AEE, 0LL, 0LL, 7, v8);
      }
    }
  }
}
