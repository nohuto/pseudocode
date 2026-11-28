/*
 * XREFs of _lambda_715ed22b9b510a2264f503cf468573e2_::_lambda_715ed22b9b510a2264f503cf468573e2__0 @ 0x180396518
 * Callers:
 *     ?Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ @ 0x18027A1C0 (-Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_715ed22b9b510a2264f503cf468573e2_::_lambda_715ed22b9b510a2264f503cf468573e2__0(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        _DWORD *a5,
        char a6,
        _QWORD *a7)
{
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax

  *(_QWORD *)(a1 + 8) = a2[1];
  *(_QWORD *)(a1 + 16) = a2[2];
  v7 = *a2;
  *a2 = 0LL;
  a2[2] = 0LL;
  a2[1] = 0LL;
  *(_QWORD *)a1 = v7;
  *(_BYTE *)(a1 + 24) = 0;
  *((_BYTE *)a2 + 24) = 1;
  *(_QWORD *)(a1 + 40) = a3[1];
  *(_QWORD *)(a1 + 48) = a3[2];
  v8 = *a3;
  *a3 = 0LL;
  a3[2] = 0LL;
  a3[1] = 0LL;
  *(_QWORD *)(a1 + 32) = v8;
  *(_BYTE *)(a1 + 56) = 0;
  *((_BYTE *)a3 + 24) = 1;
  *(_QWORD *)(a1 + 72) = a4[1];
  *(_QWORD *)(a1 + 80) = a4[2];
  v9 = *a4;
  *a4 = 0LL;
  a4[2] = 0LL;
  a4[1] = 0LL;
  *(_QWORD *)(a1 + 64) = v9;
  *(_BYTE *)(a1 + 88) = 0;
  *((_BYTE *)a4 + 24) = 1;
  *(_DWORD *)(a1 + 96) = *a5;
  *(_BYTE *)(a1 + 100) = a6;
  *(_QWORD *)(a1 + 104) = 0LL;
  if ( (_QWORD *)(a1 + 104) != a7 )
  {
    *(_QWORD *)(a1 + 104) = *a7;
    *a7 = 0LL;
  }
  return a1;
}
