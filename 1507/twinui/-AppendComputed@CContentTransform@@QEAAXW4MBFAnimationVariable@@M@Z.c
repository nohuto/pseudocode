/*
 * XREFs of ?AppendComputed@CContentTransform@@QEAAXW4MBFAnimationVariable@@M@Z @ 0x180562354
 * Callers:
 *     ?_Recompute@CMotionBackground@@AEAAJXZ @ 0x180560D54 (-_Recompute@CMotionBackground@@AEAAJXZ.c)
 *     ?RuntimeClassInitialize@CContentTransform@@QEAAJPEAUIDCompositionDevice@@PEBUMBFSceneNode@@PEAPEAUIDCompositionTranslateTransform@@@Z @ 0x180562498 (-RuntimeClassInitialize@CContentTransform@@QEAAJPEAUIDCompositionDevice@@PEBUMBFSceneNode@@PEAPE.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     Template_pqf @ 0x180562CB8 (Template_pqf.c)
 */

_UNKNOWN **__fastcall CContentTransform::AppendComputed(__int64 a1, int a2, float a3)
{
  _UNKNOWN **result; // rax
  int v6; // ebx
  int v7; // ebx
  int v8; // ebx
  __int64 v9; // rdi
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64); // rbx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF

  result = &retaddr;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    result = (_UNKNOWN **)Template_pqf(a1, a2, *(_QWORD *)(a1 + 160), a2, SLOBYTE(a3));
  if ( !a2 )
  {
    v9 = *(_QWORD *)(a1 + 112);
    if ( !v9 )
      return result;
    *(float *)(a1 + 16) = a3 + *(float *)(a1 + 16);
    goto LABEL_19;
  }
  v6 = a2 - 1;
  if ( !v6 )
  {
    v9 = *(_QWORD *)(a1 + 112);
    if ( !v9 )
      return result;
    *(float *)(a1 + 20) = a3 + *(float *)(a1 + 20);
    goto LABEL_12;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v9 = *(_QWORD *)(a1 + 120);
    if ( !v9 )
      return result;
    *(float *)(a1 + 24) = a3 + *(float *)(a1 + 24);
    goto LABEL_19;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v10 = *(_QWORD *)(a1 + 128);
    if ( !v10 )
      return result;
    *(float *)(a1 + 28) = a3 * *(float *)(a1 + 28);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 32LL))(v10);
    v9 = *(_QWORD *)(a1 + 128);
LABEL_12:
    v11 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 48LL);
    return (_UNKNOWN **)v11(v9);
  }
  if ( v8 == 1 )
  {
    v9 = *(_QWORD *)(a1 + 176);
    if ( v9 )
    {
LABEL_19:
      v11 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 32LL);
      return (_UNKNOWN **)v11(v9);
    }
  }
  return result;
}
