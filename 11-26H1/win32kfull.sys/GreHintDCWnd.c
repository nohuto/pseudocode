/*
 * XREFs of GreHintDCWnd
 * Callers:
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 *     UpdateRedirectedDCE
 * Callees:
 *     ?Lookup@CPointerHashTable@NSInstrumentation@@QEAA_NPEBXPEAPEAX@Z
 *     ?vSetDpiScaling@DC@@QEAAXVPOINTFL@@@Z
 *     ?vUpdateCachedDPIScaleValue@DC@@QEAAXXZ
 */

__int64 __fastcall GreHintDCWnd(Gre::Base *a1, unsigned __int64 a2, __int64 a3, __int64 a4, int a5, unsigned int a6)
{
  unsigned int v10; // esi
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rax
  struct Gre::Base::SESSION_GLOBALS *v18; // rax
  int v20; // eax
  unsigned __int64 v21; // rdi
  __int64 v22; // r14
  __m128 v23; // xmm0
  void *v24; // [rsp+20h] [rbp-50h] BYREF
  __int64 v25; // [rsp+30h] [rbp-40h] BYREF
  int v26; // [rsp+38h] [rbp-38h]
  struct Gre::Base::SESSION_GLOBALS *v27; // [rsp+40h] [rbp-30h]
  __int64 v28; // [rsp+48h] [rbp-28h]
  _OWORD v29[2]; // [rsp+50h] [rbp-20h] BYREF

  v28 = 0LL;
  v27 = Gre::Base::Globals(a1);
  v25 = 0LL;
  v26 = 0;
  memset(v29, 0, sizeof(v29));
  PushThreadGuardedObject(
    (__int64)v29,
    (__int64)&v25,
    (__int64)UnexpectedThreadTerminationHandler<DCOBJA>::OnUnexpectedThreadTerminationStatic);
  v10 = 1;
  LOBYTE(v11) = 1;
  v12 = HmgShareLock((__int64)v27, (__int64)a1, v11, 1LL);
  v25 = v12;
  v15 = v12;
  if ( v12 )
  {
    *(_QWORD *)(v12 + 464) = a2;
    v16 = *(_QWORD *)(v12 + 496);
    if ( !v16 || *(int *)(v16 + 112) < 0 )
    {
      if ( a2
        && (v21 = a2 >> 1,
            v24 = 0LL,
            v22 = *(_QWORD *)(W32GetSessionState(v14, v13) + 96),
            RtlTestBit((PRTL_BITMAP)(v22 + 4840), v21 & 0x3FFF))
        && NSInstrumentation::CPointerHashTable::Lookup(
             *(NSInstrumentation::CPointerHashTable **)(v22 + 4832),
             v21 & 0x3FFF,
             &v24)
        && (_WORD)v24 != 96 )
      {
        v23 = (__m128)COERCE_UNSIGNED_INT((float)(unsigned __int16)GreGetScaledLogPixels((__int64)v24));
        v23.m128_f32[0] = v23.m128_f32[0] / 96.0;
        DC::vSetDpiScaling(v15, _mm_unpacklo_ps(v23, v23).m128_i64[0]);
      }
      else
      {
        v20 = *(_DWORD *)(v15 + 520);
        if ( (v20 & 1) != 0 )
        {
          *(_DWORD *)(v15 + 36) |= 0x10u;
          *(_QWORD *)(v15 + 524) = 0LL;
          *(_DWORD *)(v15 + 520) = v20 & 0xFFFFFFF8 | 4;
          *(_QWORD *)(v15 + 532) = 0LL;
          DC::vUpdateCachedDPIScaleValue((DC *)v15);
        }
      }
    }
    v17 = v25;
    *(_QWORD *)(v25 + 472) = a3;
    *(_QWORD *)(v17 + 480) = a4;
    *(_DWORD *)(v25 + 488) = a5;
    *(_DWORD *)(v25 + 492) = a6;
    if ( v25 )
    {
      v18 = Gre::Base::Globals((Gre::Base *)a6);
      DEC_SHARE_REF_CNT((__int64)v18, v25);
      v25 = 0LL;
    }
  }
  else
  {
    v10 = 0;
  }
  PopThreadGuardedObject((__int64)v29);
  return v10;
}
