/*
 * XREFs of ?_ReflowItems@CAppLayoutOperation@@AEAAJ_N@Z @ 0x1805723C0
 * Callers:
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z @ 0x180571B14 (-_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x18052BC60 (-ComputeGutterWidth@ImmersiveApplicationLayout@@YAHUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z.c)
 */

__int64 __fastcall CAppLayoutOperation::_ReflowItems(CAppLayoutOperation *this, char a2)
{
  __int64 v2; // rdi
  CAppLayoutOperation *v3; // r13
  int v4; // esi
  int v5; // ebx
  unsigned int v6; // r12d
  enum DEVICE_SCALE_FACTOR v7; // r8d
  unsigned int v8; // r15d
  __int64 v9; // rdi
  int v10; // r14d
  int v11; // r13d
  __int64 v12; // rdi
  unsigned int v13; // r14d
  unsigned int v14; // r13d
  int v15; // eax
  unsigned int v16; // edx
  __int64 v19; // [rsp+40h] [rbp-81h] BYREF
  __int64 v20; // [rsp+48h] [rbp-79h] BYREF
  unsigned int v21; // [rsp+50h] [rbp-71h]
  ImmersiveApplicationLayout *v22; // [rsp+58h] [rbp-69h] BYREF
  unsigned int v23; // [rsp+60h] [rbp-61h]
  unsigned int v24; // [rsp+64h] [rbp-5Dh]
  int v25; // [rsp+68h] [rbp-59h]
  CAppLayoutOperation *v26; // [rsp+70h] [rbp-51h] BYREF
  unsigned int v27; // [rsp+78h] [rbp-49h]
  int v28; // [rsp+7Ch] [rbp-45h]
  unsigned int v29; // [rsp+80h] [rbp-41h] BYREF
  unsigned int v30; // [rsp+84h] [rbp-3Dh]
  int v31; // [rsp+88h] [rbp-39h]
  int v32; // [rsp+8Ch] [rbp-35h]
  struct tagSIZE v33; // [rsp+90h] [rbp-31h]
  _QWORD v34[3]; // [rsp+A8h] [rbp-19h] BYREF
  CAppLayoutOperation *v35; // [rsp+C0h] [rbp-1h]
  unsigned int v36; // [rsp+C8h] [rbp+7h]
  int v37; // [rsp+CCh] [rbp+Bh]

  v2 = *((_QWORD *)this + 4);
  v3 = this;
  v26 = this;
  v4 = -2147319767;
  v24 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 80LL))(v2, 5LL);
  if ( !v24 )
    return (unsigned int)v4;
  (*(void (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)v3 + 4) + 24LL))(*((_QWORD *)v3 + 4), &v29);
  v5 = v31;
  v6 = v29;
  LODWORD(v22) = v31 - v29;
  LODWORD(v20) = v32;
  HIDWORD(v22) = v32 - v30;
  v21 = v30;
  v25 = ImmersiveApplicationLayout::ComputeGutterWidth(v22, (struct tagSIZE)(unsigned int)v33.cx, v7);
  v8 = 0;
  LODWORD(v19) = 0;
  v23 = v5 - v25 * (v24 - 1) - v6;
  if ( !a2 )
  {
    v9 = *((_QWORD *)v3 + 4);
    v10 = 0;
    v20 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, __int64 *))(*(_QWORD *)v9 + 120LL))(
           v9,
           0LL,
           1LL,
           0LL,
           &v20);
    if ( v4 >= 0 )
    {
      v11 = v19;
      while ( (*(int (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v20 + 24LL))(v20, 5LL, v34) >= 0 )
      {
        if ( (int)(v36 - (_DWORD)v35) <= 0 )
          ++v11;
        else
          v10 += v36 - (_DWORD)v35;
      }
      LODWORD(v19) = v11;
      v3 = v26;
    }
    v8 = v23 - v10;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    if ( v4 < 0 )
      return (unsigned int)v4;
    v6 = v29;
    LODWORD(v20) = v32;
    v21 = v30;
  }
  v12 = *((_QWORD *)v3 + 4);
  v13 = 0;
  v22 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, ImmersiveApplicationLayout **))(*(_QWORD *)v12
                                                                                                  + 120LL))(
         v12,
         0LL,
         1LL,
         0LL,
         &v22);
  if ( v4 >= 0 )
  {
    v14 = v19;
    while ( 1 )
    {
      if ( (*(int (__fastcall **)(ImmersiveApplicationLayout *, __int64, _QWORD *))(*(_QWORD *)v22 + 24LL))(
             v22,
             5LL,
             v34) < 0 )
        goto LABEL_25;
      v19 = 0LL;
      v26 = v35;
      v27 = v36;
      v28 = v37;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      v4 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v34[0])(
             v34[0],
             &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04,
             &v19);
      if ( v4 >= 0 )
        break;
LABEL_24:
      v6 = v25 + v27;
      v21 = HIDWORD(v26);
      LODWORD(v20) = v28;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      if ( v4 < 0 )
        goto LABEL_25;
    }
    if ( a2 )
    {
      v16 = v23 % v24;
      v15 = v23 / v24;
    }
    else
    {
      v15 = v27 - (_DWORD)v26;
      if ( (int)(v27 - (_DWORD)v26) > 0 )
      {
LABEL_23:
        v27 = v6 + v15;
        v28 = v20;
        v26 = (CAppLayoutOperation *)__PAIR64__(v21, v6);
        (*(void (__fastcall **)(__int64, _QWORD, CAppLayoutOperation **))(*(_QWORD *)v19 + 96LL))(v19, 0LL, &v26);
        goto LABEL_24;
      }
      v16 = v8 % v14;
      v15 = v8 / v14;
    }
    if ( v13 < v16 )
      ++v15;
    ++v13;
    goto LABEL_23;
  }
LABEL_25:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  return (unsigned int)v4;
}
