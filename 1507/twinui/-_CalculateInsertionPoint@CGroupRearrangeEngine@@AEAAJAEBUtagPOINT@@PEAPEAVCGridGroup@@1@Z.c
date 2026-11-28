/*
 * XREFs of ?_CalculateInsertionPoint@CGroupRearrangeEngine@@AEAAJAEBUtagPOINT@@PEAPEAVCGridGroup@@1@Z @ 0x1802F5360
 * Callers:
 *     ?_HandleMove@CGroupRearrangeEngine@@AEAAJUtagPOINT@@@Z @ 0x1802F5B5C (-_HandleMove@CGroupRearrangeEngine@@AEAAJUtagPOINT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CGroupRearrangeEngine::_CalculateInsertionPoint(
        CGroupRearrangeEngine *this,
        const struct tagPOINT *a2,
        struct CGridGroup **a3,
        struct CGridGroup **a4)
{
  __int64 v6; // rax
  __int64 v7; // rsi
  unsigned int v8; // ecx
  int v9; // esi
  __int64 v10; // rax
  __int64 *v11; // rdi
  __int64 v12; // rax
  void (__fastcall *v13)(__int64 *, __int64 (__fastcall *)(__int64, __int64), _OWORD *); // rbx
  __int64 v14; // rdi
  LONG y; // edx
  int v16; // eax
  int v18; // [rsp+30h] [rbp-89h] BYREF
  int v19; // [rsp+34h] [rbp-85h] BYREF
  struct CGridGroup **v20; // [rsp+38h] [rbp-81h] BYREF
  struct CGridGroup **v21; // [rsp+40h] [rbp-79h] BYREF
  __int128 v22; // [rsp+48h] [rbp-71h]
  __int128 v23; // [rsp+58h] [rbp-61h]
  __int128 v24; // [rsp+68h] [rbp-51h]
  struct CGridGroup ***v25; // [rsp+78h] [rbp-41h]
  _OWORD v26[3]; // [rsp+80h] [rbp-39h] BYREF
  struct CGridGroup ***v27; // [rsp+B0h] [rbp-9h]
  __int128 v28; // [rsp+C0h] [rbp+7h] BYREF
  __int128 v29; // [rsp+D0h] [rbp+17h] BYREF

  v20 = a4;
  v21 = a3;
  *a3 = 0LL;
  *v20 = 0LL;
  v6 = *((_QWORD *)this + 7);
  v7 = *((_QWORD *)this + 4);
  v29 = 0LL;
  v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int128 *))(*(_QWORD *)v7 + 216LL))(
          v7,
          *(_QWORD *)(v6 + 240),
          0LL,
          0LL,
          &v29);
  v8 = v18;
  if ( v18 >= 0 )
  {
    v9 = DWORD2(v29) - v29;
    v10 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 4) + 224LL))(*((_QWORD *)this + 4), &v28);
    v11 = (__int64 *)*((_QWORD *)this + 4);
    *((_QWORD *)&v22 + 1) = this;
    *(_QWORD *)&v24 = a2;
    v19 = (v9 + *(_DWORD *)(v10 + 4)) / 2;
    *(_QWORD *)&v22 = &v18;
    *(_QWORD *)&v23 = &v29;
    *((_QWORD *)&v23 + 1) = &v19;
    *((_QWORD *)&v24 + 1) = &v20;
    v25 = &v21;
    v12 = *v11;
    v26[0] = v22;
    v13 = *(void (__fastcall **)(__int64 *, __int64 (__fastcall *)(__int64, __int64), _OWORD *))(v12 + 184);
    v26[1] = v23;
    v26[2] = v24;
    v27 = &v21;
    v13(
      v11,
      CCLambdaAdapter<bool (*)(unsigned __int64,__int64),2>::Adapt<_lambda_20be5559251878a159d56725e2c38698_>,
      v26);
    v8 = v18;
    if ( v18 >= 0 )
    {
      v14 = *((_QWORD *)this + 4);
      v28 = 0LL;
      v18 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v14 + 248LL))(v14, &v28);
      v8 = v18;
      if ( v18 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 3) + 216LL))(
               *((_QWORD *)this + 3),
               &v28);
        v18 = v8;
      }
      y = a2->y;
      if ( y >= SDWORD1(v28) )
      {
        if ( y < SHIDWORD(v28) )
          v16 = 0;
        else
          v16 = y - HIDWORD(v28) + 1;
      }
      else
      {
        v16 = DWORD1(v28) - y;
      }
      if ( v16 > *((_DWORD *)this + 39) )
      {
        *v21 = 0LL;
        *v20 = 0LL;
        return (unsigned int)v18;
      }
    }
  }
  return v8;
}
