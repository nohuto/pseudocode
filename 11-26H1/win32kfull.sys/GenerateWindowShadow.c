/*
 * XREFs of ?GenerateWindowShadow@@YAPEAUHBITMAP__@@PEAUtagWND@@PEAUHDC__@@@Z
 * Callers:
 *     ?zzzApplyShadow@@YAHPEAUtagWND@@0@Z
 * Callees:
 *     ?CreateScaledWindowShadowFromDIB@@YAPEAUHBITMAP__@@PEAUtagWND@@PEAUHDC__@@J@Z
 *     ?DrawRegionalShadow@@YAXPEAXJJ@Z
 *     ?DrawRoundedRectangularShadow@@YAXPEAXJJHJ@Z
 *     ?DrawWindowShadow@@YAHPEAUtagWND@@PEAUHDC__@@HHPEAH@Z
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     Feature_3088297272__private_IsEnabledDeviceUsageNoInline
 *     FillRect
 *     GreCreateReferencedDIBitmap
 */

__int64 __fastcall GenerateWindowShadow(struct tagWND *a1, HDC a2)
{
  __int64 v2; // rax
  int v3; // r12d
  signed int v6; // r14d
  __int128 v7; // xmm0
  int v8; // ecx
  int v9; // r13d
  int v10; // edi
  int v11; // ebx
  __int64 v12; // rdi
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v19; // rax
  __int64 v20; // rsi
  HBRUSH StockObject; // rax
  __int64 v22; // rdx
  __int64 ScaledWindowShadowFromDIB; // rax
  __int64 v24; // rbx
  int v25; // [rsp+20h] [rbp-99h]
  int v26; // [rsp+28h] [rbp-91h]
  int v27; // [rsp+30h] [rbp-89h]
  int v28; // [rsp+38h] [rbp-81h]
  int v29; // [rsp+40h] [rbp-79h]
  int v30; // [rsp+48h] [rbp-71h]
  int v31; // [rsp+50h] [rbp-69h]
  int v32; // [rsp+58h] [rbp-61h]
  RECT v33; // [rsp+70h] [rbp-49h] BYREF
  int v34; // [rsp+80h] [rbp-39h] BYREF
  int v35; // [rsp+84h] [rbp-35h]
  void *v36; // [rsp+88h] [rbp-31h] BYREF
  struct tagWND *v37; // [rsp+90h] [rbp-29h]
  __int64 v38; // [rsp+98h] [rbp-21h]
  unsigned int v39[3]; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v40; // [rsp+ACh] [rbp-Dh]
  __int128 v41; // [rsp+B4h] [rbp-5h]
  __int64 v42; // [rsp+C4h] [rbp+Bh]

  v2 = *((_QWORD *)a1 + 5);
  v3 = 0;
  v37 = a1;
  v42 = 0LL;
  v36 = 0LL;
  v41 = 0LL;
  v6 = 1;
  v7 = *(_OWORD *)(v2 + 88);
  v8 = *(_BYTE *)(v2 + 26) & 0x40;
  v34 = 0;
  v35 = v8;
  v9 = 0;
  v33.top = 0;
  v10 = DWORD2(v7) - v7;
  v11 = HIDWORD(v7) - DWORD1(v7);
  v33.left = 0;
  v33.bottom = HIDWORD(v7) - DWORD1(v7);
  v33.right = DWORD2(v7) - v7;
  if ( IsRectEmptyInl(&v33)
    || (unsigned int)Feature_3088297272__private_IsEnabledDeviceUsageNoInline()
    && (v10 > 2147483642 || v11 > 2147483642) )
  {
    return 0LL;
  }
  LODWORD(v12) = v10 + 5;
  LODWORD(v13) = v11 + 5;
  v33.right = v12;
  v33.bottom = v13;
  if ( PtiCurrent() )
  {
    if ( *((_QWORD *)PtiCurrent() + 61) )
    {
      if ( (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent() + 61) + 8LL) + 64LL) & 1) != 0 )
      {
        v16 = *((_QWORD *)a1 + 5);
        if ( (*(_DWORD *)(v16 + 288) & 0x4000000F) == 0x40000000 )
        {
          v17 = *(unsigned __int16 *)(v16 + 284);
          if ( (_WORD)v17 != 96 )
          {
            v6 = (unsigned __int16)GreGetScaledLogPixels(v17) / 0x60u;
            if ( (unsigned int)Feature_3088297272__private_IsEnabledDeviceUsageNoInline() )
            {
              if ( v6 <= 0 )
              {
                return 0LL;
              }
              v14 = 0xFFFFFFFFLL;
              v12 = (unsigned int)v6 * (__int64)(int)v12;
              v13 = (unsigned int)v6 * (__int64)(int)v13;
              if ( (unsigned __int64)(v12 + 0x80000000LL) > 0xFFFFFFFF
                || (unsigned __int64)(v13 + 0x80000000LL) > 0xFFFFFFFF )
              {
                return 0LL;
              }
            }
            else
            {
              LODWORD(v12) = v6 * v12;
              LODWORD(v13) = v6 * v13;
            }
            v33.bottom = v13;
            v33.right = v12;
          }
        }
      }
    }
  }
  v39[0] = 40;
  v39[1] = v12;
  v39[2] = v13;
  v40 = 2097153LL;
  v19 = GreCreateReferencedDIBitmap(a2, v14, v15, v39, v25, v26, v27, v28, v29, v30, v31, v32, &v36);
  v20 = v19;
  if ( !v19 )
  {
    return 0LL;
  }
  v38 = GreSelectBitmap((__int64)a2, v19);
  StockObject = (HBRUSH)GreGetStockObject(4LL);
  FillRect(a2, &v33, StockObject);
  if ( (int)v12 < 15 || (int)v13 < 15 )
  {
    v9 = 1;
  }
  if ( (unsigned int)DrawWindowShadow(v37, (__int64)a2, v35, v9, &v34) )
  {
    if ( !v34 || v9 )
    {
      DrawRegionalShadow((char *)v36, v12, v13);
    }
    else
    {
      DrawRoundedRectangularShadow((char *)v36, v12, v13, v35, v6);
    }
    v3 = 1;
  }
  LOBYTE(v22) = 5;
  GreDecrementObjectReferenceCount(v20, v22);
  if ( !v3 )
  {
    goto LABEL_31;
  }
  if ( v6 > 1 )
  {
    ScaledWindowShadowFromDIB = CreateScaledWindowShadowFromDIB(v37, a2, v6);
    v24 = ScaledWindowShadowFromDIB;
    if ( ScaledWindowShadowFromDIB )
    {
      GreSelectBitmap((__int64)a2, ScaledWindowShadowFromDIB);
      GreDeleteObject(v20);
      return v24;
    }
LABEL_31:
    GreSelectBitmap((__int64)a2, v38);
    GreDeleteObject(v20);
    return 0LL;
  }
  return v20;
}
