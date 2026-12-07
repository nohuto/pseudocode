/*
 * XREFs of ?_InitializeControl@@YAHPEBUCPLMODULE@@PEAUCPLITEM@@@Z
 * Callers:
 *     ?_InitializeCPLModule@@YAHPEAUCPLMODULE@@@Z
 * Callees:
 *     ?_ConvertCplInfo@@YAXPEAX@Z
 *     ?_RestoreTruncatedCplString@@YAPEAGPEAUHINSTANCE__@@HPEAG1H@Z
 *     ?CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z
 *     __security_check_cookie
 *     memset_0
 *     Str_SetPtrW
 */

_BOOL8 __fastcall _InitializeControl(const struct CPLMODULE *a1, LPWSTR *ppsz)
{
  __int64 v4; // r9
  __int64 v5; // r9
  int v6; // eax
  HINSTANCE v7; // rcx
  unsigned __int16 *v8; // r14
  unsigned __int16 *v9; // rsi
  WCHAR *v10; // rax
  _BOOL8 result; // rax
  _DWORD v12[8]; // [rsp+30h] [rbp-D0h] BYREF
  int v13; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v14; // [rsp+54h] [rbp-ACh] BYREF
  int v15; // [rsp+58h] [rbp-A8h]
  WCHAR *v16; // [rsp+5Ch] [rbp-A4h]
  WCHAR *v17; // [rsp+64h] [rbp-9Ch]
  unsigned __int16 v18[32]; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned __int16 v19[64]; // [rsp+ACh] [rbp-54h] BYREF
  WCHAR psz[130]; // [rsp+12Ch] [rbp+2Ch] BYREF
  WCHAR Buffer[264]; // [rsp+230h] [rbp+130h] BYREF
  WCHAR v22[512]; // [rsp+440h] [rbp+340h] BYREF

  v13 = 0;
  memset_0(&v14, 0, 0x1D8uLL);
  v4 = *((int *)ppsz + 8);
  memset(v12, 0, 20);
  CPL_CallEntry((HANDLE *)a1, 0LL, 3u, v4, (__int64)v12);
  v5 = *((int *)ppsz + 8);
  *((_DWORD *)ppsz + 12) = v12[0];
  CPL_CallEntry((HANDLE *)a1, 0LL, 8u, v5, (__int64)&v13);
  v6 = v13;
  if ( v13 == 252 )
  {
    _ConvertCplInfo((char *)&v13);
    v6 = v13;
  }
  v7 = (HINSTANCE)*((_QWORD *)a1 + 1);
  if ( v6 == 476 )
  {
    v8 = _RestoreTruncatedCplString(v7, v12[1], v18, Buffer, 260);
    v9 = _RestoreTruncatedCplString(*((HINSTANCE *)a1 + 1), v12[2], v19, v22, 512);
  }
  else
  {
    v8 = Buffer;
    LoadStringW(v7, v12[1], Buffer, 260);
    v9 = v22;
    LoadStringW(*((HINSTANCE *)a1 + 1), v12[2], v22, 512);
    v15 = 0;
    psz[0] = 0;
    v16 = *(WCHAR **)&v12[3];
  }
  v10 = 0LL;
  if ( !*((_DWORD *)ppsz + 12) )
  {
    v10 = v17;
  }
  ppsz[5] = v10;
  result = Str_SetPtrW(ppsz, v8) && Str_SetPtrW(ppsz + 1, v9) && Str_SetPtrW(ppsz + 2, psz);
  ppsz[3] = v16;
  *((_DWORD *)ppsz + 13) = v15;
  return result;
}
