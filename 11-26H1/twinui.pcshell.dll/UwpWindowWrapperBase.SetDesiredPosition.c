/*
 * XREFs of ?SetDesiredPosition@UwpWindowWrapperBase@@AEAAXURect@Foundation@Windows@@W4PositioningTypeFlags@@PEBUAPPLICATION_VIEW_DATA@@@Z
 * Callers:
 *     _lambda_909b11586af9f9b22b39a9a889554953_::operator()
 *     _lambda_c5527e6a5cdcf12967d2d97adb21a98f_::operator()
 *     _lambda_c74fe2e6a5148d0228f6e42aa2f0b4f9_::operator()
 * Callees:
 *     ?PushBoundsToWindow@UwpWindowWrapperBase@@AEAAXW4PositioningTypeFlags@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall UwpWindowWrapperBase::SetDesiredPosition(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v9; // rdx
  float v10; // xmm1_4
  char v11; // bp
  float v12; // xmm1_4
  _OWORD *v13; // r8
  __int128 v14; // xmm1
  __int64 v15; // rax
  __int64 (__fastcall *v16)(__int64, _OWORD *); // rax
  char v17; // si
  _OWORD v18[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v19; // [rsp+40h] [rbp-28h]

  result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 280) + 224LL))(*(_QWORD *)(a1 + 280));
  *(_BYTE *)(a1 + 488) = 1;
  if ( (a3 & 1) != 0 )
  {
    v10 = *(float *)a2;
    if ( *(float *)(a1 + 472) == *(float *)a2 && *(float *)(a1 + 476) == *(float *)(a2 + 4) )
    {
      a3 &= ~1u;
    }
    else
    {
      result = *(unsigned int *)(a2 + 4);
      *(_DWORD *)(a1 + 476) = result;
      *(float *)(a1 + 472) = v10;
    }
  }
  v11 = 0;
  if ( (a3 & 2) != 0 )
  {
    v12 = *(float *)(a2 + 8);
    if ( *(float *)(a1 + 480) == v12 && *(float *)(a1 + 484) == *(float *)(a2 + 12) )
    {
      a3 &= ~2u;
    }
    else
    {
      result = *(unsigned int *)(a2 + 12);
      v11 = 1;
      *(_DWORD *)(a1 + 484) = result;
      *(float *)(a1 + 480) = v12;
    }
  }
  v13 = (_OWORD *)(a1 + 496);
  v14 = *(_OWORD *)(a1 + 512);
  v18[0] = *(_OWORD *)(a1 + 496);
  v19 = *(_QWORD *)(a1 + 528);
  v18[1] = v14;
  if ( a4 )
  {
    v15 = *(_QWORD *)a1;
    *v13 = *(_OWORD *)a4;
    v16 = *(__int64 (__fastcall **)(__int64, _OWORD *))(v15 + 160);
    *(_OWORD *)(a1 + 512) = *(_OWORD *)(a4 + 16);
    *(_QWORD *)(a1 + 528) = *(_QWORD *)(a4 + 32);
    result = v16(a1, v18);
    v17 = result;
  }
  else
  {
    v17 = 0;
  }
  if ( (a3 & 3) != 0 || v17 )
  {
    LOBYTE(v13) = v17;
    LOBYTE(v9) = v11;
    (*(void (__fastcall **)(__int64, __int64, _OWORD *))(*(_QWORD *)a1 + 168LL))(a1, v9, v13);
    result = UwpWindowWrapperBase::PushBoundsToWindow(a1, a3);
    if ( ((a3 & 2) != 0 || v17) && !*(_BYTE *)(a1 + 548) )
    {
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 224LL))(a1);
    }
  }
  return result;
}
