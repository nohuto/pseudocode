/*
 * XREFs of ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x1804C6030
 * Callers:
 *     ?InternalResumeRT@CRebuildSessionTask@@UEAAJXZ @ 0x1804C5800 (-InternalResumeRT@CRebuildSessionTask@@UEAAJXZ.c)
 * Callees:
 *     ?_SaveSession@CUADBLog@@IEAAJXZ @ 0x1800089A4 (-_SaveSession@CUADBLog@@IEAAJXZ.c)
 *     ?_LockLong@CUADBLog@@IEAAXXZ @ 0x180008EB0 (-_LockLong@CUADBLog@@IEAAXXZ.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180078554 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ @ 0x180079738 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ.c)
 *     ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x180079A94 (-_LoadSession@CUADBLog@@IEAAJXZ.c)
 *     ?_UnlockLong@CUADBLog@@IEAAJXZ @ 0x180079E70 (-_UnlockLong@CUADBLog@@IEAAJXZ.c)
 *     ?_EnumCountObjects@CUADBLog@@IEAAJPEAV?$CDPALocalMem@G@@@Z @ 0x180079EF8 (-_EnumCountObjects@CUADBLog@@IEAAJPEAV-$CDPALocalMem@G@@@Z.c)
 *     ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x18007A720 (-_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z.c)
 *     ?SetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEBUSNMaxEntry@@@Z @ 0x18007B2E0 (-SetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEBUSNMaxEntry@@@Z.c)
 *     ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z @ 0x18007C038 (-Initialize@CUACount@@QEAAJPEAVIUASession@@@Z.c)
 *     ?LoadFrom@CUACount@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x18007C0AC (-LoadFrom@CUACount@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CUADBLog::_RebuildSessionSlow(__int64 SecuritySet)
{
  int v2; // edi
  unsigned int v3; // ebx
  int v4; // eax
  int v5; // r14d
  struct _DPA *v6; // rbx
  __int64 v7; // r15
  int v8; // eax
  const struct FNNRW3 *v9; // rdx
  char *v10; // rdi
  __int64 i; // rcx
  struct _DPA *v13[2]; // [rsp+28h] [rbp-E0h] BYREF
  _OWORD v14[34]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+258h] [rbp+150h] BYREF
  unsigned __int16 *v16; // [rsp+260h] [rbp+158h]
  _BYTE v17[16]; // [rsp+268h] [rbp+160h] BYREF
  char v18; // [rsp+278h] [rbp+170h] BYREF
  int v19; // [rsp+2A0h] [rbp+198h]
  int v20; // [rsp+2B8h] [rbp+1B0h]

  CUADBLog::_LockLong((CUADBLog *)SecuritySet);
  CUADBLog::_LoadSession((_DWORD *)SecuritySet);
  v2 = 0;
  memset_0(v14, 0, 0x214uLL);
  v3 = 0;
  do
  {
    if ( v3 >= 3 )
      break;
    v4 = CUASession::SetNMaxCandidate(SecuritySet + 1224, v3++, v14);
    v2 = v4;
  }
  while ( v4 >= 0 );
  if ( v2 >= 0 )
  {
    v13[0] = 0LL;
    v5 = 0;
    v2 = CUADBLog::_EnumCountObjects(SecuritySet, v13);
    if ( v2 >= 0 )
    {
      v6 = v13[0];
      v7 = 0LL;
      do
      {
        if ( v6 )
          v8 = *(_DWORD *)v6;
        else
          v8 = 0;
        if ( v5 >= v8 )
          break;
        v15 = SecuritySet;
        v16 = *(unsigned __int16 **)(v7 + *((_QWORD *)v6 + 1));
        memset_0(v17, 0, 0x48uLL);
        v19 = -1;
        v10 = &v18;
        for ( i = 10LL; i; --i )
        {
          *(_DWORD *)v10 = -1082130432;
          v10 += 4;
        }
        v20 &= 0xFFFFFFF8;
        v2 = CUACount::LoadFrom((CUACount *)v17, v9, (LPCWCH *)&v15);
        if ( v2 >= 0 )
        {
          v2 = CUACount::Initialize((CUACount *)v17, (struct IUASession *)(SecuritySet + 1224));
          if ( v2 >= 0 )
            v2 = CUADBLog::_CheckUpdateNMax((CUADBLog *)SecuritySet, (char *)v16, (struct CUACount *)v17);
        }
        ++v5;
        v7 += 8LL;
      }
      while ( v2 >= 0 );
      if ( v2 >= 0 )
        CUADBLog::_SaveSession((CUADBLog *)SecuritySet);
    }
    CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(v13);
    if ( v13[0] && !IsProcessShutdownInProgress() )
      CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(v13);
  }
  CUADBLog::_UnlockLong(SecuritySet);
  return (unsigned int)v2;
}
