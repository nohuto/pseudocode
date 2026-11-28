/*
 * XREFs of ??$MakeAndInitialize@VCMotionBackground@@V1@AEAPEAUIDCompositionDevice@@AEAPEBUMOTIONBACKGROUND_CREATE_PARAMETERS@@AEAW4MOTIONBACKGROUND_CREATE_OPTIONS@@@Details@WRL@Microsoft@@YAJPEAPEAVCMotionBackground@@AEAPEAUIDCompositionDevice@@AEAPEBUMOTIONBACKGROUND_CREATE_PARAMETERS@@AEAW4MOTIONBACKGROUND_CREATE_OPTIONS@@@Z @ 0x18055E120
 * Callers:
 *     CMotionBackground_CreateInstanceEx @ 0x180560FC0 (CMotionBackground_CreateInstanceEx.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CMotionBackground@@QEAA@XZ @ 0x18055E640 (--0CMotionBackground@@QEAA@XZ.c)
 *     ?InternalAddRef@?$ComPtr@VCMotionBackground@@@WRL@Microsoft@@IEBAXXZ @ 0x18055F14C (-InternalAddRef@-$ComPtr@VCMotionBackground@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCMotionBackground@@@WRL@Microsoft@@IEAAKXZ @ 0x18055F190 (-InternalRelease@-$ComPtr@VCMotionBackground@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CMotionBackground@@QEAAJPEAUIDCompositionDevice@@PEBUMOTIONBACKGROUND_CREATE_PARAMETERS@@W4MOTIONBACKGROUND_CREATE_OPTIONS@@@Z @ 0x18055F864 (-RuntimeClassInitialize@CMotionBackground@@QEAAJPEAUIDCompositionDevice@@PEBUMOTIONBACKGROUND_CR.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CMotionBackground,CMotionBackground,IDCompositionDevice * &,MOTIONBACKGROUND_CREATE_PARAMETERS const * &,enum MOTIONBACKGROUND_CREATE_OPTIONS &>(
        CMotionBackground **a1,
        __int64 *a2,
        __int64 *a3,
        unsigned int *a4)
{
  void *v8; // rax
  int v9; // ebx
  CMotionBackground *v10; // rax
  __int64 v11; // r9
  __int64 v12; // r8
  CMotionBackground *v13; // rdi
  __int64 v14; // rdx
  void *v16; // [rsp+20h] [rbp-28h] BYREF
  CMotionBackground *v17; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v17 = 0LL;
  v8 = operator new(0x100uLL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v8;
  if ( v8 )
  {
    v10 = CMotionBackground::CMotionBackground((CMotionBackground *)v8);
    v11 = *a4;
    v12 = *a3;
    v13 = v10;
    v14 = *a2;
    v17 = v10;
    v9 = CMotionBackground::RuntimeClassInitialize(v10, v14, v12, v11, 0LL);
    if ( v9 >= 0 )
    {
      Microsoft::WRL::ComPtr<CMotionBackground>::InternalAddRef(&v17);
      v9 = 0;
      *a1 = v13;
    }
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v16);
  Microsoft::WRL::ComPtr<CMotionBackground>::InternalRelease(&v17);
  return (unsigned int)v9;
}
