/*
 * XREFs of ?GetEffectAlpha@CVisual@@QEBAMXZ
 * Callers:
 *     ?PreSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

float __fastcall CVisual::GetEffectAlpha(CVisual *this)
{
  _DWORD *v1; // rdx
  float v2; // xmm7_4
  __int64 v4; // rax
  _BYTE *v5; // r8
  float **v6; // rbx
  __int64 v7; // rcx
  float *v8; // rbx

  v1 = (_DWORD *)*((_QWORD *)this + 28);
  v2 = FLOAT_1_0;
  if ( (*v1 & 0x1000000) == 0 )
  {
    return fminf(1.0, fmaxf(v2, 0.0));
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
    v6 = (float **)((char *)&v1[2 * v7] + ((v4 + 15) & 0xFFFFFFFFFFFFFFF8uLL));
  }
  v8 = *v6;
  if ( (*(unsigned __int8 (__fastcall **)(float *, __int64))(*(_QWORD *)v8 + 64LL))(v8, 47LL) )
  {
    v2 = v8[20];
  }
  return fminf(1.0, fmaxf(v2, 0.0));
}
