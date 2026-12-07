/*
 * XREFs of MiApplyFunctionOverrideToBootDriver
 * Callers:
 *     MiReloadBootLoadedDrivers
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RtlApplyFunctionOverrideFixupsToImage
 *     RtlInitializeImageSystemOverride
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall MiApplyFunctionOverrideToBootDriver(ULONG_PTR BugCheckParameter2)
{
  PVOID v1; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  __m128i *v5; // rax
  __m128i v6; // xmm1
  __m128i v7; // xmm0
  __m128i v8; // xmm1
  __m128i v9; // xmm0
  __m128i v10; // xmm1
  __m128i v11; // xmm0
  __m128i v12; // xmm1
  __m128i v13; // xmm0
  __m128i v14; // xmm1
  __m128i v15; // xmm0
  __m128i v16; // xmm1
  __m128i v17; // xmm0
  __int64 v18; // r9
  __int64 v20[2]; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v21; // [rsp+40h] [rbp-C0h]
  __m128i v22; // [rsp+50h] [rbp-B0h]
  __m128i v23; // [rsp+60h] [rbp-A0h]
  __m128i v24; // [rsp+70h] [rbp-90h]
  __m128i v25; // [rsp+80h] [rbp-80h]
  __m128i v26; // [rsp+90h] [rbp-70h]
  __m128i v27; // [rsp+A0h] [rbp-60h]
  __m128i v28; // [rsp+B0h] [rbp-50h]
  __m128i v29; // [rsp+C0h] [rbp-40h]
  __m128i v30; // [rsp+D0h] [rbp-30h]
  __m128i v31; // [rsp+E0h] [rbp-20h]
  __m128i v32; // [rsp+F0h] [rbp-10h]
  __int32 v33; // [rsp+100h] [rbp+0h]
  __m128i v34[14]; // [rsp+110h] [rbp+10h] BYREF
  char v35[8]; // [rsp+1F0h] [rbp+F0h] BYREF
  PVOID v36; // [rsp+1F8h] [rbp+F8h]
  __int64 v37; // [rsp+200h] [rbp+100h]

  v1 = *(PVOID *)(BugCheckParameter2 + 48);
  if ( v1 != PsNtosImageBase && v1 != PsHalImageBase )
  {
    if ( (MiFlags & 0x20000) != 0 )
    {
      memset_0(v35, 0, 0x68uLL);
      v36 = v1;
      v37 = 1LL;
      v3 = VslpEnterIumSecureMode(2u, 229, 0, (__int64)v35);
    }
    else
    {
      v4 = *(_DWORD *)(BugCheckParameter2 + 64);
      v5 = RtlInitializeImageSystemOverride(v34, v4, 1);
      v6 = v5[1];
      *(__m128i *)v20 = *v5;
      v7 = v5[2];
      v21 = v6;
      v8 = v5[3];
      v22 = v7;
      v9 = v5[4];
      v23 = v8;
      v10 = v5[5];
      v24 = v9;
      v11 = v5[6];
      v25 = v10;
      v12 = v5[7];
      v26 = v11;
      v13 = v5[8];
      v27 = v12;
      v14 = v5[9];
      v28 = v13;
      v15 = v5[10];
      v29 = v14;
      v16 = v5[11];
      v30 = v15;
      v17 = v5[12];
      v33 = v5[13].m128i_i32[0];
      v31 = v16;
      v32 = v17;
      v3 = RtlApplyFunctionOverrideFixupsToImage(
             v1,
             v4,
             (const signed __int64 *)&stru_140E2D510.WpsFeedback,
             v18,
             (struct _RTL_SYSTEM_OVERRIDE_INFORMATION *)v20);
    }
    if ( (int)(v3 + 0x80000000) >= 0 && v3 != -1073741637 )
    {
      KeBugCheckEx(0x1Au, 0x1084uLL, BugCheckParameter2, *(_QWORD *)(BugCheckParameter2 + 48), v3);
    }
  }
  return 1LL;
}
