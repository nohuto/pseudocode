/*
 * XREFs of KiProcessControlProtectionFromKernelMode
 * Callers:
 *     KiProcessControlProtection
 * Callees:
 *     KiFixupControlProtectionKernelModeReturnMismatch
 *     KiGetCurrentKernelShadowStackBounds
 *     KiLogControlProtectionKernelModeReturnMismatch
 *     VslKernelShadowStackAssist
 */

__int64 __fastcall KiProcessControlProtectionFromKernelMode(__int64 a1)
{
  unsigned __int64 v1; // rax
  unsigned int v3; // esi
  unsigned __int64 v5; // rbp
  unsigned __int64 CurrentKernelShadowStackBounds; // r10
  __int64 v7; // r8
  _QWORD *v8; // r9
  __int64 v9; // r14
  unsigned __int64 v10; // rdx
  __int64 v11; // rax
  _QWORD v13[2]; // [rsp+30h] [rbp-38h] BYREF
  int v14; // [rsp+40h] [rbp-28h]
  __int64 v15; // [rsp+44h] [rbp-24h]
  BOOL v16; // [rsp+4Ch] [rbp-1Ch]
  unsigned __int64 v17; // [rsp+70h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 352) - 1LL;
  v17 = 0LL;
  v3 = 2;
  __asm { rdsspq  rbx }
  if ( v1 <= 1 && (_RBX & 7) == 0 )
  {
    v5 = **(_QWORD **)(a1 + 384);
    if ( v5 >= 0xFFFF800000000000uLL )
    {
      CurrentKernelShadowStackBounds = KiGetCurrentKernelShadowStackBounds(&v17);
      v7 = *(_QWORD *)(a1 + 352);
      v8 = (_QWORD *)(*(_QWORD *)(a1 + 216) + 24LL);
      if ( v7 == 1 )
      {
        while ( (unsigned __int64)++v8 < v17 )
        {
          if ( *v8 >= 0x10000uLL && *v8 == v5 )
          {
            v3 = (((int)VslKernelShadowStackAssist(0, *(_QWORD *)(a1 + 216), 0LL, (__int64)v8, 0LL, 4) >> 31) & 1) + 1;
            _InterlockedIncrement(&dword_140FC32B8);
            return v3;
          }
        }
      }
      if ( (_BYTE)KiKernelCetAuditModeEnabled )
      {
        v9 = 0LL;
        v10 = KeGetCurrentThread()->KernelShadowStackLimit.AllFields & 0xFFFFFFFFFFFFF000uLL;
        if ( _RBX >= v10 + 4096 && _RBX <= v10 + 4736 )
        {
          v9 = _RBX + 2048;
        }
        if ( (int)KiFixupControlProtectionKernelModeReturnMismatch(
                    CurrentKernelShadowStackBounds,
                    *(_QWORD *)(a1 + 216),
                    v5,
                    v9,
                    v7 == 2) >= 0 )
        {
          v3 = 1;
          v11 = *(_QWORD *)(a1 + 360);
          v14 = *(_DWORD *)(a1 + 352);
          v13[0] = v11;
          v13[1] = v5;
          v15 = 0LL;
          v16 = v9 != 0;
          KiLogControlProtectionKernelModeReturnMismatch(1, (__int64)v13);
        }
      }
    }
  }
  return v3;
}
