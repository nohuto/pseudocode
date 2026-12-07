/*
 * XREFs of SetMinMetrics
 * Callers:
 *     ?xxxSetAndDrawMinMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagMINIMIZEDMETRICS@@@Z
 *     UserOnGreTextReady
 *     xxxInitWindowStation
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     ?GetTWIPSMetricById@@YAHPEAU_UNICODE_STRING@@IH@Z
 */

__int64 __fastcall SetMinMetrics(struct _UNICODE_STRING *a1, __int128 *a2, __int64 a3)
{
  __int128 *v3; // rdi
  int v5; // ebx
  int v6; // eax
  int v7; // eax
  __int64 v8; // rcx
  int v9; // edx
  __int64 v10; // r8
  __int64 v11; // rcx
  int v12; // ebx
  int v13; // edx
  __int64 v14; // r8
  __int64 v15; // rcx
  int v16; // edx
  __int64 v17; // r8
  int v18; // ebx
  int v19; // edx
  int v20; // ecx
  __int64 v21; // r8
  __int64 v22; // rcx
  int v23; // edx
  __int64 v24; // r8
  __int64 v25; // rcx
  int v26; // ebx
  int v27; // edx
  __int64 v28; // r8
  __int64 v29; // rcx
  int v30; // ebx
  int v31; // edx
  __int64 v32; // r8
  __int64 result; // rax
  __int64 v34; // [rsp+28h] [rbp-30h]
  int v35; // [rsp+30h] [rbp-28h] BYREF
  __int128 v36; // [rsp+38h] [rbp-20h] BYREF
  int v37; // [rsp+48h] [rbp-10h]

  v37 = 0;
  v3 = a2;
  v36 = 0LL;
  if ( !a2 )
  {
    DWORD1(v36) = GetTWIPSMetricById(a1, 0x92u, 0xFFFFF6FA);
    DWORD2(v36) = GetTWIPSMetricById(a1, 0x93u, 0);
    HIDWORD(v36) = GetTWIPSMetricById(a1, 0x94u, 0);
    LODWORD(v34) = 0;
    v35 = 0;
    FastGetProfileIntFromID((__int64)a1, 23LL, 150LL, 0LL, (__int64)&v35, v34);
    v3 = &v36;
    v37 = v35;
  }
  v5 = *((_DWORD *)v3 + 1);
  v6 = *((_DWORD *)v3 + 2);
  if ( v5 <= 0 )
  {
    v5 = 0;
  }
  *((_DWORD *)v3 + 1) = v5;
  if ( v6 <= 0 )
  {
    v6 = 0;
  }
  *((_DWORD *)v3 + 2) = v6;
  v7 = *((_DWORD *)v3 + 3);
  if ( v7 <= 0 )
  {
    v7 = 0;
  }
  *((_DWORD *)v3 + 4) &= 0xFu;
  *((_DWORD *)v3 + 3) = v7;
  v8 = *(_QWORD *)(W32GetUserSessionState((_DWORD)a1, (_DWORD)a2, a3) + 21040);
  *(_DWORD *)(v8 + 2124) = v5 + 6;
  v11 = *(_QWORD *)(W32GetUserSessionState(v8, v9, v10) + 21040);
  v12 = *(_DWORD *)(v11 + 2336) + 6;
  v15 = *(_QWORD *)(W32GetUserSessionState(v11, v13, v14) + 21040);
  *(_DWORD *)(v15 + 2128) = v12;
  v18 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v15, v16, v17) + 21040) + 2124LL) + *((_DWORD *)v3 + 2);
  v22 = *(_QWORD *)(W32GetUserSessionState(v20, v19, v21) + 21040);
  *(_DWORD *)(v22 + 2084) = v18;
  v25 = *(_QWORD *)(W32GetUserSessionState(v22, v23, v24) + 21040);
  v26 = *((_DWORD *)v3 + 3) + *(_DWORD *)(v25 + 2128);
  v29 = *(_QWORD *)(W32GetUserSessionState(v25, v27, v28) + 21040);
  *(_DWORD *)(v29 + 2088) = v26;
  v30 = *((_DWORD *)v3 + 4);
  result = W32GetUserSessionState(v29, v31, v32);
  *(_DWORD *)(*(_QWORD *)(result + 21040) + 2120LL) = v30;
  return result;
}
