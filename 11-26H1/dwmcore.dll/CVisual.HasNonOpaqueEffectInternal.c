/*
 * XREFs of ?HasNonOpaqueEffectInternal@CVisual@@IEBA_NXZ
 * Callers:
 *     ?PreSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ?IsOpaque@CFilterEffect@@QEAA_NPEBVCVisual@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall CVisual::HasNonOpaqueEffectInternal(CVisual *this)
{
  _DWORD *v1; // rax
  __int64 v4; // rcx
  _BYTE *v5; // r9
  CFilterEffect **v6; // r8
  __int64 v7; // rdx
  CFilterEffect *v8; // rdi

  v1 = (_DWORD *)*((_QWORD *)this + 28);
  if ( (*v1 & 0x1000000) == 0 )
  {
    return 0;
  }
  v4 = (unsigned int)v1[1];
  v5 = v1 + 2;
  v6 = 0LL;
  v7 = 0LL;
  if ( (_DWORD)v4 )
  {
    while ( *v5 != 8 )
    {
      v7 = (unsigned int)(v7 + 1);
      ++v5;
      if ( (unsigned int)v7 >= (unsigned int)v4 )
      {
        goto LABEL_10;
      }
    }
    goto LABEL_5;
  }
LABEL_10:
  if ( (unsigned int)v7 < (unsigned int)v4 )
  {
LABEL_5:
    v6 = (CFilterEffect **)((char *)&v1[2 * v7] + ((v4 + 15) & 0xFFFFFFFFFFFFFFF8uLL));
  }
  v8 = *v6;
  return (*(unsigned __int8 (__fastcall **)(CFilterEffect *, __int64))(*(_QWORD *)*v6 + 64LL))(*v6, 50LL)
      && !CFilterEffect::IsOpaque(v8, this);
}
