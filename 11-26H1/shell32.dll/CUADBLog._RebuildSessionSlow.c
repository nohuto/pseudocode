/*
 * XREFs of ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ
 * Callers:
 *     ?InternalResumeRT@CRebuildSessionTask@@UEAAJXZ
 * Callees:
 *     ??1?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAA@XZ
 *     ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z
 *     ?_EnumCountObjects@CUADBLog@@IEAAJPEAV?$CDPALocalMem@G@@@Z
 *     ?_LoadSession@CUADBLog@@IEAAJXZ
 *     ?_LockLong@CUADBLog@@IEAAXXZ
 *     ?_SaveSession@CUADBLog@@IEAAJXZ
 *     ?_UnlockLong@CUADBLog@@IEAAJXZ
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ
 *     ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z
 *     ?LoadFrom@CUACount@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z
 *     ?SetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEBUSNMaxEntry@@@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CUADBLog::_RebuildSessionSlow(CUADBLog *this)
{
  unsigned int v2; // ebx
  int v3; // edi
  int v4; // r14d
  struct _DPA *v5; // rbx
  __m128i si128; // xmm6
  int v7; // eax
  const struct FNNRW3 *v8; // rdx
  struct _DPA *v10; // [rsp+28h] [rbp-E0h] BYREF
  _OWORD v11[34]; // [rsp+38h] [rbp-D0h] BYREF
  CUADBLog *v12; // [rsp+258h] [rbp+150h] BYREF
  unsigned __int16 *v13; // [rsp+260h] [rbp+158h]
  _BYTE v14[16]; // [rsp+268h] [rbp+160h] BYREF
  __m128i v15; // [rsp+278h] [rbp+170h]
  __m128i v16; // [rsp+288h] [rbp+180h]
  __int64 v17; // [rsp+298h] [rbp+190h]
  int v18; // [rsp+2A0h] [rbp+198h]
  int v19; // [rsp+2B8h] [rbp+1B0h]

  CUADBLog::_LockLong(this);
  CUADBLog::_LoadSession(this);
  memset_0(v11, 0, 0x214uLL);
  v2 = 0;
  while ( v2 < 3 )
  {
    v3 = CUASession::SetNMaxCandidate((__int64)this + 1224, v2++, v11);
    if ( v3 < 0 )
    {
      goto LABEL_18;
    }
  }
  v10 = 0LL;
  v3 = CUADBLog::_EnumCountObjects((__int64)this, &v10);
  if ( v3 >= 0 )
  {
    v4 = 0;
    v5 = v10;
    si128 = _mm_load_si128((const __m128i *)&_xmm_bf800000bf800000bf800000bf800000);
    do
    {
      if ( v5 )
      {
        v7 = *(_DWORD *)v5;
      }
      else
      {
        v7 = 0;
      }
      if ( v4 >= v7 )
      {
        break;
      }
      v13 = 0LL;
      v12 = this;
      v13 = *(unsigned __int16 **)(*((_QWORD *)v5 + 1) + 8LL * v4);
      memset_0(v14, 0, 0x48uLL);
      v18 = -1;
      v15 = si128;
      v16 = si128;
      v17 = si128.m128i_i64[0];
      v19 &= 0xFFFFFFF8;
      v3 = CUACount::LoadFrom((CUACount *)v14, v8, (struct NRWINFO *)&v12);
      if ( v3 >= 0 )
      {
        v3 = CUACount::Initialize((CUACount *)v14, (CUADBLog *)((char *)this + 1224));
        if ( v3 >= 0 )
        {
          v3 = CUADBLog::_CheckUpdateNMax(this, v13, (struct CUACount *)v14);
        }
      }
      ++v4;
    }
    while ( v3 >= 0 );
    if ( v3 >= 0 )
    {
      CUADBLog::_SaveSession(this);
    }
  }
  CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(&v10);
  CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::~CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>(&v10);
LABEL_18:
  CUADBLog::_UnlockLong(this);
  return (unsigned int)v3;
}
