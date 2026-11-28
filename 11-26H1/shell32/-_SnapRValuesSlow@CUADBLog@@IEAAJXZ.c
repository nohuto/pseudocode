/*
 * XREFs of ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x180088BE8
 * Callers:
 *     ?InternalResumeRT@CSnapRTask@@UEAAJXZ @ 0x180516E10 (-InternalResumeRT@CSnapRTask@@UEAAJXZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180077D20 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180077DBC (DPA_Destroy.c)
 *     ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z @ 0x180088DE0 (-Initialize@CUACount@@QEAAJPEAVIUASession@@@Z.c)
 *     ?Snap_r0_Value@CUACount@@QEAAXXZ @ 0x180088E48 (-Snap_r0_Value@CUACount@@QEAAXXZ.c)
 *     ?_EnumCountObjects@CUADBLog@@IEAAJPEAV?$CDPALocalMem@G@@@Z @ 0x18008A934 (-_EnumCountObjects@CUADBLog@@IEAAJPEAV-$CDPALocalMem@G@@@Z.c)
 *     ?_SaveSession@CUADBLog@@IEAAJXZ @ 0x18008BB30 (-_SaveSession@CUADBLog@@IEAAJXZ.c)
 *     ?_UnlockLong@CUADBLog@@IEAAJXZ @ 0x18008D0D4 (-_UnlockLong@CUADBLog@@IEAAJXZ.c)
 *     ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x18008D26C (-_LoadSession@CUADBLog@@IEAAJXZ.c)
 *     ?_LockLong@CUADBLog@@IEAAXXZ @ 0x18008D324 (-_LockLong@CUADBLog@@IEAAXXZ.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ @ 0x1802353CC (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CUADBLog::_SnapRValuesSlow(CUADBLog *this)
{
  int v2; // r14d
  HDPA v3; // rbx
  int v4; // edi
  __m128i si128; // xmm6
  int v6; // eax
  __int64 (__fastcall *v7)(void *, unsigned int, struct NRWINFO *); // rax
  int v8; // edi
  HDPA hdpa; // [rsp+28h] [rbp-79h] BYREF
  CUADBLog *v11; // [rsp+30h] [rbp-71h] BYREF
  __int64 v12; // [rsp+38h] [rbp-69h]
  _BYTE v13[16]; // [rsp+48h] [rbp-59h] BYREF
  __m128i v14; // [rsp+58h] [rbp-49h]
  __m128i v15; // [rsp+68h] [rbp-39h]
  __int64 v16; // [rsp+78h] [rbp-29h]
  int v17; // [rsp+80h] [rbp-21h]
  int v18; // [rsp+98h] [rbp-9h]

  CUADBLog::_LockLong(this);
  CUADBLog::_LoadSession(this);
  hdpa = 0LL;
  v2 = CUADBLog::_EnumCountObjects(this, &hdpa);
  v3 = hdpa;
  if ( v2 >= 0 )
  {
    v4 = 0;
    si128 = _mm_load_si128((const __m128i *)&_xmm_bf800000bf800000bf800000bf800000);
    do
    {
      if ( v3 )
        v6 = *(_DWORD *)v3;
      else
        v6 = 0;
      if ( v4 >= v6 )
        break;
      v12 = 0LL;
      v11 = this;
      v12 = *(_QWORD *)(*((_QWORD *)v3 + 1) + 8LL * v4);
      memset_0(v13, 0, 0x48uLL);
      v17 = -1;
      v14 = si128;
      v15 = si128;
      v16 = si128.m128i_i64[0];
      v18 &= 0xFFFFFFF8;
      v2 = CUADBLog::s_Nrw3Info(v13, 72LL, &v11);
      if ( v2 < 0 )
        goto LABEL_18;
      v18 |= 1u;
      v2 = CUACount::Initialize((CUACount *)v13, (CUADBLog *)((char *)this + 1224));
      if ( v2 >= 0 )
      {
        CUACount::Snap_r0_Value((CUACount *)v13);
        if ( (v18 & 2) != 0 || (v2 = 1, (v18 & 4) != 0) )
        {
          if ( (v18 & 4) == 0 || (v7 = off_180721130) == 0LL )
            v7 = off_180721128[0];
          v2 = v7(v13, 72u, (struct NRWINFO *)&v11);
        }
      }
      ++v4;
    }
    while ( v2 >= 0 );
    if ( v2 >= 0 )
    {
      v8 = *((_DWORD *)this + 308) + 1;
      memset_0((char *)this + 1236, 0, 0x648uLL);
      *((_DWORD *)this + 308) = v8;
      *((_DWORD *)this + 711) |= 2u;
      CUADBLog::_SaveSession(this);
    }
  }
LABEL_18:
  if ( v3 )
  {
    DPA_DestroyCallback(v3, CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::_StandardDestroyCB, 0LL);
    DPA_Destroy(0LL);
    hdpa = 0LL;
  }
  CUADBLog::_UnlockLong(this);
  return (unsigned int)v2;
}
