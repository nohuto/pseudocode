/*
 * XREFs of ?_InitAnimation@COperationStatusService@@AEAAJXZ @ 0x1803FA384
 * Callers:
 *     ?CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@@Z @ 0x1803F2C50 (-CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIO.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$SafeDelete@VSimpleTimer@DirectUI@@@CopyTileAnimationUtils@@YAXPEAPEAVSimpleTimer@DirectUI@@@Z @ 0x1803F14A8 (--$SafeDelete@VSimpleTimer@DirectUI@@@CopyTileAnimationUtils@@YAXPEAPEAVSimpleTimer@DirectUI@@@Z.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_eb73e6eef2d65f464d4ec17450dc76de___ @ 0x1803F1548 (DirectUI--SimpleTimer--SetHandler__lambda_eb73e6eef2d65f464d4ec17450dc76de___.c)
 */

__int64 __fastcall COperationStatusService::_InitAnimation(COperationStatusService *this)
{
  DirectUI::SimpleTimer **v1; // rdi
  _QWORD *v3; // rax
  unsigned int v4; // edx
  int v5; // ebx
  COperationStatusService *v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = (DirectUI::SimpleTimer **)((char *)this + 328);
  if ( *((_QWORD *)this + 41) )
  {
    return 0;
  }
  else
  {
    v3 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v3 )
    {
      *v3 = 0LL;
      v3[1] = 0LL;
      *((_DWORD *)v3 + 4) = 1015222895;
      *((_DWORD *)v3 + 5) = -1;
      *v1 = (DirectUI::SimpleTimer *)v3;
      v7 = this;
      v5 = DirectUI::SimpleTimer::SetHandler__lambda_eb73e6eef2d65f464d4ec17450dc76de___((__int64)v3, &v7);
      if ( v5 < 0 )
        CopyTileAnimationUtils::SafeDelete<DirectUI::SimpleTimer>(v1, v4);
    }
    else
    {
      *v1 = 0LL;
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v5;
}
