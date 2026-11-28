/*
 * XREFs of ?_Calculate_r0@CUACount@@IEAAMXZ @ 0x18008D368
 * Callers:
 *     ?Snap_r0_Value@CUACount@@QEAAXXZ @ 0x180088E48 (-Snap_r0_Value@CUACount@@QEAAXXZ.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x18008B270 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?GetRelevance@CUADBLog@@QEAAMPEBG@Z @ 0x18008CD9C (-GetRelevance@CUADBLog@@QEAAMPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

float __fastcall CUACount::_Calculate_r0(CUACount *this)
{
  __int64 v1; // rbx
  int v3; // r15d
  float v4; // xmm6_4
  int v5; // r12d
  int v6; // r13d
  int v7; // ebp
  int v8; // esi
  float v9; // xmm10_4
  float v10; // xmm9_4
  __int64 v11; // rbx
  int v12; // edi
  int v13; // esi
  int v14; // r14d
  float v15; // xmm8_4
  float v16; // xmm7_4
  double v17; // xmm3_8
  _DWORD v19[136]; // [rsp+20h] [rbp-2C8h] BYREF

  v1 = *((_QWORD *)this + 9);
  v3 = *((_DWORD *)this + 3);
  v4 = 0.0;
  v5 = *((_DWORD *)this + 2);
  v6 = *((_DWORD *)this + 1);
  v7 = 1;
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v1 + 56LL))(v1) )
    v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 56LL))(v1);
  else
    v8 = 1;
  v9 = 0.0;
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v1 + 40LL))(v1) )
    v9 = (float)v8 / (float)(*(int (__fastcall **)(__int64))(*(_QWORD *)v1 + 40LL))(v1);
  v10 = 0.0;
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL))(v1) )
    v10 = (float)v8 / (float)(*(int (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL))(v1);
  memset_0(v19, 0, 0x214uLL);
  if ( (*(int (__fastcall **)(_QWORD, __int64, _DWORD *))(**((_QWORD **)this + 9) + 80LL))(
         *((_QWORD *)this + 9),
         2LL,
         v19) >= 0 )
  {
    v11 = *((_QWORD *)this + 9);
    v12 = v19[2];
    v13 = v19[1];
    v14 = v19[0];
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v11 + 56LL))(v11) )
      v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 56LL))(v11);
    v15 = 0.0;
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v11 + 40LL))(v11) )
      v15 = (float)v7 / (float)(*(int (__fastcall **)(__int64))(*(_QWORD *)v11 + 40LL))(v11);
    v16 = 0.0;
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11) )
      v16 = (float)v7 / (float)(*(int (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
    v17 = (float)((float)((float)((float)v14 * v16) + (float)v12) + (float)((float)v13 * v15));
    if ( v17 != 0.0 )
      v4 = (float)((float)((float)((float)v6 * v10) + (float)v3) + (float)((float)v5 * v9)) / v17;
  }
  return fminf(v4, 1.0);
}
