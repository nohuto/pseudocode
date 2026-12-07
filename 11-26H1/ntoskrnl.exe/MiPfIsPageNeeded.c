/*
 * XREFs of MiPfIsPageNeeded
 * Callers:
 *     MiPfPutPagesInTransition
 * Callees:
 *     <none>
 */

void __fastcall MiPfIsPageNeeded(__int64 *a1)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rdx
  __int16 v6; // ax

  v1 = a1[16];
  *((_DWORD *)a1 + 40) = 0;
  if ( (v1 & 0x400) != 0 )
  {
    if ( !qword_140E2DB00 || (v1 & 0x10) != 0 )
    {
      v2 = v1;
    }
    else
    {
      v2 = v1 & qword_140E2DB08;
    }
    v3 = (v2 >> 12) & 0x3FFFFFFFFFFLL;
    if ( v3 )
    {
      v4 = qword_140E37F50 - 8 + 8 * v3;
    }
    else
    {
      v4 = 0LL;
    }
    v5 = *a1;
    a1[18] = v4;
    if ( (*(_DWORD *)(*(_QWORD *)(v5 + 8) + 56LL) & 0x30000000) != 0x10000000
      && (*(_DWORD *)(*(_QWORD *)(v5 + 8) + 56LL) & 0x30000000) != 0x20000000 )
    {
      *((_DWORD *)a1 + 40) = 1;
    }
  }
  else if ( (v1 & 1) != 0
         || (qword_140E2DB00 && (v1 & 0x10) == 0 ? (v6 = v1 & qword_140E2DB08) : (v6 = v1),
             (v6 & 0x400) != 0 || (v6 & 0x800) != 0 || (v6 & 8) != 0) )
  {
    if ( a1[11] )
    {
      *((_DWORD *)a1 + 40) = 2;
    }
  }
}
