/*
 * XREFs of ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x1804C631C
 * Callers:
 *     ?InternalResumeRT@CSnapRTask@@UEAAJXZ @ 0x1804C5870 (-InternalResumeRT@CSnapRTask@@UEAAJXZ.c)
 * Callees:
 *     ?_SaveSession@CUADBLog@@IEAAJXZ @ 0x1800089A4 (-_SaveSession@CUADBLog@@IEAAJXZ.c)
 *     ?_LockLong@CUADBLog@@IEAAXXZ @ 0x180008EB0 (-_LockLong@CUADBLog@@IEAAXXZ.c)
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x1800091C0 (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180078554 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ @ 0x180079738 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ.c)
 *     ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x180079A94 (-_LoadSession@CUADBLog@@IEAAJXZ.c)
 *     ?_UnlockLong@CUADBLog@@IEAAJXZ @ 0x180079E70 (-_UnlockLong@CUADBLog@@IEAAJXZ.c)
 *     ?_EnumCountObjects@CUADBLog@@IEAAJPEAV?$CDPALocalMem@G@@@Z @ 0x180079EF8 (-_EnumCountObjects@CUADBLog@@IEAAJPEAV-$CDPALocalMem@G@@@Z.c)
 *     ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z @ 0x18007C038 (-Initialize@CUACount@@QEAAJPEAVIUASession@@@Z.c)
 *     ?LoadFrom@CUACount@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x18007C0AC (-LoadFrom@CUACount@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?Snap_r0_Value@CUACount@@QEAAXXZ @ 0x1804C6690 (-Snap_r0_Value@CUACount@@QEAAXXZ.c)
 */

__int64 __fastcall CUADBLog::_SnapRValuesSlow(__int64 SecuritySet)
{
  int v2; // r15d
  int v3; // esi
  struct _DPA *v4; // rbx
  __int64 v5; // r12
  int v6; // eax
  const struct FNNRW3 *v7; // rdx
  char *v8; // rdi
  __int64 i; // rcx
  const struct FNNRW3 *v10; // r8
  int v11; // edi
  struct _DPA *v13; // [rsp+20h] [rbp-59h] BYREF
  LPCWCH v14[3]; // [rsp+28h] [rbp-51h] BYREF
  _BYTE v15[16]; // [rsp+40h] [rbp-39h] BYREF
  char v16; // [rsp+50h] [rbp-29h] BYREF
  int v17; // [rsp+78h] [rbp-1h]
  int v18; // [rsp+90h] [rbp+17h]

  CUADBLog::_LockLong((CUADBLog *)SecuritySet);
  CUADBLog::_LoadSession((_DWORD *)SecuritySet);
  v13 = 0LL;
  v2 = 0;
  v3 = CUADBLog::_EnumCountObjects(SecuritySet, &v13);
  if ( v3 >= 0 )
  {
    v4 = v13;
    v5 = 0LL;
    do
    {
      if ( v4 )
        v6 = *(_DWORD *)v4;
      else
        v6 = 0;
      if ( v2 >= v6 )
        break;
      v14[0] = (LPCWCH)SecuritySet;
      v14[1] = *(LPCWCH *)(v5 + *((_QWORD *)v4 + 1));
      memset_0(v15, 0, 0x48uLL);
      v17 = -1;
      v8 = &v16;
      for ( i = 10LL; i; --i )
      {
        *(_DWORD *)v8 = -1082130432;
        v8 += 4;
      }
      v18 &= 0xFFFFFFF8;
      v3 = CUACount::LoadFrom((CUACount *)v15, v7, v14);
      if ( v3 >= 0 )
      {
        v3 = CUACount::Initialize((CUACount *)v15, (struct IUASession *)(SecuritySet + 1224));
        if ( v3 >= 0 )
        {
          CUACount::Snap_r0_Value((CUACount *)v15);
          v3 = CUACount::SaveTo((CUACount *)v15, 0, v10, (struct NRWINFO *)v14);
        }
      }
      ++v2;
      v5 += 8LL;
    }
    while ( v3 >= 0 );
    if ( v3 >= 0 )
    {
      v11 = *(_DWORD *)(SecuritySet + 1232) + 1;
      memset_0((void *)(SecuritySet + 1232), 0, 0x64CuLL);
      *(_DWORD *)(SecuritySet + 2844) |= 2u;
      *(_DWORD *)(SecuritySet + 1232) = v11;
      CUADBLog::_SaveSession((CUADBLog *)SecuritySet);
    }
  }
  CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(&v13);
  CUADBLog::_UnlockLong(SecuritySet);
  if ( v13 && !IsProcessShutdownInProgress() )
    CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(&v13);
  return (unsigned int)v3;
}
