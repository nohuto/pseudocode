/*
 * XREFs of DpIsFeatureEnabled
 * Callers:
 *     <none>
 * Callees:
 *     DpQueryFeatureSupport
 */

__int64 __fastcall DpIsFeatureEnabled(__int64 *a1)
{
  __int64 v1; // rdx
  int v3; // eax
  _DWORD *v4; // r8
  unsigned int FeatureSupport; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+28h] [rbp-20h]
  int v9; // [rsp+2Ch] [rbp-1Ch]
  __int64 v10; // [rsp+30h] [rbp-18h]

  v1 = *a1;
  v3 = *((_DWORD *)a1 + 2);
  *((_BYTE *)a1 + 12) = 0;
  v10 = 0LL;
  v4 = *(_DWORD **)(v1 + 64);
  v7 = v1;
  v8 = v3;
  if ( v4 && v4[4] == 1953656900 && v4[5] == 2 )
  {
    v9 = (v4[281] == 4318) + 1;
    FeatureSupport = DpQueryFeatureSupport((__int64)&v7);
    *((_BYTE *)a1 + 12) = v10;
  }
  else
  {
    FeatureSupport = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 913;
  }
  return FeatureSupport;
}
