/*
 * XREFs of ?bCaptureLINEATTRS@@YAHPEAPEAU_LINEATTRS@@PEAU1@@Z
 * Callers:
 *     NtGdiEngStrokeAndFillPath
 *     NtGdiEngStrokePath
 *     NtGdiPATHOBJ_vEnumStartClipLines
 * Callees:
 *     memmove
 *     PALLOCNOZ
 */

__int64 __fastcall bCaptureLINEATTRS(struct _LINEATTRS **a1, struct _LINEATTRS *a2)
{
  unsigned int v4; // edi
  PFLOAT_LONG pstyle; // rcx
  __int64 cstyle; // rax
  union _FLOAT_LONG *v8; // rax
  union _FLOAT_LONG *v9; // r14

  v4 = 1;
  if ( *a1 )
  {
    GreProbeAndReadFromUntrustedVa((__int64)a2, 40LL, (__int64)*a1, 40LL, 1LL);
    pstyle = a2->pstyle;
    if ( pstyle )
    {
      cstyle = a2->cstyle;
      if ( (unsigned int)cstyle > 0x9C4000 )
      {
        return 0LL;
      }
      GreProbeForReadFromUntrustedVa((__int64)pstyle, 4 * cstyle, 1LL);
      v8 = (union _FLOAT_LONG *)PALLOCNOZ(4 * a2->cstyle, 1886221639LL);
      v9 = v8;
      if ( v8 )
      {
        memmove(v8, a2->pstyle, 4LL * a2->cstyle);
        a2->pstyle = v9;
      }
      else
      {
        a2->pstyle = 0LL;
        v4 = 0;
      }
    }
    *a1 = a2;
  }
  return v4;
}
