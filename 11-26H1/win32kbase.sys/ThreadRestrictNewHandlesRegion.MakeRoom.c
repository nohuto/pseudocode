/*
 * XREFs of ?MakeRoom@ThreadRestrictNewHandlesRegion@@QEAA_NXZ
 * Callers:
 *     ?Protect@ThreadRestrictNewHandlesRegion@@SA_NPEAU_GRETHREAD@@PEAX@Z
 * Callees:
 *     PALLOCMEM
 *     PREALLOCMEM2
 */

char __fastcall ThreadRestrictNewHandlesRegion::MakeRoom(ThreadRestrictNewHandlesRegion *this)
{
  __int64 v1; // rax
  char *v4; // rcx
  __int64 v5; // rsi
  __int64 v6; // r8
  _OWORD *v7; // rax

  v1 = *((_QWORD *)this + 4);
  if ( *((_QWORD *)this + 3) != v1 )
  {
    return 1;
  }
  v4 = (char *)*((_QWORD *)this + 5);
  v5 = 2 * v1;
  v6 = (unsigned int)(8 * v1);
  if ( v4 == (char *)this + 48 )
  {
    v7 = (_OWORD *)PALLOCMEM((unsigned int)v6, 0x6E727447u);
    if ( v7 )
    {
      *v7 = *((_OWORD *)this + 3);
      v7[1] = *((_OWORD *)this + 4);
LABEL_6:
      *((_QWORD *)this + 5) = v7;
      *((_QWORD *)this + 4) = v5;
      return 1;
    }
  }
  else
  {
    v7 = PREALLOCMEM2(v4, (unsigned int)(4 * *((_DWORD *)this + 8)), v6);
    if ( v7 )
    {
      goto LABEL_6;
    }
  }
  return 0;
}
