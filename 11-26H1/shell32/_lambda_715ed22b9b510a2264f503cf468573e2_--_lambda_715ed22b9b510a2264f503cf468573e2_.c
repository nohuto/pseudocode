/*
 * XREFs of _lambda_715ed22b9b510a2264f503cf468573e2_::_lambda_715ed22b9b510a2264f503cf468573e2_ @ 0x180396468
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_715ed22b9b510a2264f503cf468573e2_____lambda_715ed22b9b510a2264f503cf468573e2___ @ 0x180396248 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_715ed22b9b510.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_715ed22b9b510a2264f503cf468573e2_::_lambda_715ed22b9b510a2264f503cf468573e2_(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax

  *(_QWORD *)(a1 + 8) = a2[1];
  *(_QWORD *)(a1 + 16) = a2[2];
  v2 = *a2;
  *a2 = 0LL;
  a2[2] = 0LL;
  a2[1] = 0LL;
  *(_QWORD *)a1 = v2;
  *(_BYTE *)(a1 + 24) = 0;
  *((_BYTE *)a2 + 24) = 1;
  *(_QWORD *)(a1 + 40) = a2[5];
  *(_QWORD *)(a1 + 48) = a2[6];
  v3 = a2[4];
  a2[4] = 0LL;
  a2[6] = 0LL;
  a2[5] = 0LL;
  *(_QWORD *)(a1 + 32) = v3;
  *(_BYTE *)(a1 + 56) = 0;
  *((_BYTE *)a2 + 56) = 1;
  *(_QWORD *)(a1 + 72) = a2[9];
  *(_QWORD *)(a1 + 80) = a2[10];
  v4 = a2[8];
  a2[8] = 0LL;
  a2[10] = 0LL;
  a2[9] = 0LL;
  *(_QWORD *)(a1 + 64) = v4;
  *(_BYTE *)(a1 + 88) = 0;
  *((_BYTE *)a2 + 88) = 1;
  *(_DWORD *)(a1 + 96) = *((_DWORD *)a2 + 24);
  *(_BYTE *)(a1 + 100) = *((_BYTE *)a2 + 100);
  *(_QWORD *)(a1 + 104) = 0LL;
  if ( (__int64 *)a1 != a2 )
  {
    *(_QWORD *)(a1 + 104) = a2[13];
    a2[13] = 0LL;
  }
  return a1;
}
