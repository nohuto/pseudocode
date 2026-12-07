/*
 * XREFs of UpdateTrimWnfCallbackPeriod
 * Callers:
 *     ?HandleTrimWnf@VIDMM_GLOBAL@@QEAAX_N@Z
 * Callees:
 *     <none>
 */

void __fastcall UpdateTrimWnfCallbackPeriod(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 *a4,
        unsigned __int64 *a5)
{
  signed __int64 v5; // rcx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rax

  if ( !a3 )
  {
    return;
  }
  v5 = 100 - 100 * a2 / a3;
  if ( v5 <= (unsigned int)dword_14008C58C )
  {
    if ( v5 <= (unsigned int)dword_14008C590 )
    {
      v6 = (unsigned int)dword_14008C5A0;
      v7 = (unsigned int)dword_14008C59C;
      goto LABEL_5;
    }
    v6 = (unsigned int)dword_14008C5A0
       + (v5 - (unsigned int)dword_14008C590)
       * (unsigned int)(dword_14008C59C - dword_14008C5A0)
       / (unsigned int)(dword_14008C58C - dword_14008C590);
  }
  else
  {
    v6 = (unsigned int)dword_14008C594;
  }
  v7 = (unsigned int)dword_14008C598;
LABEL_5:
  v8 = *a4;
  if ( *a4 >= v6 )
  {
    v8 = v6;
  }
  *a4 = v8;
  v9 = *a5;
  if ( *a5 >= v7 )
  {
    v9 = v7;
  }
  *a5 = v9;
}
