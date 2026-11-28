/*
 * XREFs of IppProcessInternetConnectivityFlags @ 0x14003BCB0
 * Callers:
 *     IppEvaluateSortInformation @ 0x14005ADF0 (IppEvaluateSortInformation.c)
 *     IppFillSortingElement @ 0x14008307C (IppFillSortingElement.c)
 * Callees:
 *     IppGetRouteKey @ 0x1400836C0 (IppGetRouteKey.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall IppProcessInternetConnectivityFlags(__int64 a1, __int64 a2, _BYTE *a3)
{
  __int64 *v5; // rax
  __int128 *v6; // rdx
  __int64 v7; // r8
  __int64 result; // rax
  __int64 v9; // rcx
  char v10; // dl
  int v11; // eax
  _OWORD v12[3]; // [rsp+20h] [rbp-98h] BYREF
  __int128 v13; // [rsp+50h] [rbp-68h] BYREF
  __int128 v14; // [rsp+60h] [rbp-58h]
  __int128 v15; // [rsp+70h] [rbp-48h]
  __int128 v16; // [rsp+80h] [rbp-38h]
  __int64 v17; // [rsp+90h] [rbp-28h]

  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v17 = 0LL;
  v5 = *(__int64 **)(a2 + 8);
  v6 = &v13;
  memset(v12, 0, sizeof(v12));
  v7 = *v5;
  v16 = 0LL;
  if ( *(int **)(v7 + 40) == &Ipv4Global )
    v6 = v12;
  result = IppGetRouteKey(a1, v6);
  if ( (int)result < 0 )
  {
    *a3 |= 1u;
  }
  else
  {
    v9 = *(_QWORD *)(a2 + 8);
    v10 = BYTE8(v12[0]);
    if ( *(int **)(*(_QWORD *)v9 + 40LL) != &Ipv4Global )
      v10 = BYTE4(v14);
    v11 = *(_DWORD *)(v9 + 404);
    result = (v11 & 0xFFFFFFFA) == 0 && v11 != 5;
    if ( !v10 && (_DWORD)result && *(char *)(v9 + 395) >= 0 )
      a3[1] |= 1u;
  }
  return result;
}
