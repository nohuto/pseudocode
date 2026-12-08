/*
 * XREFs of EnsureDpiServerInfoForDpiOld
 * Callers:
 *     GetDpiServerInfoForDpi
 * Callees:
 *     CreateScaledFont
 *     DeleteMetricsFont
 *     GreTextInitialized
 *     memset_0
 */

_UNKNOWN **__fastcall EnsureDpiServerInfoForDpiOld(__int64 a1, __int64 a2)
{
  _UNKNOWN **result; // rax
  INT v4; // edi
  __int64 v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r8
  struct HLFONT__ *v10; // rcx
  struct HLFONT__ *v11; // rcx
  int v12; // edi
  _BYTE v13[8]; // [rsp+48h] [rbp-19h] BYREF
  __int64 v14; // [rsp+50h] [rbp-11h] BYREF
  int v15; // [rsp+58h] [rbp-9h] BYREF
  int v16; // [rsp+5Ch] [rbp-5h] BYREF
  __int64 v17; // [rsp+60h] [rbp-1h] BYREF
  int v18; // [rsp+68h] [rbp+7h] BYREF
  int v19; // [rsp+6Ch] [rbp+Bh] BYREF
  _BYTE v20[72]; // [rsp+70h] [rbp+Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+C0h] [rbp+5Fh] BYREF

  result = &retaddr;
  v4 = (unsigned __int16)a2;
  if ( !*(_DWORD *)a1 )
  {
    v5 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 21040);
    if ( (unsigned int)GreTextInitialized(v7, v6) )
    {
      memset_0(v13, 0, 0x68uLL);
      if ( (unsigned int)CreateScaledFont(*(Gre::Base **)(v5 + 5208), &v14, v8, v4, &v15, &v16, 0LL) )
      {
        v10 = *(struct HLFONT__ **)(a1 + 8);
        *(_DWORD *)(a1 + 16) = v15;
        *(_DWORD *)(a1 + 20) = v16;
        *(_QWORD *)(a1 + 8) = v14;
        DeleteMetricsFont(v10);
      }
      if ( (unsigned int)CreateScaledFont(*(Gre::Base **)(v5 + 5224), &v17, v9, v4, &v18, &v19, (__int64)v20) )
      {
        v11 = *(struct HLFONT__ **)(a1 + 24);
        *(_DWORD *)(a1 + 32) = v18;
        *(_DWORD *)(a1 + 36) = v19;
        *(_QWORD *)(a1 + 24) = v17;
        DeleteMetricsFont(v11);
      }
      *(_DWORD *)a1 = 1;
    }
    v12 = *(_DWORD *)(v5 + 5204) * v4 + 48;
    result = (_UNKNOWN **)((unsigned int)((unsigned __int64)(715827883LL * v12) >> 32) >> 31);
    *(_DWORD *)(a1 + 4) = v12 / 96;
  }
  return result;
}
